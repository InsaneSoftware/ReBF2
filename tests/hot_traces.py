"""Check trace guard exclusions, then exercise real read-only trace prefixes."""
from pathlib import Path
import json
import re
from subprocess import run
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from chain import trace_block
from layout import generate

tail='    c->eip = 0x1200u; recomp_jump(c, 0x1300u); return;\n'
for bad in ['c->r[4] = c->r[0];','c->r[4] += 8;', 'c->r[4]++;',
            'goto L_1200;', 'recomp_div_error(c, 0);', 'fpush(c, 0);',
            'if (c->eflags_cf) return;', 'c->eip = 0;', 'c->r[R_ESP] = 0;']:
    assert trace_block(bad+'\n'+tail) is None,bad
assert trace_block('c->r[4] -= 4; wr32(c->r[4], 1u);\n'+tail)[2]==4
assert trace_block('c->r[4] += 4;\n'+tail)[2]==4
assert trace_block('c->r[0] = rd32(c->r[4]);\n'+tail)[2]==0
assert trace_block(tail+'\nreturn;') is None

paths=(path for name in ['main','stl','d3dx']
       for path in Path('generated/client/src',name,'units').rglob('*.cpp'))
layout=json.loads(Path('tools/hot_groups.json').read_text())
traces={}
read_only=set()
unique=set()
count=0
for source in generate(paths,layout):
    for group in source.split('void bf2_hot_')[1:]:
        public=set(re.findall(r'case 0x(\w+): goto L',group))
        for entry in re.finditer(r'^L([a-f0-9]+): \{\n(.*?)(?=^L[a-f0-9]+: |\Z)',group,re.S|re.M):
            calls=set(re.findall(r'\b(\w+)\(',entry[2]))
            safe={'bf2_next','if','rd8','rd16','rd32','rd64','parity8','recomp_jump','recomp_return'}
            if entry[1] in public and calls<=safe and 'goto L_' not in entry[2]:
                read_only.add(int(entry[1],16))
        for m in re.finditer(r'^L([a-f0-9]+): \{\nif \(!fault && bf2_left>=(\d+).*?\n\}\n\}\n',group,re.S|re.M):
            start,n=m.groups()
            unique.add(start)
            count+=1
            labels=re.findall(rf'^hot_([a-f0-9]+)_{start}:',m[0],re.M)
            assert len(labels)==int(n)-1 and labels[0]==start
            if start not in public or re.search(r'\bwr\d+\(',m[0]):continue
            # Node checks the actual next PC before extending a slice.
            traces[int(start,16)]=[int(pc,16) for pc in labels[1:]]
print(count,'traces,',len(unique),'unique heads,',len(traces),'read-only public heads',flush=True)
assert len(traces)>100
assert 0x8006ebc not in read_only  # contains REP STOSD
if sys.argv[1:]:
    run(['node','tests/hot_traces.mjs',*sys.argv[1:],'--paths'],input=json.dumps([traces,sorted(read_only)]),text=True,check=True)
