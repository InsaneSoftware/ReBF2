"""Exercise real linked return dispatch without a game load or external files."""
import json
from pathlib import Path
import re
from subprocess import run
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from layout import collect

groups=json.loads(Path('tools/hot_groups.json').read_text())
if isinstance(groups,dict):
    groups=groups['groups']
hot={row[0] for group in groups for row in group}
units=(path for name in ('main','stl','d3dx')
       for path in Path('generated/client/src',name,'units').rglob('*.cpp'))
# Restrict selection to register-only epilogues with predictable stack
# movement. Pass only the numeric entry address and stack sizes to Node.
allowed=re.compile(r'POP E(?!SP)[A-Z]+|(?:MOV|XOR) E(?!SP)[A-Z]+,E[A-Z]+')
cases=[]
for pc,body in sorted(collect(units,hot).items()):
    ops=re.findall(r'/\* [0-9a-f]+ (.*?) \*/',body)
    if not ops or not re.fullmatch(r'RET(?: 0x[0-9a-f]+)?',ops[-1]):
        continue
    if not all(allowed.fullmatch(x) for x in ops[:-1]):
        continue
    cases.append([pc,4*sum(op.startswith('POP ') for op in ops),int(ops[-1][3:] or '0',0)])
run(['node','tests/dispatch.mjs',*sys.argv[1:]],input=json.dumps(cases),text=True,check=True)
