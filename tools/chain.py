"""Group adjacent translated entries without changing the scheduler quantum."""
import re
from hashlib import sha256

block = re.compile(r'^void fn_([0-9a-f]{8})\(X86 \*RECOMP_CTX c\) \{\n(.*?)^\}\n', re.M | re.S)
jump = re.compile(r'recomp_jump\(c, (0x[0-9a-f]+)u\); return;')
entry = re.compile(r'^(case 0x[0-9a-f]+: return )fn_([0-9a-f]{8});', re.M)


# A generated terminal CALL has already pushed the guest return address.
# The driver ordinarily discards the following artificial jump. Express
# that here only for the two exact tail forms emitted by the translator.
call_line = (
    r'        (?:if \(t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch\) '
    r'recomp_shim_call\(c, t_\); else recomp_call\(c, (t_)\);|recomp_call\(c, (0x[0-9a-f]+u)\);)\n')
call_tail = re.compile(call_line +
    r'    \}\n    c->eip = 0x[0-9a-f]+u; recomp_jump\(c, 0x[0-9a-f]+u\); return;\n\Z')


# Some exported calls have no synthetic jump. The translator emits
# unknown_call after the real call, which the driver ignores when pending.
# Only consume that marker as part of the complete known tail.
remaining_call = re.compile(
    r'(        c->r\[4\] -= 4; wr32\(c->r\[4\], 0x[0-9a-f]+u\);\n)' +
    call_line +
    r'(?:    \}\n    c->eip = 0x[0-9a-f]+u; recomp_jump\(c, 0x[0-9a-f]+u\); return;\n'
    r'|        recomp_unknown_call\(c, 0x[0-9a-f]+u\); return;\n    \}\n)')


# Only the translator's unsigned 32-bit ADD/SUB and CMP templates.
# The wrapped result and both operands are still live at the flag write.
_carry32 = re.compile(
    r'(uint32_t a_ = [^;\n]+, b_ = [^;\n]+;\n'
    r'        uint64_t rf_ = \(uint64_t\)a_ ([-+]) b_;\n'
    r'        uint32_t r_ = \(uint32_t\)rf_ & 0xffffffffu;\n'
    r'(?:        (?:c->r\[[0-7]\] = r_|wr32\(ad_, \(uint32_t\)\(r_\)\));\n)?'
    r'        c->eflags_cf = )\(uint32_t\)\(\(rf_ >> 32\) & 1u\);')


def carry32(source):
    return _carry32.sub(lambda m: m[1]+('a_ < b_;' if m[2]=='-' else 'r_ < a_;'),source)


def direct_calls(source):
    if 'recomp_call(' in source:
        source = remaining_call.sub(
            lambda m: m[1] + '        c->eip = ' + (m[2] or m[3]) + '; return;\n    }\n', source)
    if 'recomp_call(' in source or 'recomp_shim_call(' in source:
        raise ValueError('unrecognized deferred call')
    return source


def call_site(body):
    if body.count('recomp_call(')==1:
        tail = call_tail.search(body)
        if tail:
            push = re.search(r'c->r\[4\] -= 4; wr32\(c->r\[4\], (0x[0-9a-f]+)u\);\n\Z', body[:tail.start()])
            if push:
                return tail,int(push[1],16)
    return None,None


def lower_call(body):
    tail,_ = call_site(body)
    if not tail:
        return body
    target = tail[1] or tail[2]
    return body[:tail.start()] + f'        c->eip = {target}; return;\n    }}\n'


# Minimal exported builds retain their standalone implementation.
from pathlib import Path
if Path(__file__).with_name('core_loader.py').is_file():
    from core_loader import activate
    if activate():
        from recompcore.optimize import lower_call, direct_calls, carry32, call_site

next_helper = '''
// Scheduler scalars never have guest addresses. Use actual Wasm globals
// so guest stores cannot alias the budget or the diagnostic PC.
#if defined(__wasm__) && defined(__clang__)
extern unsigned __attribute__((address_space(1))) bf2_left, last_pc, fault;
#else
extern unsigned bf2_left, last_pc, fault;
#endif
static inline bool bf2_next(X86* c, unsigned target) {
    c->eip = target;
    if (!bf2_left || fault || c->r[R_ESP]<GUEST_STACK_TOP-GUEST_STACK_SIZE ||
        c->r[R_ESP]>GUEST_STACK_TOP) return false;
    --bf2_left;
    last_pc=target;
    return true;
}
'''


# A straight-line sequence can keep its temporary x87 stack
# in locals. Only newly pushed values are eligible. No incoming tags or
# integer shadows can be read, and any live results are pushed back in order.
_fp_ops = re.compile(r'\b(fpush|fpush_st|fset|fxch|fcopy|fdrop)\(c(?:, (.*))?\);$')
_fp_reads = re.compile(r'ST\(c, ([0-7])\)')
_fp_calls = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
_fp_safe = set('rd8 rd16 rd32 rd64 rdf32 rdf64 wr8 wr16 wr32 wr64 wrf32 wrf64 parity8 '
               'fx87 fx87_exact fto_float fdivz fcom fucom sqrt fabs'.split())


def specialize_precision(lines):
    # Only duplicate self-contained regions. Temporaries declared inside
    # braces cannot escape and the bf2_fp slots are declared outside.
    if sum(line.count('fx87(c, ') for line in lines)<4:
        return lines
    nesting=0
    for line in lines:
        if nesting==0 and re.match(r'(?:double|float|u?int\w*|auto) ',line):
            return lines
        nesting+=line.count('{')-line.count('}')
        if nesting<0:
            return lines
    if nesting:
        return lines
    # The allowed helpers cannot write the control word. Preserve NaN
    # canonicalization before the PC=00 cast, just like fx87 in x86.h.
    wide=[line.replace('fx87(c, ','fx87_exact(c, ') for line in lines]
    narrow=[line.replace('fx87(c, ','bf2_single(') for line in lines]
    return ['if (c->fpu_cw & 0x300u) {',*wide,'} else {',
            'auto bf2_single=[&](double x){ if (x!=x) return fx87_exact(c,x); return (double)(float)x; };',
            *narrow,'}']


def matrix_products(lines):
    # In this exact block each product feeds a sum, with no intervening
    # status read. NaNs propagate through both operations. Canonicalize
    # before every result store and also preserve the last popped product.
    # The final FSTP scope closes after local_x87's stale slot updates.
    assert lines[-2]=='{' and lines[-1].startswith('wrf32(')
    ops=[]
    for line in lines[:-2]+lines[-1:]:
        if line.startswith('wrf32('):
            ops.append('bf2_fp1=fx87_exact(c,bf2_fp1);')
        ops.append(line.replace('fx87(c, ','bf2_round('))
    assert ops.count('bf2_fp1=fx87_exact(c,bf2_fp1);')==12
    return ['auto bf2_matrix=[&](auto bf2_round){',*ops,'};',
            'if (c->fpu_cw & 0x300u) bf2_matrix([](double v){return v;});',
            'else bf2_matrix([](double v){return (double)(float)v;});',
            'bf2_fp2=fx87_exact(c,bf2_fp2);','{']


def local_x87(body, specialize=False):
    if 'fpush' not in body or 'fdrop(c);' not in body:
        return body
    first=body.index('fpush')
    last=body.rindex('fdrop(c);')+len('fdrop(c);')
    if last<=first or body[body.rfind('\n',0,first)+1:first].strip():
        return body
    depth=peak=0
    lines=[]
    def slot(index):
        if not 0<=int(index)<depth:
            raise ValueError
        pos=depth-int(index)
        return f'bf2_fp{pos}'
    try:
        for raw in body[first:last].splitlines():
            if '/*' in raw and not raw.rstrip().endswith('*/'):
                return body
            line=raw.partition('/*')[0].strip()
            if not line:
                continue
            if re.search(r'\b(if|for|while|goto|return|switch|break|continue|case|else|do)\b|[?:#]|c->(?!r\[|eflags_)',line):
                return body
            line=_fp_reads.sub(lambda m:slot(m[1]),line)
            line=line.replace('fstsw(c)',f'((c->fpu_sw & ~0x3800u) | (((c->fpu_top-{depth}u)&7u)<<11))')
            m=_fp_ops.fullmatch(line)
            if m:
                op,arg=m.groups()
                if op in ('fpush','fpush_st'):
                    value=slot(arg) if op=='fpush_st' else arg
                    depth+=1
                    peak=max(peak,depth)
                    if peak>8 or not value:
                        return body
                    line=f'{slot(0)} = {value};'
                elif op=='fdrop':
                    if not depth or arg is not None:
                        return body
                    depth-=1
                    continue
                elif op=='fxch':
                    line=f'{{double tmp={slot(0)}; {slot(0)}={slot(arg)}; {slot(arg)}=tmp;}}'
                else:
                    dst,value=arg.split(', ',1)
                    if op=='fcopy':
                        value=slot(value)
                    line=f'{slot(dst)} = {value};'
            if set(_fp_calls.findall(line))-_fp_safe or 'ST(' in line:
                return body
            lines.append(line)
    except (TypeError,ValueError):
        return body
    # A plain load/store is already cheap. Keep at least one arithmetic
    # operation or a second load before paying for the final stores.
    if not peak or (peak==1 and 'fset(c,' not in body[first:last] and body[first:last].count('fpush')==1):
        return body
    # Preserve stale contents too: saved CPU snapshots include empty slots.
    decl=''.join(f'double bf2_fp{i};\n' for i in range(1,peak+1))
    stores=[]
    for i in range(depth+1,peak+1):
        stores.append(f'{{unsigned k=(c->fpu_top-{i}u)&7u; c->st[k]=bf2_fp{i}; '
                      'c->st_bits[k]=0; c->st_exact[k]=0; c->fpu_tag|=3u<<(2*k);}')
    # With TOP zero the popped slots occupy a fixed contiguous range.
    # Coalesce tag and shadow updates, retaining every stale double. Keep
    # the modular stores for a nonzero TOP (the range can wrap around).
    empty=peak-depth
    if empty>=3:
        start=8-peak
        mask=((1<<(2*empty))-1)<<(2*start)
        direct=[f'c->st[{8-i}]=bf2_fp{i};' for i in range(depth+1,peak+1)]
        direct.extend([f'__builtin_memset(c->st_bits+{start},0,{empty}*sizeof(c->st_bits[0]));',
                       f'__builtin_memset(c->st_exact+{start},0,{empty});',
                       f'c->fpu_tag|=0x{mask:04x}u;'])
        stores=['if (!c->fpu_top) {',*direct,'} else {',*stores,'}']
    # Empty slots were addressed relative to the original TOP. Only now
    # advance it, restoring live tags via the original classification.
    stores.extend(f'fpush(c, bf2_fp{i});' for i in range(1,depth+1))
    if specialize:
        if sha256(body.encode()).hexdigest()=='f53762a5d5279a1b3f37a1134a3993d259dee88bddc8baafe4386d59c5311890':
            lines=matrix_products(lines)
        else:
            lines=specialize_precision(lines)
    return decl+body[:first]+'\n'.join(lines+stores)+body[last:]


