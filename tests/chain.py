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

from chain import link_switches
# The effect compiler export and its supplementary blocks use different
# case terminators. Synthetic CALL continuations must not be linked.
for extra in [False,True]:
    start=('{ switch(c->eip) {\n' if extra else '{ switch(c->eip){ ')
    suffix='u' if extra else ''
    end='return; }\n' if extra else '}\nreturn; '
    last='return; }\ndefault: __builtin_trap(); } }' if extra else '} return; default: __builtin_trap(); }}'
    src=('#include "x86.h"\n#include "intrinsics.h"\nvoid fn_00001000(X86 *RECOMP_CTX c) '+start+
         'case 0x1000'+suffix+': {\n    recomp_jump(c, 0x1002u); return;\n'+end+
         'case 0x1002'+suffix+': {\n    recomp_call(c, 0x9999u);\n    recomp_jump(c, 0x1000u); return;\n'+last+'\n')
    linked=link_switches(src)
    assert 'goto local_0x1002;' in linked
    assert 'goto local_0x1000;' not in linked
    assert 'recomp_jump(c, 0x1000u); return;' in linked
    assert 'local_0x1002: {' in linked
    assert link_switches(src.replace('0x1002u); return;', '0x9999u); return;')).count('goto local_')==0

from chain import local_x87
pair = '    fpush(c, 1.0);\n    fpush_st(c, 0);\n'
pops = '    fdrop(c);\n    fdrop(c);\n'
normal = pair+'    fset(c, 1, fx87(c, ST(c, 0) + ST(c, 1)));\n'+pops
assert 'bf2_fp2 = bf2_fp1;' in local_x87(normal)
assert 'c->st_bits[k]=0' in local_x87(normal)
for mid in ['    fpush_int(c, 1);','    fxch(c, 2);','    if (flag) return;',
            '    fcom(c, ST(c, 0), ST(c, 2));','    c->fpu_top=0;',
            '    fcopy(c, 0, 4);','    unknown(c);','    fdrop(c);']:
    seq=pair+mid+'\n'+pops
    assert local_x87(seq)==seq,mid
assert 'fpush(c, bf2_fp1);' in local_x87(pair+pops.splitlines()[0])
for seq in [pair*5+pops*5,normal.replace('fpush_st(c, 0)','fpush_st(c, 1)')]:
    assert local_x87(seq)==seq

# Precision selection is restricted to sufficiently long, closed regions.
operation = '    fset(c, 1, fx87(c, ST(c, 0) + ST(c, 1)));\n'
long_run = pair + operation*4 + pops
assert 'bf2_single' not in local_x87(long_run)
assert 'bf2_single' not in local_x87(pair+operation*3+pops,specialize=True)
fast = local_x87(long_run,specialize=True)
assert fast.count('if (c->fpu_cw & 0x300u)') == 1
assert fast.count('bf2_single(') == 4 and fast.count('fx87_exact(c, ') == 4
assert 'if (x!=x)' in fast
for extra in ('    {\n','    }\n','    double v_ = 1.0;\n',
              '    c->fpu_cw = 0;\n','    unknown(c);\n'):
    assert 'bf2_single' not in local_x87(pair+operation*4+extra+pops,specialize=True)

# Trace only a complete, bounded transfer. Dynamic destinations are
# loaded before the PUSH, including aliased stack operands.
from chain import trace_transfer
op='    {\n'
assert trace_transfer(op+direct,0x5500)[1:]==(4,False)
assert not trace_transfer(direct,0x5500)
assert not trace_transfer(op+direct,0x5501)
assert not trace_transfer(op+indirect,0x5500)
dynamic=op+'        uint32_t t_ = rd32(c->r[4]);\n'+indirect
assert trace_transfer(dynamic,0x5500)[1:]==(4,True)
ret='    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;\n'
assert trace_transfer(ret,0x5500)[1:]==(12,True)
for bad in ['c->r[4] = 0;', 'recomp_div_error(c);', 'return;', 'c->eip = 0;']:
    for body in [dynamic,op+direct,ret]:
        assert trace_transfer(bad+'\n'+body,0x5500) is None
assert not trace_transfer(ret.replace('12u','128u'),0x5500)

# Only the benchmarked switch translation can supply a constructor.
from chain import effect_constructor
unit=Path(__file__).resolve().parents[1]/'generated/client/src/d3dx24/units/d3dx9_24/00134a6d.cpp'
if unit.exists():
    source=unit.read_text()
    assert effect_constructor(source)
    linked=link_switches(source)
    assert linked.count('if (!bf2_next(c,0x893710fu)) return;')==14
    assert linked.count('recomp_call(c, 0x893710fu);')==source.count('recomp_call(c, 0x893710fu);')-14
    assert 'if (c->eip==0x89377f3u && bf2_next(c,0x89377f3u)) goto local_0x89377f3;' in linked
    assert not effect_constructor(source+' ')
    assert 'if (!bf2_next(c,0x893710fu)) return;' not in link_switches(source+' ')
