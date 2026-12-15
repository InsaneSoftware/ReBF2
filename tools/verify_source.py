"""Compare the exported address map with the entire S1 instruction inventory."""
import json
from pathlib import Path
import re
import sys
from common import BASE, MODULES, digest, save

root = Path(sys.argv[1])
repeat = Path(sys.argv[2])
manifest = (root/'manifest.json').read_bytes()
if manifest != (repeat/'manifest.json').read_bytes():
    raise ValueError('non-reproducible generation')
for folder in (root,repeat):
    for name,h in json.loads(manifest)['files'].items():
        if digest((folder/name).read_bytes()) != h:
            raise ValueError(folder/name)
maps = json.loads((root/'source-map.json').read_bytes())
stats = {}
for name in MODULES:
    base = BASE[name]
    cfg = json.loads((Path('analysis/bf2-150')/name/'cfg.json').read_bytes())
    if cfg['issues']:
        raise ValueError(name,cfg['issues'][:10])
    expected = {base+r for run in cfg['runs'] for r,_ in run}
    emitted = set()
    for f in (root/'src'/name).glob('*.cpp'):
        for pc in re.findall(rb'/\* ([0-9a-f]{8}) ', f.read_bytes()):
            va = int(pc,16)
            if va in emitted:
                raise ValueError('duplicate',name,pc)
            emitted.add(va)
    if expected!=emitted:
        raise ValueError(name,len(expected-emitted),len(emitted-expected))
    entries = {row[0] for row in maps[name]}
    needed = set(map(int,cfg['seeds'])) | {e[2] for e in cfg['direct']}
    if needed-entries:
        raise ValueError('unmapped',name,len(needed-entries))
    stats[name] = dict(instructions=len(expected),blocks=len(entries),direct_edges=len(cfg['direct']),
                       indirect_sites=len(cfg['indirect']))
    print(name,stats[name])
save('reports/source-check.json',dict(modules=stats,manifest_sha256=digest(manifest),
     identical_generations=2))
