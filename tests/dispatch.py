"""Exercise real linked return dispatch without a game load or external files."""
import json
from pathlib import Path
import re
from subprocess import run
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from layout import collect
from chain import block

groups=json.loads(Path('tools/hot_groups.json').read_text())
if isinstance(groups,dict):
    groups=groups['groups']
hot={row[0] for group in groups for row in group}
units=(path for name in ('main','stl','d3dx')
       for path in Path('generated/client/src',name,'units').rglob('*.cpp'))
# Restrict selection to register-only epilogues with predictable stack
# movement. Pass only the numeric entry address and stack sizes to Node.
allowed=re.compile(r'POP E(?!SP)[A-Z]+|(?:MOV|XOR) E(?!SP)[A-Z]+,E[A-Z]+')
def entries():
    if '--wide' in sys.argv or '--ways' in sys.argv:
        for path in units:
            for m in block.finditer(path.read_text()):
                if ' RET' in m[0]:
                    yield int(m[1],16),m[0]
    else:
        yield from sorted(collect(units,hot).items())


cases=[]
for pc,body in entries():
    ops=re.findall(r'/\* [0-9a-f]+ (.*?) \*/',body)
    if not ops or not re.fullmatch(r'RET(?: 0x[0-9a-f]+)?',ops[-1]):
        continue
    if not all(allowed.fullmatch(x) for x in ops[:-1]):
        continue
    cases.append([pc,4*sum(op.startswith('POP ') for op in ops),int(ops[-1][3:] or '0',0)])
if '--ways' in sys.argv:
    from collections import defaultdict
    buckets=defaultdict(list)
    for pc,pop,cleanup in sorted(cases):
        if pop+cleanup<=64:
            buckets[(pc*2654435761 & 0xffffffff)>>16].append(pc)
    triples=[pcs[:3] for pcs in buckets.values() if len(pcs)>=3]
    assert triples
    run(['node','tests/dispatch_ways.mjs',*sys.argv[1:]],input=json.dumps(triples),text=True,check=True)
    sys.exit()
if '--wide' in sys.argv:
    # Sample the whole address range deterministically. Constrain stack
    # growth so 100,000 returns still fit in the synthetic guest stack.
    eligible=sorted(row for row in cases if row[1]+row[2]<=64)
    assert len(eligible)>=4096
    cases=[eligible[i*len(eligible)//4096] for i in range(4096)]
run(['node','tests/dispatch.mjs',*sys.argv[1:]],input=json.dumps(cases),text=True,check=True)