# Fuse a hot run of direct branches under one budget and stack guard.
# Reuse the translated operations verbatim. On any side exit, commit only
# the prefix actually executed, and resume at the real branch target.
trace_edge = re.compile(r'c->eip = 0x[0-9a-f]+u; recomp_jump\(c, (0x[0-9a-f]+)u\); return;')
trace_calls = set('if rd8 rd16 rd32 rd64 wr8 wr16 wr32 wr64 parity8'.split())
trace_sp = re.compile(r'c->r\[4\] (?:\+=|-=) 4;')


def trace_block(body):
    code = re.sub(r'/\*.*?\*/','',body).strip()
    edges = list(trace_edge.finditer(code))
    if not edges or edges[-1].end()!=len(code) or len(code)>3000:
        return None
    slack=trace_slack(trace_edge.sub('',code))
    if slack is not None:
        return code, {int(e[1],16) for e in edges}, slack


def trace_slack(plain):
    if (re.search(r'\b(return|while|do|switch|goto|for|break|continue)\b|#|c->(?!r\[[0-7]\]|eflags_)',plain)
            or set(_fp_calls.findall(plain))-trace_calls):
        return None
    # Keep cascaded indexed memory accesses on the original path. Folding
    # both address calculations into one trace can change pointer wrapping
    # on sentinel inputs in the generated C++ memory accessors.
    if len(re.findall(r'\b(?:rd|wr)\d+\([^;\n]*?c->r\[\d\] \* [1248]u',plain))>=2:
        return None
    # Every ESP write must be a literal push/pop. Ignore read-only uses.
    rest = trace_sp.sub('',plain)
    if re.search(r'c->r\[4\]\s*(?:[+*/%&|^<>-]*=(?!=)|\+\+|--)|(?:\+\+|--|&)c->r\[4\]',rest):
        return None
    return 4*len(trace_sp.findall(plain))


trace_ret = re.compile(r'c->eip = rd32\(c->r\[4\]\); c->r\[4\] \+= (\d+)u; recomp_return\(c\); return;\Z')


def trace_transfer(body, prediction):
    """Normalize a terminal transfer, retaining the real indirect target."""
    tail,_=call_site(body)
    if tail:
        target=tail[1] or tail[2]
        if tail[2] and int(target[:-1],16)!=prediction:
            return None
        # Keep t_ in scope and preserve its load before the guest PUSH.
        head=body[:tail.start()]
        if tail[1] and not re.search(r'\buint32_t t_ = [^;]+;\s*c->r\[4\] -= 4; wr32\(',head):
            return None
        code=re.sub(r'/\*.*?\*/','',head).strip()
        dynamic=bool(tail[1])
        extra=0
    else:
        plain=re.sub(r'/\*.*?\*/','',body).strip()
        ret=trace_ret.search(plain)
        if not ret or int(ret[1]) not in range(4,69,4):
            return None
        extra=int(ret[1])
        code=plain[:ret.start()]
        dynamic=True
    if len(code)>3000 or code.count('{')-code.count('}')!=int(bool(tail)):
        return None
    slack=trace_slack(code)
    if slack is None:
        return None
    if tail:
        if dynamic:
            code='unsigned bf2_actual;\n'+code+'\nbf2_actual=t_;'
        code+='\n}\n'
    else:
        code+=f'unsigned bf2_actual=rd32(c->r[4]); c->r[4]+={extra}u;\n'
    return code,slack+extra,dynamic


# In a guarded trace the preferred branch can skip flag stores if the
# following operation replaces them first. Only accept a straight-line,
# non-trapping prefix before that replacement. Side exits keep every store.
_flag_store = re.compile(r'c->eflags_([czsopa]f) = ([^;\n]+);')
_flag_tail = re.compile(
    r'(?P<stores>(?:c->eflags_[czsopa]f = [^;\n]+;\s*){5,6})\}\s*'
    r'if \((?P<neg>!?)c->eflags_(?P<flag>[czsopa]f)\) \{ '
    r'(?P<taken>'+trace_edge.pattern+r') \}\s*(?P<other>'+trace_edge.pattern+r')\Z')


def replaced_flags(code):
    result=set()
    for line in code.splitlines():
        line=line.strip()
        if line in ('{','}',''):
            continue
        if (set(_fp_calls.findall(line))-{'parity8'} or
                re.search(r'\b(if|return|goto|switch|while|for)\b|[?:/%#]',line)):
            break
        store=_flag_store.fullmatch(line)
        if 'eflags_' in line:
            if not store or 'eflags_' in store[2]:
                break
            result.add(store[1])
    return result


# Exact expressions emitted for integer TEST, CMP, ADD and SUB. The
# selected predicate can be repeated on a miss without any guest access.
_flag_values={'0','parity8(r_)','(r_ == 0)','((a_ ^ b_ ^ r_) >> 4) & 1u'}
for width in (8,16,32):
    _flag_values.update({
        f'(r_ >> {width-1}) & 1u',
        f'(uint32_t)((rf_ >> {width}) & 1u)',
        f'(uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> {width-1}) & 1u',
        f'(uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> {width-1}) & 1u',
    })


def defer_flags(code, target, replaced):
    if len(replaced)<5:
        return code
    tail=_flag_tail.search(code)
    if not tail:
        return code
    stores=_flag_store.findall(tail['stores'])
    values=dict(stores)
    if len(values)!=len(stores) or not replaced.issuperset(values) or tail['flag'] not in values:
        return code
    if not _flag_values.issuperset(values.values()):
        return code
    taken,other=tail['taken'],tail['other']
    neg=bool(tail['neg'])
    if int(trace_edge.fullmatch(taken)[1],16)!=target:
        if int(trace_edge.fullmatch(other)[1],16)!=target:
            return code
        taken,other=other,taken
        neg=not neg
    condition=('!' if neg else '')+'('+values[tail['flag']]+')'
    return (code[:tail.start()]+f'if ({condition}) {{ {taken} }}\n        '+
            tail['stores']+'}\n    '+other)


def hot_traces(group,hints,shortcuts):
    bodies = {int(m[1],16):trace_block(m[2]) for m in group if m[1] not in shortcuts}
    transfers={}
    returns={}
    links = {}
    for m in group:
        pc=int(m[1],16)
        if pc not in bodies:continue
        targets=[t for t in hints.get(pc,()) if t in bodies]
        if 'recomp_return(c); return;' in m[2] and trace_transfer(m[2],0):
            predictions=''.join(f'if (c->eip==0x{t:x}u && bf2_next(c,0x{t:x}u)) goto L{t:08x}; '
                                for t in targets)
            returns[pc]=m[2].replace('recomp_return(c); return;',
                                     'recomp_return(c); '+predictions+'return;')
        if not targets:continue
        if bodies[pc]:
            if targets[0] in bodies[pc][1]:
                links[pc]=targets[0]
        elif len(targets)==1:
            transfer=trace_transfer(m[2],targets[0])
            if transfer:
                code,slack,transfers[pc]=transfer
                bodies[pc]=code,{targets[0]},slack
                links[pc]=targets[0]
    # Preserve the existing direct paths when an incoming CALL would
    # otherwise claim a shared suffix. Allow bounded overlap between the
    # two sets, never two traces at the same entry.
    def paths(edges):
        used=set()
        def path(start):
            chain=[]
            while start in edges and start not in chain and start not in used and len(chain)<5:
                chain.append(start)
                start=edges[start]
            return chain
        for start in sorted(edges,key=lambda k:-len(path(k))):
            pcs=path(start)
            if len(pcs)<2:continue
            used.update(pcs)
            yield start,pcs
    direct={pc:t for pc,t in links.items() if pc not in transfers}
    plans=dict(paths(direct))
    for pc,pcs in paths(links):
        if pc not in plans:
            plans[pc]=pcs
    traces={}
    for start,pcs in plans.items():
        slack=sum(bodies[p][2] for p in pcs)
        parts=[f'if (!fault && bf2_left>={len(pcs)} && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE+{slack} && c->r[4]<=GUEST_STACK_TOP-{slack}) {{']
        for i,pc in enumerate(pcs):
            def branch(target):
                if target==links[pc] and i+1<len(pcs):
                    return f'goto hot_{pc:08x}_{start:08x};'
                # A terminal RET is already charged. Execute its real POP
                # before checking the next PC or returning to the scheduler.
                if target==links[pc] and target in returns:
                    return (f'{{bf2_left-={i+1}; last_pc=0x{target:x}u;\n'
                            +returns[target]+'}')
                commit=f'bf2_left-={i+1}; c->eip=last_pc=0x{target:x}u; goto L{target:08x};'
                if target not in bodies:
                    commit=f'bf2_left-={i}; last_pc=0x{pc:08x}u; c->eip=0x{target:x}u; return;'
                return '{'+commit+'}'
            code=bodies[pc][0]
            if pc in transfers:
                # A miss consumes the real transfer, but never charges the
                # first block of the incorrectly predicted destination.
                if transfers[pc]:
                    code+=(f'if (bf2_actual!=0x{links[pc]:x}u) {{bf2_left-={i}; '
                           f'last_pc=0x{pc:08x}u; c->eip=bf2_actual; return;}} ')
                code+=branch(links[pc])
            else:
                if i+1<len(pcs) and pcs[i+1] not in transfers:
                    code=defer_flags(code,links[pc],replaced_flags(bodies[pcs[i+1]][0]))
                code=trace_edge.sub(lambda m:branch(int(m[1],16)),code)
            parts.extend(['{',code,'}'])
            if i+1<len(pcs):parts.append(f'hot_{pc:08x}_{start:08x}:')
        parts.append('}')
        traces[f'{start:08x}']='\n'.join(parts)+'\n'
    return traces


