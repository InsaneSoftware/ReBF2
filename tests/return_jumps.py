"""Verify jump eligibility and count actual folded return edges."""
from pathlib import Path
import json
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from chain import block,forwarding_jumps
from layout import generate

def check(body,shortcuts=None):
    source=('void fn_00001000(X86 *RECOMP_CTX c) {\n'+body+'\n}\n'
            'void fn_00001010(X86 *RECOMP_CTX c) {\n}\n')
    return forwarding_jumps(list(block.finditer(source)),shortcuts or {})

plain='c->eip = 0x1000u; recomp_jump(c, 0x1010u); return;'
assert check(plain+' /* JMP */')=={'00001000':'00001010'}
assert not check(plain,{'00001000':'shortcut'})
for bad in ('wr32(4, 5); '+plain,plain+'\n'+plain,plain.replace('1010','1000'),
            plain.replace('1010','1020'),plain.replace('0x1010u','t_')):
    assert not check(bad)

paths=(p for name in ['main','stl','d3dx']
       for p in Path('generated/client/src',name,'units').rglob('*.cpp'))
layout=json.loads(Path('tools/hot_groups.json').read_text())
code=''.join(generate(paths,layout))
for pc,dest in [('2c72','1850'),('2cf7','1884'),('2c89','1860'),('2d03','1886')]:
    assert f'bf2_next(c,0x00c0{pc}u)) {{ c->eip=0x00c0{dest}u; if (!bf2_left) return;' in code
print(code.count('if (!bf2_left) return; --bf2_left; last_pc='),'folded return edges')

if len(sys.argv)>1:
    import re
    from subprocess import run
    edges=set()
    for group in code.split('void bf2_hot_')[1:]:
        public=set(re.findall(r'case 0x(\w+): goto L',group))
        for entry in re.finditer(r'^L([0-9a-f]+): \{\n(.*?)(?=^L[a-f0-9]+: |\Z)',group,re.S|re.M):
            if entry[1] not in public:
                continue
            for jump,dest in re.findall(r'bf2_next\(c,0x(\w+)u\)\) \{ c->eip=0x(\w+)u; if \(!bf2_left\)',entry[2]):
                edges.add(tuple(int(pc,16) for pc in (entry[1],jump,dest)))
    run(['node','tests/return_jumps.mjs',*sys.argv[1:],'--edges'],
        input=json.dumps(sorted(edges)),text=True,check=True)
