"""Verify the observed D3DX inputs and prepare indexed files on the RAM disk."""
from common import digest, module, save
from resources import archive
from pathlib import Path
import json

out=Path('build/fx')
out.mkdir(exist_ok=True)
raw=json.loads(Path('build/browser.json').read_bytes())
effect=raw['records'][-1]['effects'][0]
if raw['gpu']['errors'] or effect['name']!='StaticMesh.fx':
    raise ValueError('expected clean static mesh startup')
with archive('Shaders_client.zip') as z:
    names={n.lower():n for n in z.namelist() if not n.endswith('/')}
    for item in [effect,*effect['includes']]:
        name=item.get('path',effect['name']).split('/')[-1].lower()
        if digest(z.read(names[name]))!=item['sha256']:raise ValueError(name)
    mapping=[]
    for idx,key in enumerate(sorted(names)):
        filename=f'S{idx:04d}.FX'
        mapping.append(filename+' '+key)
        (out/filename).write_bytes(z.read(names[key]))
    (out/'FILES.TXT').write_text('\n'.join(mapping)+'\n')
    (out/'MAIN.FX').write_bytes(z.read(effect['name']))
(out/'MACROS.TXT').write_bytes(('\n'.join(k+'='+v for k,v in effect['macros'])+'\n').encode('ascii'))
(out/'D3DX9_25.DLL').write_bytes(module('d3dx9_25.dll').read_bytes())
save('build/effect-input.json',effect)