def short_leaf(code):
    return (code.count('/*')<=6 and code.count('return;')==1
            and 'recomp_return(c); return;' in code and 'goto ' not in code
            and 'recomp_call(' not in code and 'recomp_jump(' not in code)


def forwarding_jumps(group, shortcuts):
    """Only collapse a complete, side-effect-free jump within this group."""
    labels={m[1] for m in group}
    result={}
    for m in group:
        pc=m[1]
        if pc in shortcuts:
            continue
        body=re.sub(r'/\*.*?\*/','',m[2]).strip()
        match=re.fullmatch(r'c->eip = 0x[0-9a-f]+u; recomp_jump\(c, (0x[0-9a-f]+)u\); return;',body)
        if match:
            dest=f'{int(match[1],16):08x}'
            if dest in labels and dest!=pc:
                result[pc]=dest
    return result


def return_prediction(label, forward):
    # The returned-to JMP has no stack or fault effects. Once bf2_next
    # accepts it, only the remaining budget can prevent its successor.
    check=f'if (c->eip==0x{label}u && bf2_next(c,0x{label}u)) '
    dest=forward.get(label)
    if not dest:
        return check+f'goto L{label}; '
    return (check+f'{{ c->eip=0x{dest}u; if (!bf2_left) return; '
            f'--bf2_left; last_pc=0x{dest}u; goto L{dest}; }} ')


def chain(source, manifest=None, groups=None, hints=None, external=False, public_sizes=None, owner_prefix=None, preferred=()):
    prefix, boundary, lookup = source.partition('using Block = void(*)(X86*);')
    matches = list(block.finditer(prefix))
    if not matches or not boundary or block.sub('', prefix).strip() != '#include "x86.h"\n#include "intrinsics.h"':
        raise ValueError('unexpected block file')
    result = [prefix[:matches[0].start()], next_helper]
    shortcuts = verified_loops(matches)
    if manifest and 'void fn_0083a340(' in source and directory_matches(manifest):
        shortcuts['0083a340'] = directory_walk
        shortcuts['0083a39b'] = directory_return
    owners = {}
    if groups is None:
        groups = [min(32, len(matches)-i) for i in range(0,len(matches),32)]
    if sum(groups)!=len(matches) or not all(1<=size<=128 for size in groups):
        raise ValueError('invalid group sizes')
    pos = 0
    if public_sizes is None:
        public_sizes=groups
    if len(groups)!=len(public_sizes) or any(not 1<=a<=b for a,b in zip(public_sizes,groups)):
        raise ValueError('invalid public group sizes')
    for size,public in zip(groups,public_sizes):
        group = matches[pos:pos+size]
        pos += size
        owner = (owner_prefix or ('bf2_hot_' if external else 'group_'))+group[0][1]
        linkage = '' if external else 'static '
        labels = {m[1] for m in group}
        # Inline short straight-line leaves only at predicted hot calls.
        # Keep the original load of the return address, including cases
        # where the caller's stack aliases a guest operand.
        leaves = {}
        if hints:
            for leaf in group:
                code = leaf[2]
                if short_leaf(code):
                    leaves[leaf[1]]=code
        # Private copies in a later group may lack a prefix's final label.
        local_shortcuts = {**shortcuts, **verified_prefixes(group)}
        traces = hot_traces(group,hints,local_shortcuts) if hints else {}
        forward = forwarding_jumps(group,local_shortcuts) if hints else {}
        selector='c->eip'
        if preferred:
            for m in group[:public]:
                if int(m[1],16) in preferred:
                    selector=f'__builtin_expect(c->eip,0x{m[1]}u)'
                    break
        result.append(f'{linkage}void {owner}(X86 *RECOMP_CTX c) {{\nswitch({selector}){{\n')
        for m in group[:public]:
            owners[m[1]] = owner
            result.append(f'case 0x{m[1]}: goto L{m[1]};\n')
        result.append('default: __builtin_trap();}\n')

        def branch(m):
            label = f'{int(m[1],16):08x}'
            if label not in labels:
                return m[0]
            return f'if (bf2_next(c,{m[1]}u)) goto L{label}; return;'

        for m in group:
            body = local_x87(m[2], specialize=external and hints is not None)
            if m[1] in local_shortcuts:
                body = local_shortcuts[m[1]] + body
            targets = [f'{pc:08x}' for pc in hints.get(int(m[1],16),())] if hints else []
            targets = [label for label in targets if label in labels]
            if 'recomp_call(' in body or 'recomp_shim_call(' in body:
                lowered = lower_call(body)
                if lowered != body and targets:
                    call,continuation = call_site(body)
                    target = call[1] or call[2]
                    resume = f'{continuation:08x}'
                    checks = []
                    for label in targets:
                        action = f'goto L{label}; '
                        if label in leaves and resume in labels and label not in local_shortcuts:
                            back = (f'if (c->eip==0x{resume}u && bf2_next(c,0x{resume}u)) '
                                    f'goto L{resume}; return;')
                            action = '{\n'+leaves[label].replace('recomp_return(c); return;',
                                'recomp_return(c); '+back)+'}\n'
                        checks.append(f'if ({target}==0x{label}u && bf2_next(c,0x{label}u)) '+action)
                    lowered = lowered.replace(f'c->eip = {target}; return;\n    }}\n',
                        ''.join(checks)+f'c->eip = {target}; return;\n    }}\n')
                body = lowered
            else:
                body = jump.sub(branch, body)
                if targets and 'recomp_return(c); return;' in body:
                    prediction=''.join(return_prediction(t,forward) for t in targets)
                    body = body.replace('recomp_return(c); return;',
                                        'recomp_return(c); '+prediction+'return;')
            body = traces.get(m[1],'') + body
            result.append(f'L{m[1]}: {{\n{body}return;\n}}\n')
        result.append('}\n')
    if external:
        return ''.join(result)
    table, count = entry.subn(lambda m: m[1]+owners[m[2]]+';', lookup)
    if count != len(matches) or len(owners) != count:
        raise ValueError('incomplete dispatch table')
    return ''.join(result)+boundary+table


# Each shortcut executes only complete trips back to its first CMP.
# That CMP replaces all arithmetic flags. The entry PC has already been
# charged by the caller, so last_pc stays unchanged. Fall back to the
# translated instructions for partial trips, exits and unknown revisions.
# These blocks span original translation units. Keep them eligible
# for hot grouping and only apply when a chunk has the entire sequence.
overlay_loops = [
    (('00c154cd','00c154d7','00c154ee','00c154fc','00c15515',
      '00c04fb8','00c04ba2','00c04baa','00c04bb7','00c04fc0',
      '00c04fc9','00c049f9','00c04a02','00c04a14'),
     'b9cec3fc482509bed0fd9f1a3445eb0551a75ba48af9e5e01dae70ca275aa027', """
        // Stream extraction including the two nested streambuf calls.
        // Keep the terminating byte and any underflow on the original path.
        auto extract=[&](){
            constexpr unsigned limit=0x40000000u;
            unsigned sp=c->r[4],bp=c->r[5],stream=c->r[6],ch=c->r[0];
            if (bf2_left<14 || ch>255 || ch==c->r[7] ||
                sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+12 || bp<sp ||
                bp>GUEST_STACK_TOP-16 || stream>limit-8) return;
            unsigned vtable=rd32(stream);
            if (vtable>limit-8) return;
            unsigned slot=stream+rd32(vtable+4)+40;
            if (slot>limit-4) return;
            unsigned buf=rd32(slot);
            if (buf>limit-52) return;
            unsigned cursor=rd32(buf+32),remaining=rd32(buf+48);
            if (cursor>limit-4 || remaining>limit-4) return;
            unsigned src=rd32(cursor),n=rd32(remaining);
            unsigned dst=rd32(bp+8),room=rd32(bp+12);
            if (!src || src>=limit || n<2 || n>limit-src ||
                room<2 || room>0x7fffffffu) return;
            unsigned count=bf2_left/14u;
            if (count>=n) count=n-1;
            if (count>=room) count=room-1;
            if (dst>limit-count) return;
            // Only batch when writes cannot affect the pointers, counters
            // or input. In particular, a guest may read into its own stack.
            struct Span { unsigned start, size; };
            const Span spans[]={{sp-12,12},{bp+8,8},{stream+4,4},
                {cursor,4},{remaining,4},{dst,count},{src,count+1},
                {stream,4},{vtable+4,4},{slot,4},{buf+32,4},{buf+48,4}};
            for (unsigned i=0;i<6;i++)
                for (unsigned j=i+1;j<12;j++)
                    if (spans[i].start<spans[j].start+spans[j].size &&
                        spans[j].start<spans[i].start+spans[i].size) return;
            unsigned used=0;
            do {
                wr8(dst+used,ch);
                ch=rd8(src+(++used));
            } while (used<count && ch!=c->r[7]);
            wr32(bp+8,dst+used);
            wr32(bp+12,room-used);
            wr32(stream+4,rd32(stream+4)+used);
            wr32(cursor,src+used);
            wr32(remaining,n-used);
            wr32(sp-4,0xc15515u);
            wr32(sp-8,stream);
            wr32(sp-12,0xc04fc0u);
            c->r[0]=ch;
            c->r[1]=buf;
            c->r[2]=src+used;
            bf2_left-=14*used;
        };
        extract();
"""),
]

