"""Check lookup and case labels against both D3DX extra translation units."""
from pathlib import Path
import re

for module in ['d3dx','d3dx24']:
    root=Path('build')/module/'build/extra'
    pairs=re.findall(r'\{0x(\w+),fn_(\w+)\}',(root/'table.cpp').read_text())
    table={int(k,16):int(v,16) for k,v in pairs}
    assert len(pairs)==len(table)>0
    groups=set()
    for path in (root/'sources.txt').read_text().splitlines():
        if path=='table.cpp':continue
        owner=None
        for line in (root/path).read_text().splitlines():
            if line.startswith('void fn_'):
                owner=int(line[8:16],16)
                assert owner not in groups
                groups.add(owner)
            elif line.startswith('case 0x'):
                pc=int(line[7:line.index('u:')],16)
                assert owner and table.pop(pc)==owner,hex(pc)
    assert not table and 0<len(groups)<len(pairs)
    print(module,len(pairs),'entries in',len(groups),'functions')
