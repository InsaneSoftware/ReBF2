"""Check every entry and its physical group against the source-only export."""
from pathlib import Path
import re
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from chain import block, extra_table, extra_unit, extra_width

folder=Path('generated/client/src/main/extra')
table,*units=sorted(folder.glob('*.cpp'))
rewritten=extra_table(table.read_text(),(p.read_text() for p in units))
rows=re.findall(r'^\{0x(\w+),bf2_extra_(\w+)\},$',rewritten,re.M)
assert len(rows)>0
mapping={int(pc,16):int(owner,16) for pc,owner in rows}
assert len(mapping)==len(rows)
assert list(mapping)==sorted(mapping)
names=set()
for path in units:
    original=path.read_text()
    pcs=[int(m[1],16) for m in block.finditer(original)]
    compiled=extra_unit(original)
    assert compiled.count('void bf2_extra_')==(len(pcs)+extra_width-1)//extra_width
    entries=[]
    for name,body in re.findall(r'void bf2_extra_(\w+)\(.*?switch\(c->eip\)\{(.*?)default:',compiled,re.S):
        owner=int(name,16)
        assert owner not in names
        names.add(owner)
        local=[int(key,16) for key in re.findall(r'case 0x(\w+): goto L',body)]
        assert 0<len(local)<=extra_width and local[0]==owner
        for pc in local:
            assert mapping.pop(pc)==owner
        entries.extend(local)
    assert pcs==entries
assert not mapping
assert len(names)==rewritten.count('void bf2_extra_')
print(len(rows),'supplemental addresses checked in',len(names),'functions')

sample=units[0].read_text()
first=next(block.finditer(sample))
pc=first[1]
line=f'void fn_{pc}(X86*);\n'
item=f'{{0x{int(pc,16):x},fn_{pc}}},\n'
for broken,sources in [(line,[first[0]]),(item,[first[0]]),
                       (line+item,[first[0],first[0]]),(line+item.replace('0x','0x1'),[first[0]])]:
    try:
        extra_table(broken,sources)
    except ValueError:
        continue
    raise AssertionError('accepted malformed table')