# The two unsigned lower_bound loops use the same links and sentinel,
# but compare different key widths. Only fuse complete backedges. The
# original last trip still materializes the exact outgoing flags.
def tree_walk(compare):
    return """
        unsigned node=c->r[0], candidate=c->r[2], used=0;
        while (bf2_left-used>=3) {
            bool left=COMPARE;
            unsigned next=rd32(node+(left?0u:8u));
            if (rd8(next+21u)) break;
            if (left) candidate=node;
            node=next;
            used+=3;
        }
        c->r[0]=node;
        c->r[2]=candidate;
        bf2_left-=used;
""".replace('COMPARE',compare)


# Window refills are internal backedges within a single charged block.
# Run the final iteration normally to materialize the flags and last byte.
def window_copy(triples=False):
    guard = 'bp>=4 && bp<=limit && (src+n<=bp-4 || src>=bp) && (dst+n<=bp-4 || dst>=bp)' if triples else 'true'
    update = 'wr32(bp-4,rd32(bp-4)-skip);' if triples else ''
    reg, width = (2,3) if triples else (0,1)
    return f"""
        const unsigned trips=c->r[{reg}], limit=0x40000000u;
        if (trips>=3 && trips<=258u/{width} && c->backedge_count<=4096u-trips) {{
            unsigned src=c->r[1]+1u, dst=c->r[6]+1u, n=trips*{width}u;
            unsigned skip=n-{width}u, bp=c->r[5];
            if (src<=limit-n && dst<=limit-n && ({guard}) &&
                (src+n<=dst || dst+n<=src || dst==src+1)) {{
                if (dst==src+1) memset(RECOMP_GUEST_BASE+dst,rd8(src),skip);
                else memcpy(RECOMP_GUEST_BASE+dst,RECOMP_GUEST_BASE+src,skip);
                {update}
                c->r[1]+=skip;
                c->r[6]+=skip;
                c->r[{reg}]=1;
                c->backedge_count+=trips-1;
            }}
        }}
"""


loops = [
    (('00747e67',), '81d4c7e17b9a5658f7e4e39b3e2d8f03b3617290de6aeb592374066d7ec3a35e', window_copy()),
    (('00747e92',), 'e0d1e16429b4bf776d4f0c2f6411f3de42bf3113a5354b49ea04a60e75b19c0f', window_copy()),
    (('00747eb6',), 'ddd99eece94f7525f09be1ed12f56a64a3b3dcffee65d4f7862b18f7301a8dc3', window_copy()),
    (('00747ed4',), 'af52ea5bebd1adb11ac7ede19324c70a7ea3f63848059c0f4bf93009559e1091', window_copy()),
    (('00747f00',), '9107e6b84b7c9b2190438f7a07b552601c90882cd1701ff1604951b8c662efa8', window_copy(True)),
    (('08006f37','08006f3d'),
     '2dc3b9f5532f69ae838f059fcad47c5bba1247c0704ed3e61b89c09960e64aa2', """
        // Scan only complete backedges. Leave LF and the last increment
        // to the original blocks so both exits retain the right flags.
        unsigned p=c->r[3],end=c->r[6];
        if (p>=4097 && p<end && end<=GUEST_SIZE) {
            unsigned n=end-p-1;
            if (n>bf2_left/2) n=bf2_left/2;
            unsigned used=0;
            while (n-used>=8) {
                uint64_t x=rd64(p-1+used)^0x0a0a0a0a0a0a0a0aull;
                if ((x-0x0101010101010101ull)&~x&0x8080808080808080ull) break;
                used+=8;
            }
            while (used<n && rd8(p-1+used)!=10) ++used;
            c->r[3]=p+used;
            bf2_left-=2*used;
        }
"""),
    (('03027440','0302744a'),
     '356ba801e59d559f33324b7095eb1375c2f0113f73aa804eff7be614c3f44e2e', """
        // The last clear and any store overlapping the loop bound must
        // observe the original order: write, increment, then compare.
        unsigned i=c->r[6], base=c->r[7]+0x1000u, used=0;
        while (bf2_left-used>=2 && rd8(base+i)) {
            if (i-0x104u<4u || i+1u>=rd32(base+0x104u)) break;
            wr8(base+i,0);
            ++i;
            used+=2;
        }
        c->r[6]=i;
        bf2_left-=used;
"""),
    (('0853aa66','0853aa7d'),
     '85fe2e9c05fa0ec3fa50ed5e9422b73581633aafb154c79f8ba875b7e324a878', """
        // Nonmatching entries only. The original comparison handles
        // matching records and materializes ECX on the final iteration.
        unsigned i=c->r[7], used=0;
        while (bf2_left-used>=2) {
            unsigned record=rd32(rd32(c->r[6]+20u)+4u*i);
            if (rd32(record+4u)==c->r[3] || i+1u>=rd32(c->r[6]+8u)) break;
            ++i;
            used+=2;
        }
        c->r[7]=i;
        bf2_left-=used;
"""),
    (('0083a356','0083a35a','0083a35e'),
     '9754c9d67bbbe6fdac1649d9dd6aee9d59f74af85f467d65b9de9147dbd29086', """
        unsigned p=c->r[1], ch=c->r[0]&255u, used=0;
        // AL may differ from memory at p. Test it before reading p+1.
        // A possible match falls through to the exact byte-at-a-time scan.
        if (ch!=47 && ch!=92 && p>=4096) {
            auto zero=[](uint64_t v){
                return (v-0x0101010101010101ull)&~v&0x8080808080808080ull;
            };
            while (bf2_left-used>=24 && p<GUEST_SIZE-8) {
                uint64_t x=rd64(p+1);
                if (zero(x)|zero(x^0x2f2f2f2f2f2f2f2full)|zero(x^0x5c5c5c5c5c5c5c5cull)) break;
                p+=8;
                ch=unsigned(x>>56);
                used+=24;
            }
        }
        while (bf2_left-used>=3 && ch!=47 && ch!=92) {
            unsigned next=rd8(p+1u);
            if (!next) break;
            ch=next;
            ++p;
            used+=3;
        }
        c->r[1]=p;
        c->r[0]=(c->r[0]&0xffffff00u)|ch;
        bf2_left-=used;
"""),
    (('0063a080','0063a085'),
     '0c5ab03db700659006e1955db14c2da31d31b7acedc3375b0f38bb6082f3a794', """
        unsigned node=c->r[2], used=0;
        while (bf2_left-used>=2 && rd32(node+4u)!=c->r[6]) {
            unsigned next=rd32(node);
            if (!next) break;
            node=next;
            used+=2;
        }
        c->r[2]=node;
        bf2_left-=used;
"""),
    (('006a6d87','006a6d8c','006a6d91','006a6d95'),
     '18d896ed87c94aa40d3d76c8bb4c964c2ea0792e77d8543020918da3ea38739f',
     tree_walk('rd32(node+12u)>=c->r[6]')),
    (('006a6ca8','006a6cae','006a6cb3','006a6cb7'),
     'd6c75cd4e0b0fd9d86e75adc2fe068488b8803a2209d54178a3c757ec27ba54f',
     tree_walk('rd16(node+12u)>=(c->r[6]&0xffffu)')),
    (tuple('00747'+suffix for suffix in
           'c71 c76 c98 cb7 cf9 d09 d17 d1b d2d d45 d4a d6c dce dde df4 e0a f49 f50 f82 f86 f96 f99 f9e fa1 fa6'.split()),
     '678cfa567da87cb37637a24b40a19c46df91bf2bde3df204faf32b375b44bb77', """
        // Literal codes and single-level length/distance pairs. The
        // original code handles window crossings, tails and sub-tables.
        const unsigned bp=c->r[5];
        while (bf2_left>=5) {
            unsigned bits=c->r[7], input=c->r[2], word=c->r[3], output=c->r[6]+1u;
            bool refill=bits<15;
            if (bf2_left<5u+refill || bits>31 || input>0xfffffffd || !output) break;
            if (refill) {
                word+=unsigned(rd16(input+1u))<<bits;
                input+=2;
                bits+=16;
            }
            // The translated loop updates two stack slots before the
            // end checks. Avoid aliasing the table or the limit words.
            if (input>=rd32(bp-48u) || output>=rd32(bp-52u) || output-(bp-52u)<8u) break;
            unsigned addr=rd32(bp-32u)+4u*(rd32(bp-56u)&word);
            if (refill && addr-(bp-11u)<7u) break;
            unsigned entry=rd32(addr), length=(entry>>8)&255u;
            if (!length || length>bits) break;
            if (entry&255u) {
                // Debit only whole trips back to the initial CMP. Stage
                // all updates in locals until the final bounds checks.
                unsigned cost=14u+refill;
                if (!(entry&16u) || bf2_left<cost || input>0x3ffffff8u ||
                    bp<64u || input-(bp-72u)<80u || rd32(bp-8u)!=c->r[2]) break;
                bits-=length;
                word>>=length;
                unsigned extra=entry&15u, count=entry>>16;
                if (extra) {
                    cost+=2;
                    if (bits<extra) {
                        word+=unsigned(rd8(++input))<<bits;
                        bits+=8;
                        ++cost;
                    }
                    if (bits<extra) break;
                    count+=word&((1u<<extra)-1);
                    word>>=extra;
                    bits-=extra;
                }
                if (bits<15) {
                    word+=unsigned(rd16(input+1u))<<bits;
                    bits+=16;
                    input+=2;
                    ++cost;
                }
                unsigned dp=rd32(bp-36u)+4u*(word&rd32(bp-60u));
                if (dp-(bp-15u)<16u || dp>0x3ffffffcu) break;
                unsigned code=rd32(dp),used=(code>>8)&255u;
                if (!(code&16u) || !used || used>bits) break;
                bits-=used;
                word>>=used;
                extra=code&15u;
                for (unsigned i=0;i<2 && bits<extra;i++) {
                    word+=unsigned(rd8(++input))<<bits;
                    bits+=8;
                    ++cost;
                }
                if (bits<extra) break;
                unsigned distance=(code>>16)+(word&((1u<<extra)-1));
                bits-=extra;
                word>>=extra;
                unsigned tail=count%3u;
                cost+=tail==2?3u:tail;
                if (!distance || count<3 || count>258 || bf2_left<cost ||
                    c->r[6]<rd32(bp-64u) || distance>c->r[6]-rd32(bp-64u) ||
                    input>=rd32(bp-48u) || output>0x3ffffe00u ||
                    output+count-1>=rd32(bp-52u)) break;
                // The copy must not alias the frame slots. Backedge polls
                // can stop the guest, so leave the polling trip untouched.
                unsigned src=output-distance;
                if (!(output+count<=bp-64u || src>=bp) ||
                    c->backedge_count+count/3u-1u>=4096u) break;
                wr32(bp-8u,input);
                wr32(bp-12u,distance);
                wr32(bp-4u,tail);
                if (distance>=count) {
                    // Fixed-width head and tail loads stay inside the match.
                    // The stores may overlap each other but never the source.
                    if (count<4) {
                        wr16(output,rd16(src));
                        wr8(output+2,rd8(src+2));
                    } else if (count<=8) {
                        wr32(output,rd32(src));
                        wr32(output+count-4,rd32(src+count-4));
                    } else if (count<=16) {
                        wr64(output,rd64(src));
                        wr64(output+count-8,rd64(src+count-8));
                    } else memcpy(RECOMP_GUEST_BASE+output,RECOMP_GUEST_BASE+src,count);
                }
                else if (count<12)
                    for (unsigned i=0;i<count;i++) wr8(output+i,rd8(src+i));
                else if (distance==1)
                    memset(RECOMP_GUEST_BASE+output,rd8(src),count);
                else if (count>=192) {
                    // LZ matches may read their own earlier output. Each
                    // chunk is disjoint and doubles the available prefix.
                    unsigned done=0;
                    while (done<count) {
                        unsigned available=distance+done, remaining=count-done;
                        unsigned n=available<remaining?available:remaining;
                        memcpy(RECOMP_GUEST_BASE+output+done,RECOMP_GUEST_BASE+src,n);
                        done+=n;
                    }
                } else if (count>=16 || distance>=8) {
                    // An overlapping match repeats its initial distance bytes.
                    // Once the stride is at least eight, every word reads
                    // only completed output. The last word may rewrite a
                    // prefix of the tail but never extends past the match.
                    unsigned stride=distance, done=0;
                    if (stride<8) {
                        // The read ends inside this match. Discard the bytes
                        // at and after output before expanding the period.
                        unsigned shift=8*stride;
                        uint64_t seed=rd64(src)&((uint64_t(1)<<shift)-1);
                        seed|=seed<<shift;
                        if (stride<4) seed|=seed<<(2*shift);
                        wr64(output,seed);
                        done=8;
                        // Smallest multiple >=8. Its source at offset 8
                        // stays within the original history and seed.
                        stride=stride<4?stride+6:2*stride;
                    }
                    while (done<count-8) {
                        wr64(output+done,rd64(output+done-stride));
                        done+=8;
                    }
                    wr64(output+count-8,rd64(output+count-8-stride));
                } else
                    for (unsigned i=0;i<count;i++) wr8(output+i,rd8(src+i));
                unsigned eax=src+count-1;
                if (tail==2) eax=((eax-1u)&0xffffff00u)|rd8(output+count-1u);
                c->r[0]=eax;
                c->r[1]=tail;
                c->r[2]=input;
                c->r[3]=word;
                c->r[6]=output+count-1;
                c->r[7]=bits;
                c->backedge_count+=count/3u-1u;
                bf2_left-=cost;
                continue;
            }
            // Accumulate adjacent literals before spilling their final
            // state. Only delay scratch stores when the source, destination
            // and entire decode table cannot touch the active stack frame.
            unsigned table=rd32(bp-32u), mask=rd32(bp-56u);
            unsigned inEnd=rd32(bp-48u), outEnd=rd32(bp-52u);
            bool batch=outEnd<=0x40000000u && inEnd<=0x40000000u && bp>=64u && bp<=0x3fffffffu && mask<32768u &&
                table<0x3ffe0000u && (table>=bp || table+4u*(mask+1)<=bp-64u) &&
                (input>=bp || inEnd<=bp-64u) && (output>=bp || outEnd<=bp-64u);
            if (!batch) {
                if (refill) wr32(bp-8u,input);
                wr32(bp-12u,entry);
            }
            unsigned left=bf2_left, initial=c->r[2];
            for (;;) {
                wr8(output,uint8_t(entry>>16));
                word>>=length;
                bits-=length;
                left-=5u+refill;
                if (!batch || left<6 || output+1>=outEnd || input>0x3ffffffcu) break;
                unsigned nbits=bits, nword=word, next=input;
                refill=bits<15;
                if (refill) {
                    next+=2;
                    if (next>=inEnd) break;
                    nword+=unsigned(rd16(input+1u))<<bits;
                    nbits+=16;
                }
                unsigned symbol=rd32(table+4u*(nword&mask)), used=(symbol>>8)&255u;
                if ((symbol&255u) || !used || used>nbits) break;
                entry=symbol;
                length=used;
                word=nword;
                bits=nbits;
                input=next;
                ++output;
            }
            if (batch) {
                if (input!=initial) wr32(bp-8u,input);
                wr32(bp-12u,entry);
            }
            c->r[0]=entry>>16;
            c->r[1]=length;
            c->r[2]=input;
            c->r[3]=word;
            c->r[6]=output;
            c->r[7]=bits;
            bf2_left=left;
        }
"""),
]


