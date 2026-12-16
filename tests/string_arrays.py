"""Check that every block used by each constructor shortcut is pinned."""
import sys
from pathlib import Path
root=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(root/'tools'))
from chain import block,string_array_prefixes

common={'00c01e77','00c0495d','00c0496f','00c04972','00c01e88','00c0124b'}
callers={'0069eca0','0069ecc0'}
pcs=common|callers|{'0069eca8','0069ecc8'}
bodies={}
for module in ['main','stl']:
    for unit in (root/'generated/client/src'/module/'units').glob('*/*.cpp'):
        source=unit.read_text()
        for pc in pcs-bodies.keys():
            at=source.find('void fn_'+pc+'(')
            if at>=0:
                bodies[pc]=block.match(source,at)[0]
assert set(string_array_prefixes(bodies))==callers
for pc in pcs:
    expected=set() if pc in common else callers-{pc[:-1]+'0'}
    assert set(string_array_prefixes({**bodies,pc:bodies[pc]+' '}))==expected
    assert set(string_array_prefixes({k:v for k,v in bodies.items() if k!=pc}))==expected
