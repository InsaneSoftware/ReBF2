"""Verify every grouped D3DX24 entry against its address map and shard lookup."""
import json
import re
import sys
from itertools import groupby
from pathlib import Path

root=Path(sys.argv[1] if len(sys.argv)>1 else 'build/d3dx24/snapshot')
name='d3dx9_24.dll'
base=json.loads((root/'memory/layout.json').read_text())[name]['base']
rows=json.loads((root/'source-map.json').read_text())[name]
seen=set()
groups=set()
for filename,entries in groupby(rows,key=lambda row:row[1]):
    text=(root/'src'/name/filename).read_text()
    lines=text.splitlines()
    table={int(a,16):int(b,16) for a,b in re.findall(r'case 0x(\w+): return fn_(\w+);',text)}
    owner=None
    for offset,_,line in entries:
        pc=base+offset
        source=lines[line-1]
        if source.startswith('void fn_'):
            owner=int(source[8:16],16)
            assert owner==pc
            groups.add(owner)
        assert owner and f'case 0x{pc:x}: {{' in source and table.pop(pc)==owner,hex(pc)
        assert pc not in seen
        seen.add(pc)
    assert not table
assert 0<len(groups)<len(seen)
print(len(seen),'entries in',len(groups),'functions')