def verified_loops(matches):
    bodies = {m[1]: m[0] for m in matches}
    result = {}
    for pcs, digest, code in loops + overlay_loops:
        if pcs[0] not in bodies:
            continue
        source = ''.join(bodies.get(pc, '') for pc in pcs)
        if sha256(source.encode()).hexdigest() == digest:
            result[pcs[0]] = """
    if (!fault && c->r[R_ESP]>=GUEST_STACK_TOP-GUEST_STACK_SIZE && c->r[R_ESP]<=GUEST_STACK_TOP) {
""" + code + "    }\n"
    return result


# The directory walk crosses translation units. The build has already
# verified these digests against the source tree, including the comparison
# and each virtual getter. Other snapshots retain ordinary dispatch.
directory_units = {
    '0032e5b4': '7495f4f2cb48ef1b1c216aaf474b2c6e4a36442201b4991ea227793d7faab924',
    '0024f390': 'fa784024adaf543e27e1d8515228206b5f9bf2e3c5a0211555e76d89e4896ded',
    '00286ec6': 'caa4f9b7653f2507ab461c72011977f01425253f218b20157c9478482de7f3a4',
    '0042e63f': '21f21fdadb0fcc945dcb3bfa4b029791c0146cab26363078ce1cc50e5f1e5208',
    '0002d9f3': '142430d9016bff8b57381a669ee46eee9d202b78fa0b257a230ae99bf4e357df',
}


def directory_matches(manifest):
    return all(manifest.get('main/units/BF2/'+unit+'.cpp') == digest
               for unit,digest in directory_units.items())


directory_walk = """
    // Consume complete recursive steps only. No aliasing between the
    // nodes and the stack frames that are pushed as we descend.
    if (!fault && bf2_left>=15 && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE+24 &&
            c->r[4]<=GUEST_STACK_TOP-12) {
        auto external=[](unsigned p) {
            return p>=65536 && p<=0x3ffff000u &&
                   (p<GUEST_STACK_TOP-GUEST_STACK_SIZE-4096 || p>GUEST_STACK_TOP);
        };
        unsigned sp=c->r[4], key=rd32(sp+8);
        if (external(key) || (key>sp+8 && key<=GUEST_STACK_TOP-256)) {
            unsigned len=0;
            while (len<255 && rd8(key+len) && rd8(key+len)!=47 && rd8(key+len)!=92) ++len;
            const unsigned base=12+3*len;
            if (len && len<255 && !rd8(key+len)) {
                while (bf2_left>=base && sp>=GUEST_STACK_TOP-GUEST_STACK_SIZE+24) {
                    unsigned node=c->r[1];
                    if (!external(node)) break;
                    unsigned next=rd32(node+4), obj=rd32(node+8);
                    if (!external(next) || !external(obj)) break;
                    unsigned table=rd32(next), methods=rd32(obj);
                    if (!external(table) || !external(methods) || rd32(table+64)!=0x83a340u) break;
                    unsigned offset;
                    switch(rd32(methods+24)){
                    case 0x659ed0: offset=24;break;
                    case 0x433140: offset=36;break;
                    case 0x68ad50: offset=12;break;
                    case 0x68e7b0: offset=8;break;
                    default:offset=0;
                    }
                    if (!offset) break;
                    unsigned name=rd32(obj+offset);
                    if (!external(name)) break;
                    unsigned n=0;
                    while (n<len && rd8(name+n)==rd8(key+n)) ++n;
                    if (n==len || rd8(name+n)>=rd8(key+n)) break;
                    // The comparison visits two more blocks per equal byte.
                    unsigned cost=base+2*n;
                    if (bf2_left<cost) break;
                    unsigned arg=rd32(sp+4);
                    wr32(sp-4,c->r[5]);wr32(sp-8,c->r[6]);wr32(sp-12,c->r[7]);
                    wr32(sp-16,key);wr32(sp-20,arg);wr32(sp-24,0x83a39bu);
                    c->r[0]=arg;c->r[1]=next;c->r[2]=table;
                    c->r[5]=sp-4;c->r[6]=key;c->r[7]=node;
                    c->r[4]=sp-=24;
                    // CMP next,0 clears AF. The following TEST rewrites
                    // the other arithmetic flags before any observable exit.
                    c->eflags_af=0;
                    bf2_left-=cost;
                }
            }
        }
    }
"""

