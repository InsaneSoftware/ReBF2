"""Validate the exported call forms and pass only numeric fixtures to Node."""
from pathlib import Path
from subprocess import run
import json
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from chain import direct_calls, remaining_call

cases=[]
total=unknown=0
start=re.compile(r'(?:case 0x([a-f0-9]+)u?: \{|void fn_([a-f0-9]+)\(X86 \*RECOMP_CTX c\) \{)\n'
                 r'    \{   /\* [a-f0-9]+ CALL [^\n]+\n'
                 r'(?:        uint32_t t_ = (?:rd32\((0x[a-f0-9]+)u\)|c->r\[([0123567])\]);\n)?\Z')
for path in sorted(Path('generated/client/src').rglob('*.cpp')):
    source=path.read_text()
    lowered=direct_calls(source)
    total+=source.count('recomp_call(')
    unknown+=source.count('recomp_unknown_call(')-lowered.count('recomp_unknown_call(')
    switched='switch(c->eip)' in source
    for m in remaining_call.finditer(source):
        marked='recomp_unknown_call(' in m[0]
        if not marked and not switched:
            continue
        prefix=start.search(source[max(0,m.start()-210):m.start()])
        if prefix is None:
            continue
        a,b,ptr,reg=prefix.groups()
        pc=int(a or b,16)
        ret=int(re.search(r'0x[a-f0-9]+',m[1])[0],16)
        assert bool(m[2])==bool(ptr or reg)
        cases.append([pc,ret,int(m[3][:-1],16) if m[3] else None,
                      int(ptr,16) if ptr else None,int(reg) if reg else None,marked])
print(total,'verified tails,',unknown,'with synthetic unknown markers,',len(cases),'single-call fixtures',flush=True)
assert any(c[-1] for c in cases) and any(not c[-1] for c in cases)
assert any(c[2] is None for c in cases)
marker='        recomp_unknown_call(c, 0x1234u); return;\n'
assert direct_calls(marker)==marker
for invalid in ['recomp_call(c, 0x1234u);\n'+marker,'recomp_shim_call(c, t_);']:
    try:
        direct_calls(invalid)
    except ValueError:
        continue
    raise AssertionError('accepted unsupported call')
if sys.argv[1:]:
    run(['node','tests/direct_calls.mjs',*sys.argv[1:]],input=json.dumps(cases),text=True,check=True)
