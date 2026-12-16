"""Group adjacent translated entries without changing the scheduler quantum."""
import re
from hashlib import sha256

block = re.compile(r'^void fn_([0-9a-f]{8})\(X86 \*RECOMP_CTX c\) \{\n(.*?)^\}\n', re.M | re.S)
jump = re.compile(r'recomp_jump\(c, (0x[0-9a-f]+)u\); return;')
entry = re.compile(r'^(case 0x[0-9a-f]+: return )fn_([0-9a-f]{8});', re.M)


# A generated terminal CALL has already pushed the guest return address.
# The driver ordinarily discards the following artificial jump. Express
# that here only for the two exact tail forms emitted by the translator.
call_tail = re.compile(
    r'        (?:if \(t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch\) '
    r'recomp_shim_call\(c, t_\); else recomp_call\(c, (t_)\);|recomp_call\(c, (0x[0-9a-f]+u)\);)\n'
    r'    \}\n    c->eip = 0x[0-9a-f]+u; recomp_jump\(c, 0x[0-9a-f]+u\); return;\n\Z')


def lower_call(body):
    if body.count('recomp_call(') != 1:
        return body
    tail = call_tail.search(body)
    if not tail or not re.search(r'c->r\[4\] -= 4; wr32\(c->r\[4\], 0x[0-9a-f]+u\);\n\Z', body[:tail.start()]):
        return body
    target = tail[1] or tail[2]
    return body[:tail.start()] + f'        c->eip = {target}; return;\n    }}\n'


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
    shortcuts = verified_loops(matches)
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
            if m[1] in shortcuts:
                body = shortcuts[m[1]] + body
            if 'recomp_call(' in body or 'recomp_shim_call(' in body:
                body = lower_call(body)
            else:
                body = jump.sub(branch, body)
            result.append(f'L{m[1]}: {{\n{body}return;\n}}\n')
        result.append('}\n')
    table, count = entry.subn(lambda m: m[1]+owners[m[2]]+';', lookup)
    if count != len(matches) or len(owners) != count:
        raise ValueError('incomplete dispatch table')
    return ''.join(result)+boundary+table


# Each shortcut executes only complete trips back to its first CMP.
# That CMP replaces all arithmetic flags. The entry PC has already been
# charged by the caller, so last_pc stays unchanged. Fall back to the
# translated instructions for partial trips, exits and unknown revisions.
loops = [
    (('0083a356','0083a35a','0083a35e'),
     '9754c9d67bbbe6fdac1649d9dd6aee9d59f74af85f467d65b9de9147dbd29086', """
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
        steps+=used;
"""),
    (('006a6d87','006a6d8c','006a6d91','006a6d95'),
     '18d896ed87c94aa40d3d76c8bb4c964c2ea0792e77d8543020918da3ea38739f', """
        unsigned node=c->r[0], candidate=c->r[2], used=0;
        while (bf2_left-used>=3) {
            bool left=rd32(node+12u)>=c->r[6];
            unsigned next=rd32(node+(left?0u:8u));
            if (rd8(next+21u)) break;
            if (left) candidate=node;
            node=next;
            used+=3;
        }
        c->r[0]=node;
        c->r[2]=candidate;
        bf2_left-=used;
        steps+=used;
"""),
    (('00747c71','00747c76','00747c98','00747cf9','00747fa1','00747fa6'),
     '688ddb9ea585b5aaaf32aea6fa97fbbe48a8313065a14be0b7feafef80a3ede5', """
        // Only literal codes. Length/distance, end markers and tails
        // execute normally. Do not publish any speculative writes.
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
            if ((entry&255u) || !length || length>bits) break;
            if (refill) wr32(bp-8u,input);
            wr32(bp-12u,entry);
            wr8(output,uint8_t(entry>>16));
            c->r[0]=entry>>16;
            c->r[1]=length;
            c->r[2]=input;
            c->r[3]=word>>length;
            c->r[6]=output;
            c->r[7]=bits-length;
            bf2_left-=5u+refill;
            steps+=5u+refill;
        }
"""),
]


def verified_loops(matches):
    bodies = {m[1]: m[0] for m in matches}
    result = {}
    for pcs, digest, code in loops:
        if pcs[0] not in bodies:
            continue
        source = ''.join(bodies.get(pc, '') for pc in pcs)
        if sha256(source.encode()).hexdigest() == digest:
            result[pcs[0]] = """
    if (!fault && c->r[R_ESP]>=GUEST_STACK_TOP-GUEST_STACK_SIZE && c->r[R_ESP]<=GUEST_STACK_TOP) {
""" + code + "    }\n"
    return result