directory_return = """
    while (!fault && bf2_left && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE &&
           c->r[4]<=GUEST_STACK_TOP-24 && rd32(c->r[4]+12u)==0x83a39bu) {
        unsigned sp=c->r[4];
        c->r[7]=rd32(sp);c->r[6]=rd32(sp+4);c->r[5]=rd32(sp+8);
        c->r[4]=sp+24;
        --bf2_left;
    }
"""

# Short paths ending at a comparison or arithmetic operation that defines
# the outgoing flags. The final block is charged but still runs normally.
# Require every block, including both sides of a branch, in this group.
prefixes = [
    # Directory sort compares names obtained through two virtual calls.
    # The CALL pushes its real return PC before the second lookup. Keep
    # the general path for a stack write that could change any later load.
    ('0083a62b 0083a210 00659ed0 00433140 0068ad50 0068e7b0 0083a632', 3, 4,
     'c1e1d2106a4cab2e1de28935dcddcc42481f67cff1cf28e748f7fbb98ebc00fa', """
            unsigned node=c->r[6];
            if (node>limit-12 || (node+12>sp-4 && node+8<sp)) return false;
            unsigned table=rd32(node);
            if (table>limit-8 || rd32(table+4)!=0x83a210u) return false;
            unsigned item=rd32(node+8);
            if (item>limit-40 || (item+40>sp-4 && item<sp)) return false;
            unsigned methods=rd32(item);
            if (methods>limit-28 || (methods+28>sp-4 && methods+24<sp)) return false;
            unsigned offset;
            switch (rd32(methods+24)) {
                case 0x659ed0: offset=24;break;
                case 0x433140: offset=36;break;
                case 0x68ad50: offset=12;break;
                case 0x68e7b0: offset=8;break;
                default:return false;
            }
            wr32(sp-4,0x83a632u);
            c->r[0]=rd32(item+offset);c->r[1]=item;c->r[2]=table;
"""),
    # Skip runs of occupied, nonmatching renderer slots. The index is the
    # only write and all hoisted loads must be independent of it. Finish
    # with the original increment and CMP for exact flags at every cut.
    ('0303b0a8 0303b0b0 0303b0c0 0303b11c', 3, 0,
     'd23314da3153c8e07f83686e796f5c002f1b885e2d79e7296779859ab0ff4809', """
            unsigned bp=c->r[5],i=c->r[0];
            if (bp<sp+20 || bp>GUEST_STACK_TOP || rd32(bp-16)!=i) return false;
            unsigned base=rd32(bp-12),end=rd32(bp-8),key=rd32(bp-20);
            if (base>sp-0x280 || i>=end) return false;
            unsigned table=rd32(base+0x27c);
            if (table>sp || end>(sp-table)/4) return false;
            unsigned first=i,last=0;
            for (unsigned left=bf2_left-3;;left-=4) {
                unsigned entry=rd32(table+i*4);
                if (!entry || entry>sp-4 || rd32(entry)==key) break;
                last=entry;
                ++i;
                if (i==end || left<4) break;
            }
            if (i==first) return false;
            --i;
            if (i!=first) {
                wr32(bp-16,i);
                bf2_left-=4*(i-first);
            }
            c->r[1]=table;
            c->r[2]=key;
            c->r[6]=last;
"""),
    # When the requested sample fits in the first run, both indexed and
    # direct records reach the same scale calculation. SUB there replaces
    # all flags. Leave floating-point operations on the translated path.
    ('007ffd90 007ffdaa 007ffdb7 007ffdba 007ffdeb', 3, 20,
     'e54bbd49fc47ac843d849eb95c6702287bdd6cb5ae5fbd169cf6f8fe3cc511dd', """
            if (sp>GUEST_STACK_TOP-16 || obj>sp-28) return false;
            unsigned rec=rd32(obj+4)+(rd32(sp+4)<<4),channel=rd32(sp+12);
            if (rec>sp-36 || channel>6) return false;
            unsigned data=rd32(rec+12);
            if (channel) data+=2u*rd16(rec+2u*channel-2u);
            if (data>=sp-20) return false;
            unsigned sample=rd32(sp+8),count=rd8(data)&127u;
            if (sample>=count) return false;
            wr32(sp-4,c->r[5]);
            wr32(sp-8,obj);
            wr32(sp-12,c->r[3]);
            wr32(sp-16,c->r[6]);
            wr32(sp-20,c->r[7]);
            c->r[2]=c->r[7]=data;
            c->r[3]=sample;
            c->r[4]=sp-20;
            c->r[5]=sp-4;
            c->r[6]=0;
"""),
    # One accepted stream character and an in-capacity string append.
    # Resume at the address calculation, which defines all arithmetic flags.
    # The dynamic CRT call still terminates the slice normally.
    ('004022d2 004022e1 550f 5526 552a 4f5a 4f6c 4f7e 4f9f 4fab 553a 553e 5544 5549 554c', 13, 44,
     '8d4ca1411986f3eb2fea808e95c2b8e164046918fde8a49029e31b415d6c77a5', """
            unsigned bp=c->r[5],ch=c->r[0],str=c->r[3];
            if (bp<32 || bp>limit || str>limit-28 ||
                !(str+28<=sp-44 || str>=sp) || rd32(0x87f26cu)!=0xc0550fu) return false;
            unsigned facet=rd32(bp-32);
            if (facet>limit-20) return false;
            unsigned table=rd32(facet+16),offset=(ch&255u)*2;
            if (table>=limit-offset || (rd8(table+offset)&0x48u)) return false;
            unsigned old=rd32(str+20),cap=rd32(str+24);
            if (old>=cap || old>=0xfffffffeu) return false;
            wr32(sp-4,ch);
            wr32(sp-8,1);
            wr32(sp-12,0x4022ecu);
            wr32(sp-16,str);
            wr32(sp-20,c->r[6]);
            wr32(sp-24,c->r[7]);
            wr32(sp-28,0);
            wr32(sp-32,old+1);
            wr32(sp-36,0xc0553au);
            wr32(sp-40,str);
            wr32(sp-44,old+1);
            c->r[0]=cap<16?str+4:rd32(str+4);
            c->r[1]=str;
            c->r[2]=table;
            c->r[3]=1;
            c->r[4]=sp-24;
            c->r[6]=str;
            c->r[7]=old+1;
"""),
    # Five ordered plane tests. Commit through the first ordered rejection.
    # A NaN at any multiply/add propagates to the comparison, so we can
    # defer invalid-operation handling to the original path on failure.
    ('006dc860 006dc892 006dc8bb 006dc8df 006dc904 006dc929', 5, 28,
     '20ee5555a108c44a876616446221606c4def1cf0989b17f9c30814fad5e847b8', """
            unsigned point=rd32(sp+4);
            if (obj<4096 || obj>limit-96 || point<4096 || point>limit-12 ||
                !(obj+96<=sp-28 || obj>=sp) || !(point+12<=sp-28 || point>=sp))
                return false;
            double x=rdf32(point),y=rdf32(point+4),z=rdf32(point+8);
            double threshold=rdf32(sp+8);
            auto planes=[&](auto round){
                double last;
                auto dot=[&](unsigned at){
                    double a=round(z*rdf32(obj+at+8));
                    double b=round(y*rdf32(obj+at+4));
                    double sum=round(a+b);
                    last=round(x*rdf32(obj+at));
                    return round(round(sum+last)+rdf32(obj+at+12));
                };
                double d4=dot(64),d5=0,d0=0,d1=0,d2=0,value=d4;
                if (!(value<=threshold)) rejected=1;
                else if (!((value=d5=dot(80))<=threshold)) rejected=2;
                else if (!((value=d0=dot(0))<=threshold)) rejected=3;
                else if (!((value=d1=dot(16))<=threshold)) rejected=4;
                else if (!((value=d2=dot(32))<=threshold)) rejected=5;
                // Unordered comparisons need the original x87 exception path.
                if (rejected && !(value>threshold)) return false;
                wr32(sp-4,c->r[5]);
                wrf32(sp-20,fto_float(c,d4));
                if (!rejected || rejected>=2) wrf32(sp-16,fto_float(c,d5));
                if (!rejected || rejected>=3) wrf32(sp-28,fto_float(c,d0));
                if (!rejected || rejected>=4) wrf32(sp-24,fto_float(c,d1));
                if (!rejected || rejected>=5) wrf32(sp-12,fto_float(c,d2));
                // The last two popped doubles are visible in CPU snapshots.
                unsigned i=(c->fpu_top-1)&7u,j=(c->fpu_top-2)&7u;
                c->st[i]=value; c->st[j]=last;
                c->st_bits[i]=c->st_bits[j]=0;
                c->st_exact[i]=c->st_exact[j]=0;
                c->fpu_tag|=(3u<<(2*i))|(3u<<(2*j));
                fcom(c,value,threshold);
                c->r[0]=(c->r[0]&0xffff0000u)|fstsw(c);
                c->r[2]=point;
                c->r[4]=sp-28;
                c->r[5]=sp-4;
                // TEST AH,41h sees zero for greater, one bit for less/equal.
                // It leaves AF from the frame allocation SUB untouched.
                c->eflags_af=(((sp-4)^24u^(sp-28))>>4)&1u;
                c->eflags_cf=c->eflags_of=c->eflags_sf=0;
                c->eflags_zf=c->eflags_pf=rejected!=0;
                return true;
            };
            if (c->fpu_cw&0x300u)
                return planes([](double v){return v;});
            return planes([](double v){return (double)(float)v;});
"""),
    # In-place append. The two arithmetic right shifts compare element
    # counts. For ordered, aligned offsets below 1 GiB, compare pointers
    # directly. The resumed ADD replaces all six arithmetic flags.
    ('004df210 004df21f 004df227 004df22b 004df237', 4, 8,
     'b302536da3cb78f9b0ad669494f171e2791bf4131ac2c520ce510015f8fa6e06', """
            if (obj<4096 || obj>limit-16 || !(obj+16<=sp-8 || obj>=sp)) return false;
            unsigned begin=rd32(obj+4),end=rd32(obj+8),cap=rd32(obj+12);
            if (begin<4096 || begin>end || end>=cap || cap>limit ||
                ((begin|end|cap)&3u)) return false;
            wr32(sp-4,c->r[5]);
            wr32(sp-8,c->r[6]);
            c->r[5]=sp-4;
            c->r[4]=sp-8;
            c->r[6]=begin;
            // EAX and EDX are overwritten by MOVs at the resume label.
"""),
    # Resume after the CRT fill, with the original import/scheduler
    # boundary intact. The caller's SUB defines all six arithmetic flags.
    ('3431 555c 495d 496a 496f 4972 5567 5568 004022ec', 7, 0,
     '2bcd2b8715cfbd3f126caec6d720bae22c3a461e947f69d0f86f1a42291963aa', """
            unsigned str=c->r[6],size=c->r[7];
            if (sp>GUEST_STACK_TOP-52 || str>limit-28 ||
                rd32(sp+12)!=0xc0555cu || rd32(sp+40)!=0x4022ecu ||
                !(str+28<=sp || str>=sp+52)) return false;
            unsigned capacity=rd32(str+24);
            if (size>capacity) return false;
            unsigned data=capacity<16?str+4:rd32(str+4);
            if (data>=limit || size>=limit-data) return false;
            unsigned end=data+size;
            if (end>=sp && end<sp+52) return false;
            wr32(sp+24,size);
            wr32(sp+20,0xc05567u);
            wr32(str+20,size);
            wr8(end,0);
            c->r[0]=str;
            c->r[1]=data;
            c->r[7]=rd32(sp+28);
            c->r[6]=rd32(sp+32);
            c->r[3]=rd32(sp+36);
            c->r[4]=sp+52;
"""),
    # Advance a formatted string stream after the append returns. Include
    # the two streambuf calls and resume at the locale test, even when
    # the next byte is a delimiter. Leave underflow to the virtual call.
    ('004022ec 4fb8 4ba2 4baa 4bb7 4fc0 4fc9 49f9 4a02 4a14 00402308 004022b9 004022c0 004022d2', 13, 12,
     '4a68880769cce1697687595f84afba2bbba1a1ed124fea3577192c215fc8808f', """
            unsigned bp=c->r[5],stream=c->r[6],width=c->r[7]-1u;
            if (!width || bp<sp+64 || bp>GUEST_STACK_TOP ||
                rd32(0x87f268u)!=0xc04fb8u) return false;
            // All pointer reads must survive the caller's frame stores
            // and the callee's pushes. Cursor and count may be embedded
            // in the streambuf but must not overwrite its pointer fields.
            auto outside=[&](unsigned p){
                return p<=limit-4 && (p+4<=sp-12 || p>=bp-16);
            };
            if (!outside(stream)) return false;
            unsigned vt=rd32(stream);
            if (vt>limit-8 || !outside(vt+4)) return false;
            unsigned slot=stream+rd32(vt+4)+40;
            if (!outside(slot)) return false;
            unsigned buf=rd32(slot);
            if (buf>limit-52 || !outside(buf+32) || !outside(buf+48)) return false;
            unsigned cursor=rd32(buf+32),left=rd32(buf+48);
            auto safe=[&](unsigned p){
                return outside(p) && (p+4<=buf+32 || p>=buf+52);
            };
            if (!safe(cursor) || !safe(left) ||
                !(cursor+4<=left || left+4<=cursor)) return false;
            unsigned pos=rd32(cursor),n=rd32(left);
            if (!pos || pos>=limit || n<2 || n>limit-pos) return false;
            wr8(bp-17,1);
            wr32(bp-36,width);
            wr32(bp-64,buf);
            wr32(sp-4,0x402308u);
            wr32(sp-8,stream);
            wr32(sp-12,0xc04fc0u);
            wr32(left,n-1);
            wr32(cursor,pos+1);
            unsigned ch=rd8(pos+1);
            wr32(bp-40,ch);
            wr32(bp-60,0xffffffffu);
            c->r[0]=ch;
            c->r[7]=width;
            // MOVZX and TEST at the resume label overwrite ECX, EDX
            // and every arithmetic flag except AF from CMP EAX,-1.
            c->eflags_af=(ch&15u)!=15u;
"""),
    ('4fb8 4ba2 4baa 4bb7 4fc0 4fc9 49f9 4a02', 7, 8,
     '7f4f496f887dc6a808201051034a5563292eae60eb761a25c87f64a83417074b', """
            if (obj>limit-52 || !(obj+52<=sp-8 || obj>=sp)) return false;
            unsigned cursor=rd32(obj+32),left=rd32(obj+48);
            auto separate=[&](unsigned p){
                return p<=limit-4 && (p+4<=sp-8 || p>=sp) &&
                    (p+4<=obj || p>=obj+52);
            };
            if (!separate(cursor) || !separate(left) ||
                !(cursor+4<=left || left+4<=cursor)) return false;
            unsigned pos=rd32(cursor),n=rd32(left);
            if (!pos || pos>=limit || !n || n>limit-pos) return false;
            wr32(sp-4,c->r[6]);
            wr32(sp-8,0xc04fc0u);
            wr32(left,n-1);
            wr32(cursor,pos+1);
            c->r[0]=c->r[2]=pos+1;
"""),
    ('4f5a 4f6c 4f7e 4f9f 4fab', 4, 8,
     '7423100a618c96227ffae60a0f791c93e572e7aa3defcb172e0407fee47caa7a', """
            if (obj>limit-28 || !(obj+28<=sp-8 || obj>=sp)) return false;
            unsigned size=rd32(sp+4);
            if (!size || size==0xffffffffu || rd8(sp+8) || size>rd32(obj+24)) return false;
            wr32(sp-4,c->r[6]);
            wr32(sp-8,c->r[7]);
            c->r[4]=sp-8;
            c->r[6]=obj;
            c->r[7]=size;
"""),
    ('550f 5526 552a 4f5a 4f6c 4f7e 4f9f 4fab 553a 553e 5544 5549 554c', 11, 32,
     'fb450d0a28035f3d5d42eb62a153b8c8347d578dececf277dbe8a95dba87c113', """
            if (obj>limit-28 || !(obj+28<=sp-32 || obj>=sp)) return false;
            unsigned n=rd32(sp+4),old=rd32(obj+20),cap=rd32(obj+24);
            if (!n || n>=0xffffffffu-old || old+n>cap) return false;
            wr32(sp-4,c->r[3]);
            wr32(sp-8,c->r[6]);
            wr32(sp-12,c->r[7]);
            wr32(sp-16,0);
            wr32(sp-20,old+n);
            wr32(sp-24,0xc0553au);
            wr32(sp-28,obj);
            wr32(sp-32,old+n);
            c->r[0]=cap<16?obj+4:rd32(obj+4);
            c->r[3]=n;
            c->r[4]=sp-12;
            c->r[6]=obj;
            c->r[7]=old+n;
"""),
]


