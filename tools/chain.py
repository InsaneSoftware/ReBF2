"""Group adjacent translated entries without changing the scheduler quantum."""
import re
from hashlib import sha256

block = re.compile(r'^void fn_([0-9a-f]{8})\(X86 \*RECOMP_CTX c\) \{\n(.*?)^\}\n', re.M | re.S)
jump = re.compile(r'recomp_jump\(c, (0x[0-9a-f]+)u\); return;')
entry = re.compile(r'^(case 0x[0-9a-f]+: return )fn_([0-9a-f]{8});', re.M)


def chain(source):
    prefix, boundary, lookup = source.partition('using Block = void(*)(X86*);')
    matches = list(block.finditer(prefix))
    if not matches or not boundary or block.sub('', prefix).strip() != '#include "x86.h"\n#include "intrinsics.h"':
        raise ValueError('unexpected block file')
    result = [prefix[:matches[0].start()], '''
extern unsigned bf2_left, last_pc, fault;
extern uint64_t steps;
static inline bool bf2_next(X86* c, unsigned target) {
    c->eip = target;
    if (!bf2_left || fault || c->r[R_ESP]<GUEST_STACK_TOP-GUEST_STACK_SIZE ||
        c->r[R_ESP]>GUEST_STACK_TOP) return false;
    --bf2_left;
    ++steps;
    last_pc=target;
    return true;
}
''']
    # Fast-forward only complete trips back to the first comparison.
    # Its CMP overwrites all arithmetic flags. Preserve the terminal trip
    # and partial quanta verbatim, including the final TEST on NUL.
    scan = ''.join(m[0] for m in matches if m[1] in ('0083a356','0083a35a','0083a35e'))
    fuse_scan = sha256(scan.encode()).hexdigest() == '9754c9d67bbbe6fdac1649d9dd6aee9d59f74af85f467d65b9de9147dbd29086'
    owners = {}
    for pos in range(0, len(matches), 32):
        group = matches[pos:pos+32]
        owner = 'group_'+group[0][1]
        labels = {m[1] for m in group}
        result.append(f'static void {owner}(X86 *RECOMP_CTX c) {{\nswitch(c->eip){{\n')
        for m in group:
            owners[m[1]] = owner
            result.append(f'case 0x{m[1]}: goto L{m[1]};\n')
        result.append('default: __builtin_trap();}\n')

        def branch(m):
            label = f'{int(m[1],16):08x}'
            if label not in labels:
                return m[0]
            return f'if (bf2_next(c,{m[1]}u)) goto L{label}; return;'

        for m in group:
            body = m[2]
            if fuse_scan and m[1] == '0083a356':
                body = """
    if (!fault && c->r[R_ESP]>=GUEST_STACK_TOP-GUEST_STACK_SIZE && c->r[R_ESP]<=GUEST_STACK_TOP) {
        unsigned p=c->r[1], ch=c->r[0]&255u, used=0;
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
        steps+=used;
    }
""" + body
            # CALL records a pending destination for the outer driver.
            # Never follow its synthetic fallthrough or an indirect edge.
            if 'recomp_call(' not in body and 'recomp_shim_call(' not in body:
                body = jump.sub(branch, body)
            result.append(f'L{m[1]}: {{\n{body}return;\n}}\n')
        result.append('}\n')
    table, count = entry.subn(lambda m: m[1]+owners[m[2]]+';', lookup)
    if count != len(matches) or len(owners) != count:
        raise ValueError('incomplete dispatch table')
    return ''.join(result)+boundary+table
