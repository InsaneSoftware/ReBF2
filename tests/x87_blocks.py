"""Test lowered blocks with bounded, register-relative memory operands."""
from pathlib import Path
import json
import re
import sys
from subprocess import run

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'tools'))
from chain import block, local_x87, switch_group, switch_case

access = re.compile(r'\b(?:rd|wr)f?(?:8|16|32|64)\(')
address = re.compile(r'\(c->r\[([0-7])\] \+ (0x[0-9a-f]+)u\)|c->r\[([0-7])\]')
def bounded(body):
    if "goto " in body or "RECOMP_BACKEDGE" in body:return False
    allowed={'fset','fpush','fdrop','fpush_st','fcopy','fxch','fto_float','fx87','fx87_exact',
             'fstsw','fdivz','fcom','fucom','ST','recomp_return','recomp_jump','recomp_call'}
    if set(re.findall(r'\b(\w+)\(c[,)]',body))-allowed:return False
    for match in access.finditer(body):
        m=address.match(body,match.end())
        if not m or body[m.end()] not in ',)':
            return False
        reg=m[1] or m[3]
        if re.search(r'c->r\['+reg+r'\] [^;]*?=',body[:match.start()].split(';')[-1]) or re.search(
                r'c->r\['+reg+r'\] [+-]?=(?!=)',body[:match.start()]):
            return False
        if m[2] and (int(m[2],16)+1024)&0xffffffff>2048:
            return False
    return True

pcs=[]
live=0
def consider(pc,body):
    global live
    lowered=local_x87(body)
    if lowered!=body and bounded(body):
        pcs.append(int(pc,16))
        if 'fpush(c, bf2_fp' in lowered:
            live+=1

for module in ('main','stl','d3dx'):
    for unit in sorted(Path('generated/client/src',module,'units').rglob('*.cpp')):
        for m in block.finditer(unit.read_text()):
            consider(m[1],m[2])
regular=len(pcs)
for module in ('d3dx24/units','d3dx24/extra','d3dx/extra'):
    for unit in sorted(Path('generated/client/src',module).rglob('*.cpp')):
        for group in switch_group.finditer(unit.read_text()):
            cases=list(switch_case.finditer(group[0]))
            for i,m in enumerate(cases):
                end=cases[i+1].start() if i+1<len(cases) else len(group[0])
                consider(m[1],group[0][m.end():end])
print(regular,'regular,',len(pcs)-regular,'switch cases,',live,'with live results',flush=True)
assert regular>100 and len(pcs)>regular and live>0
run(['node','tests/x87_local.mjs',*sys.argv[1:],'--blocks'],input=json.dumps(pcs),text=True,check=True)