def prefix_pcs(suffixes):
    return [part if len(part)==8 else '00c0'+part for part in suffixes.split()]


# Two stack arrays are constructed through the same indirect MSVC
# basic_string constructor. Match all eight blocks including the caller.
def string_array_prefixes(bodies):
    result={}
    for entry,resume,digest in (
        ('0069eca0','0069eca8','1ab0e64bf5270b93063024ff332523d567630da042b7ac7ca886cb081a09f31f'),
        ('0069ecc0','0069ecc8','ec7e09d960790208fd82f95d579be7c260f88a821e28593d6a5bf118b01d8205'),
    ):
        pcs=(entry,'00c01e77','00c0495d','00c0496f','00c04972','00c01e88','00c0124b',resume)
        if not all(pc in bodies for pc in pcs):
            continue
        if sha256(''.join(bodies[pc] for pc in pcs).encode()).hexdigest()!=digest:
            continue
        result[entry]=f"""
    if (!fault && bf2_left>=7 && c->r[7] && c->r[7]<=13 &&
        c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE+16 && c->r[4]<=GUEST_STACK_TOP &&
        c->r[6]>=c->r[4] && c->r[6]<=GUEST_STACK_TOP-28*c->r[7] &&
        rd32(0x87f31cu)==0xc01e77u) {{
        // Destination stays above all four scratch pushes. Leave the
        // final ADD/SUB and conditional jump to set the exact flags.
        unsigned n=c->r[7],sp=c->r[4],p=c->r[6];
        if (bf2_left<8*n-1) n=(bf2_left+1)/8;
        for (unsigned j=0;j<n;++j,p+=28) {{
            wr32(p+24,15);
            wr32(p+20,0);
            wr8(p+4,0);
        }}
        p-=28;
        wr32(sp-4,0x{resume}u);
        wr32(sp-8,p);
        wr32(sp-12,0);
        wr32(sp-16,0xc01e88u);
        c->r[0]=c->r[6]=p;
        c->r[1]=p+4;
        c->r[7]-=n-1;
        bf2_left-=8*n-1;
        c->eip=last_pc=0x{resume}u;
        goto L{resume};
    }}
"""
    return result


