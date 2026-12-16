"""Identify public hot entries with a precision guard in the generated code."""
import json
from pathlib import Path
import re
from subprocess import run
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from layout import generate

paths=(path for key in ['main','stl','d3dx']
       for path in Path('generated/client/src',key,'units').rglob('*.cpp'))
layout=json.loads(Path('tools/hot_groups.json').read_text())
pcs=set()
private=0
spatial=set()
for source in generate(paths,layout):
    for group in source.split('void bf2_hot_')[1:]:
        public=set(re.findall(r'case 0x(\w+): goto L',group))
        for m in re.finditer(r'^L([0-9a-f]{8}): \{\n(.*?)(?=^L[0-9a-f]{8}: |\Z)',group,re.M|re.S):
            if 'auto bf2_matrix=' in m[2] or 'auto planes=' in m[2]:
                spatial.add(int(m[1],16))
            if 'bf2_single' not in m[2]:
                continue
            if m[1] not in public:
                private+=1
                continue
            pcs.add(int(m[1],16))
assert spatial=={0x6d9840,0x6dc860}
assert {0x72c810,0x72c88f}<=pcs
print(len(pcs),'public precision entries and',private,'private copies',flush=True)
if sys.argv[1:]:
    run(['node','tests/x87_local.mjs',*sys.argv[1:],'--precision'],
        input=json.dumps(sorted(pcs)),text=True,check=True)
