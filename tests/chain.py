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
