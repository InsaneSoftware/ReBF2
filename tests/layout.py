import sys
from collections import Counter
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from layout import clusters
from chain import chain

edges=Counter({(1,2):12,(2,3):3,(4,5):2,(3,1):5})
assert clusters(edges,3,3)==[[[1,2],[2,3],[3,1]]]
assert clusters(edges,4,2)==[[[1,2],[2]],[[4,5],[5]]]

sample = '''#include "x86.h"
#include "intrinsics.h"
void fn_00001000(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;
}
void fn_00001002(X86 *RECOMP_CTX c) {
    {
        c->r[4] -= 4; wr32(c->r[4], 0x1234u);
        recomp_call(c, 0x1000u);
    }
    c->eip = 0x1230u; recomp_jump(c, 0x1234u); return;
}
using Block = void(*)(X86*);
Block lookup_00001000(unsigned pc) {switch(pc){
case 0x1000: return fn_00001000;
case 0x1002: return fn_00001002;
default: return nullptr;}}
'''
hints={4096:[4098,123],4098:[4096]}
hot=chain(sample,groups=[2],hints=hints)
assert 'if (c->eip==0x00001002u && bf2_next(c,0x00001002u)) goto L00001002; return;' in hot
assert 'goto L00001000; c->eip = 0x1000u; return;' in hot
assert 'L0000007b' not in hot
assert 'bf2_next(c,' not in chain(sample,groups=[1,1],hints=hints)

from layout import generate
from tempfile import TemporaryDirectory
with TemporaryDirectory() as folder:
    src = Path(folder)/'sample.cpp'
    src.write_text(sample)
    functions,table = generate([src], [[[4096,4098],[4098,4096]]])
    assert 'void bf2_hot_00001000(' in functions
    assert 'if (c->eip==0x00001002u' in functions
    assert '{0x1002u,bf2_hot_00001000}' in table
    assert 'hot[slot].pc==pc' in table
    for invalid in ([[[4096],[4096]]],[[[4096,1234]]],[[[1234]]],[[]],[[[4096.0]]]):
        try:
            list(generate([src],invalid))
        except ValueError:
            pass
        else:
            raise AssertionError('accepted invalid layout')

from layout import extend
with TemporaryDirectory() as folder:
    src=Path(folder)/'sample.cpp'
    src.write_text(sample)
    groups=[[[4096]],[[4098]]]
    plan=extend(groups,Counter({(4096,4098):10}),{4096:'',4098:''})
    assert plan['copies']==[[4096,[[4096,4098]]]]
    functions,table=generate([src],plan)
    assert functions.count('L00001002: {')==2
    assert functions.count('case 0x00001002: goto L00001002;')==1
    assert 'if (c->eip==0x00001002u' in functions
    assert table.count('{0x1002u,bf2_hot_00001002}')==1
    assert '{0x1002u,bf2_hot_00001000}' not in table
    assert groups==[[[4096]],[[4098]]]
    for bad in ([[4096,[[4096,4096]]]],[[4096,[[4098,4096]]]],[[4097,[]]],
                [[4096,[[4096,0]]]],[[4096,[]],[4096,[]]],[[4096,[[4096,8192]]]]):
        try:
            list(generate([src],dict(groups=groups,copies=bad)))
        except ValueError:
            pass
        else:
            raise AssertionError('accepted invalid private edge')

# With the return address in this group, emit a guarded inline copy.
local=sample.replace('0x1234u','0x1002u')
short=chain(local,groups=[2],hints=hints)
# The two-step trace also contains the terminal RET. The original entry
# and the guarded one-step fallback still perform their own stack loads.
assert short.count('c->eip = rd32(c->r[4]);')==3
assert 'bf2_left-=2; last_pc=0x1000u;' in short
assert 'c->eip=bf2_actual; return;' in short
assert short.count('if (c->eip==0x00001002u && bf2_next(c,0x00001002u))')==2
assert 'if (0x1000u==0x00001000u && bf2_next(c,0x00001000u)) {' in short
assert chain(local,groups=[2]).count('c->eip = rd32(c->r[4]);')==1
branched=local.replace('    c->eip = rd32','    if (c->r[0]) return;\n    c->eip = rd32')
assert chain(branched,groups=[2],hints=hints).count('c->eip = rd32(c->r[4]);')==1

