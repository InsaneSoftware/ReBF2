from pathlib import Path
import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from chain import chain

sample = '''#include "x86.h"
#include "intrinsics.h"
void fn_00001000(X86 *RECOMP_CTX c) {
    recomp_jump(c, 0x1002u); return;
}
void fn_00001002(X86 *RECOMP_CTX c) {
    recomp_call(c, 0x2100u);
    recomp_jump(c, 0x1000u); return;
}
using Block = void(*)(X86*);
Block lookup_00001000(unsigned pc) {switch(pc){
case 0x1000: return fn_00001000;
case 0x1002: return fn_00001002;
default: return nullptr;}}
'''
result = chain(sample)
assert 'if (bf2_next(c,0x1002u)) goto L00001002;' in result
assert 'recomp_jump(c, 0x1000u); return;' in result
assert result.count('return group_00001000;') == 2
assert 'if (!bf2_left || fault' in result
try:
    chain(sample.replace('case 0x1000: return fn_00001000;', ''))
except ValueError:
    pass
else:
    raise AssertionError('accepted incomplete block map')

from chain import lower_call
push = '        c->r[4] -= 4; wr32(c->r[4], 0x1234u);\n'
tail = '    }\n    c->eip = 0x1230u; recomp_jump(c, 0x1234u); return;\n'
direct = push + '        recomp_call(c, 0x5500u);\n' + tail
indirect = push + ('        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) '
                   'recomp_shim_call(c, t_); else recomp_call(c, t_);\n') + tail
assert lower_call(direct) == push + '        c->eip = 0x5500u; return;\n    }\n'
assert lower_call(indirect) == push + '        c->eip = t_; return;\n    }\n'
for special in (direct[len(push):], direct + '    return;\n', indirect.replace('t_); else', 'a_); else'), direct + indirect):
    assert lower_call(special) == special

from chain import directory_matches, directory_units
manifest = {'main/units/BF2/'+unit+'.cpp': digest for unit, digest in directory_units.items()}
assert directory_matches(manifest)
for path in manifest:
    assert not directory_matches({**manifest, path:'different'})
    assert not directory_matches({key:value for key,value in manifest.items() if key != path})