def verified_prefixes(group):
    bodies = {m[1]: m[0] for m in group}
    result = string_array_prefixes(bodies)
    for suffixes, cost, stack, digest, code in prefixes:
        pcs = prefix_pcs(suffixes)
        if pcs[0] not in bodies or not all(pc in bodies for pc in pcs):
            continue
        if sha256(''.join(bodies[pc] for pc in pcs).encode()).hexdigest()!=digest:
            continue
        declaration=side_exit=''
        if pcs[0]=='006dc860':
            if '006dc93e' not in bodies:
                continue
            declaration='unsigned rejected=0;'
            # The first block is charged on entry. Charge the remaining
            # tests and the actual failure epilogue, never the skipped tests.
            side_exit="""
        if (rejected) {
            bf2_left-=rejected;
            c->eip=last_pc=0x6dc93eu;
            goto L006dc93e;
        }"""
        result[pcs[0]] = f"""
    {declaration}
    if (!fault && bf2_left>={cost} && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE+{stack} &&
        c->r[4]<=GUEST_STACK_TOP && [&](){{
            constexpr unsigned limit=0x40000000u;
            unsigned sp=c->r[4],obj=c->r[1];
{code}
            return true;
        }}()) {{{side_exit}
        bf2_left-={cost};
        c->eip=last_pc=0x{pcs[-1]}u;
        goto L{pcs[-1]};
    }}
"""
    return result


# Some exports already group blocks in a switch. Keep their original
# group names and lookup tables, including any internal instruction labels.
switch_group = re.compile(
    r'^void fn_[0-9a-f]{8}\(X86 \*RECOMP_CTX c\) \{ switch\(c->eip\)\s*\{'
    r'.*?^([}] return; )?default: __builtin_trap\(\); } ?}', re.M | re.S)
switch_case = re.compile(r'(?:^return; |^|(?<=switch\(c->eip\)\{ ))case (0x[0-9a-f]+)u?: \{',re.M)


# The 24-series effect compiler scans records for the largest matching
# index. The next comparison overwrites ECX and every arithmetic flag.
# Stop before a partial trip, the final exit or a write aliasing the bound.
record_scan = """
        if (!fault && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE && c->r[4]<=GUEST_STACK_TOP) {
            unsigned i=c->r[7],budget=bf2_left;
            const unsigned bound=c->r[6]+8u,best=c->r[0]+8u;
            while (budget>=2 && bound<=0x3ffffffcu && i+1u<rd32(bound)) {
                unsigned p=rd32(rd32(c->r[6]+20u)+i*4u);
                unsigned cost=2;
                if (rd32(p+4u)==c->r[3]) {
                    if (budget<3) break;
                    ++cost;
                    unsigned value=rd32(p+12u)+1u;
                    if (value>rd32(best)) {
                        if (budget<4 || best-bound+3u<7u) break;
                        wr32(best,value);
                        ++cost;
                    }
                }
                budget-=cost;
                ++i;
            }
            c->r[7]=i;
            bf2_left=budget;
        }
"""


# Verify both the wrapper and the allocator. Only collapse the path where
# alignment and size fit the already committed region. Preserve every PUSH
# (including unused slots), the final ADD flags and the two RET cleanups.
effect_units = {
    '000e79f1': '0a4563791fe108034fbe1a09b3a55c1b138303b03cbd24541d65ad043fc3f5b9',
    '001da880': 'cfcbb791c787fbad5c9b9b714fba7904c26558edc052d1221b168d3f77b3af41',
}


def effect_matches(manifest):
    return all(manifest.get('d3dx24/units/d3dx9_24/'+name+'.cpp')==digest
               for name,digest in effect_units.items())


effect_alloc = """
        if (!fault && bf2_left>=5 && c->r[4]>=GUEST_STACK_TOP-GUEST_STACK_SIZE+36 &&
            c->r[4]<=GUEST_STACK_TOP) {
            unsigned sp=c->r[4],pool=rd32(0x8a1012cu);
            if (pool<=0x40000000u-20 && (pool+20<=sp-36 || pool>=sp+8)) {
                unsigned size=rd32(sp+4),old=rd32(pool+8),committed=rd32(pool+12);
                unsigned end=((old+15u)&~15u)+size;
                if (end<=rd32(pool+16) && end<=committed) {
                    unsigned a=rd32(pool)-size,result=a+end;
                    wr32(sp-4,c->r[5]);wr32(sp-8,16);wr32(sp-12,size);
                    wr32(sp-16,0x88f18c5u);wr32(sp-20,sp-4);wr32(sp-24,pool);
                    wr32(sp-28,c->r[3]);wr32(sp-32,c->r[6]);wr32(sp-36,c->r[7]);
                    wr32(pool+8,end);
                    c->eflags_cf=result<a;
                    c->eflags_of=(~(a^end)&(a^result))>>31;
                    c->eflags_af=((a^end^result)>>4)&1u;
                    c->eflags_zf=result==0;c->eflags_sf=result>>31;
                    c->eflags_pf=parity8(result);
                    c->r[0]=result;c->r[1]=committed;c->r[2]=old;
                    c->r[4]=sp+8;c->eip=rd32(sp);
                    bf2_left-=5;last_pc=0x88f18c5u;
                    return;
                }
            }
        }
"""


# Shared effect-node constructor. Only the pinned translation has the
# straight-line RET 4 leaf and the fourteen immediate-tag wrappers.
def effect_constructor(source):
    if 'case 0x893710f: {' not in source or sha256(source.encode()).hexdigest()!=(
            'e0a9b63f932af1f216601dcc5dacc57aab51fec037d13aeaf365c0212e40fd90'):
        return None
    leaf=source.split('case 0x893710f: {',1)[1].split('\n}\nreturn; case ',1)[0]
    if leaf.count('recomp_return(c); return;')!=1 or leaf.count('return;')!=1:
        raise ValueError('unexpected effect constructor')
    return leaf


def link_constructor(body,leaf,labels):
    if not body.startswith('\n    {   /* ') or ' PUSH 0x' not in body.splitlines()[1]:
        return body
    if body.count('/*')!=3 or not body.endswith('}\n'):
        return body
    tail,resume=call_site(body[:-2])
    if not tail or tail[2]!='0x893710fu' or hex(resume) not in labels:
        return body
    # Use the actual popped EIP. Guest writes to the object can alias
    # the return slot. bf2_next also checks the stack and slice budget.
    back=(f'if (c->eip=={resume:#x}u && bf2_next(c,{resume:#x}u)) '
          f'goto local_{resume:#x}; return;')
    code=leaf.replace('recomp_return(c); return;', 'recomp_return(c); '+back)
    return (body[:tail.start()]+'        if (!bf2_next(c,0x893710fu)) return;\n'+
            code+'\n    }\n}\n')


def link_switches(source, manifest=None):
    if 'void fn_' not in source or 'switch(c->eip)' not in source:
        return source
    include='#include "x86.h"\n#include "intrinsics.h"\n'
    if not source.startswith(include):
        raise ValueError('unexpected switch headers')

    constructor=effect_constructor(source)

    def rewrite(match):
        group=match[0]
        cases=list(switch_case.finditer(group))
        labels={m[1] for m in cases}
        if not cases or len(labels)!=len(cases):
            raise ValueError('unexpected switch cases')
        def link(edge):
            if edge[1] not in labels:
                return edge[0]
            return f'if (bf2_next(c,{edge[1]}u)) goto local_{edge[1]}; return;'

        pieces=[group[:cases[0].start()]]
        for i,m in enumerate(cases):
            end=cases[i+1].start() if i+1<len(cases) else len(group)
            body=local_x87(group[m.end():end])
            # A CALL's synthetic continuation must still be discarded by
            # the driver. Only link a CALL when its complete leaf is known.
            if 'recomp_call(' not in body and 'recomp_shim_call(' not in body:
                body=jump.sub(link,body)
            elif constructor and 'recomp_call(c, 0x893710fu);' in body:
                body=link_constructor(body,constructor,labels)
            if m[1]=='0x88f18b0' and manifest and effect_matches(manifest):
                body=effect_alloc+body
            if m[1]=='0x8939406' and sha256(group.encode()).hexdigest()==(
                    'a48d91d356a4d5d420bad4828c9435db52090e348b21f2b752a0f1f49a5997df'):
                body=record_scan+body
            pieces.append(m[0][:-1]+'local_'+m[1]+': {'+body)
        return ''.join(pieces)
    result,n=switch_group.subn(rewrite,source[len(include):])
    if not n or n!=source.count('void fn_'):
        raise ValueError('unrecognized switch group')
    return include+next_helper+result


# The supplemental main export uses one sorted lookup table for all
# units. Preserve each searchable PC, replacing only its function pointer
# with the owner of a local group. No transition between units is linked.
extra_decl = re.compile(r'^void fn_([a-f0-9]{8})\(X86\*\);$', re.M)
extra_entry = re.compile(r'^\{0x([a-f0-9]+),fn_([a-f0-9]{8})\},$', re.M)
extra_width = 32


def extra_table(table, units):
    owners = {}
    for source in units:
        pcs = [m[1] for m in block.finditer(source)]
        if not pcs or source.count('void fn_') != len(pcs):
            raise ValueError('unsupported supplemental source')
        for i,pc in enumerate(pcs):
            if pc in owners:
                raise ValueError('duplicate supplemental PC')
            owners[pc] = pcs[i-i%extra_width]
    decls = extra_decl.findall(table)
    entries = extra_entry.findall(table)
    if not owners or sorted(owners) != decls or [pc for _,pc in entries] != decls or any(
            int(key,16)!=int(pc,16) for key,pc in entries):
        raise ValueError('invalid supplemental lookup')
    def declare(m):
        return f'void bf2_extra_{m[1]}(X86*);' if owners[m[1]]==m[1] else ''
    def point(m):
        return '{0x'+m[1]+',bf2_extra_'+owners[m[2]]+'},'
    return extra_entry.sub(point,extra_decl.sub(declare,table))


def extra_unit(source):
    count = source.count('void fn_')
    sizes = [min(extra_width,count-i) for i in range(0,count,extra_width)]
    return chain(source+'\nusing Block = void(*)(X86*);\n',groups=sizes,
                 external=True,owner_prefix='bf2_extra_')