# A caller, a leaf and a separate continuation. Only the real owner can
# dispatch into the continuation from outside the group.
with TemporaryDirectory() as folder:
    src=Path(folder)/'split.cpp'
    split=sample.replace('using Block', '''void fn_00001234(X86 *RECOMP_CTX c) {
    c->eip = 0x1234u; recomp_jump(c, 0x1234u); return;
}
using Block''')
    src.write_text(split)
    plan=[[[4098],[4096]],[[0x1234]]]
    functions,table=generate([src],plan)
    assert functions.count('L00001234: {')==2
    assert functions.count('case 0x00001234:')==1
    assert 'if (c->eip==0x00001234u && bf2_next(c,0x00001234u))' in functions
    assert table.count('{0x1234u,bf2_hot_00001234}')==1
    assert plan==[[[4098],[4096]],[[0x1234]]]
    src.write_text(split.replace('c->eip = 0x1234u;', 'L_internal: c->eip = 0x1234u;'))
    assert next(generate([src],plan)).count('L00001234: {')==1

# Private return predictions must work even when the public source is
# compiled in a different chunk. A missing destination stays unpredicted.
with TemporaryDirectory() as folder:
    src=Path(folder)/'private.cpp'
    fillers=[[[pc]] for pc in range(0x2000,0x201f)]
    extra=''.join(f'void fn_{pc:08x}(X86 *RECOMP_CTX c) {{\n    return;\n}}\n'
                  for [[pc]] in fillers)
    src.write_text(split.replace('using Block',extra+'using Block'))
    groups=[[[4098]],*fillers,[[4096,0x1234],[0x1234]]]
    plan=dict(groups=groups,copies=[[4098,[[4098,4096],[4096,0x1234]]]])
    first,second,table=generate([src],plan)
    assert first.count('case 0x')==32
    assert 'case 0x00001000:' not in first
    assert 'case 0x00001234:' not in first
    assert 'case 0x00001000:' in second and 'case 0x00001234:' in second
    assert '{0x1000u,bf2_hot_00001000}' in table
    # Change the caller's saved return to isolate the private RET prediction.
    src.write_text(src.read_text().replace('wr32(c->r[4], 0x1234u)', 'wr32(c->r[4], 0x9999u)'))
    plan['copies']=[[4098,[[4098,4096],[4098,0x1234]]]]
    assert 'if (c->eip==0x00001234u' in next(generate([src],plan))
    plan['copies']=[[4098,[[4098,4096]]]]
    assert 'if (c->eip==0x00001234u' not in next(generate([src],plan))

# Prefix heads may be full addresses or short STL offsets. A partial
# private copy would lack the verified region, so leave both in place.
from chain import prefix_pcs
assert prefix_pcs('3431 006dc860')==['00c03431','006dc860']
for head in [0x6dc860,0x4df210,0xc03431]:
    plan=extend([[[1]],[[head]]],Counter({(1,head):10}),{1:'',head:''})
    assert plan['copies']==[]

# An entry hint changes only the switch selector, never the public cases
# or the lookup table. Private copies cannot become public through a hint.
with TemporaryDirectory() as folder:
    src=Path(folder)/'hint.cpp'
    src.write_text(sample)
    plan=dict(groups=[[[4096],[4098]]],copies=[])
    plain,table=generate([src],plan)
    fast,fast_table=generate([src],dict(plan,preferred=[4098]))
    assert fast_table==table
    assert fast==plain.replace('switch(c->eip)','switch(__builtin_expect(c->eip,0x00001002u))')
    for invalid in ([0],[4096.0],[4096,4096],[4096,4098]):
        try:
            list(generate([src],dict(plan,preferred=invalid)))
        except ValueError:
            pass
        else:
            raise AssertionError('invalid hint')
