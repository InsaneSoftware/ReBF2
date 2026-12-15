"""Freeze local translation products once. Never import a PE loader here."""
from hashlib import sha256
from pathlib import Path
import json
import os
import shutil
import sys
import tempfile

snapshots = {'main': Path('generated/bf2-150'), **{
    key: Path('build', key, 'snapshot') for key in ('stl', 'd3dx', 'd3dx24')}}
zlib = Path(os.environ.get('BF2_ZLIB',
    '../MapleStory_v083_Recompile/tools/vendor/ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib'))
out = Path(sys.argv[1] if len(sys.argv) > 1 else 'generated/client')
if out.exists():
    raise SystemExit(f'{out} already exists. Choose a new output directory.')
out.parent.mkdir(parents=True, exist_ok=True)
with tempfile.TemporaryDirectory(dir=out.parent) as tmp:
    root = Path(tmp)/'client'
    src = root/'src'
    data = root/'data'
    for key, base in snapshots.items():
        hashes = json.loads((base/'manifest.json').read_text())['files']
        for name, expected in hashes.items():
            path = base/name
            if sha256(path.read_bytes()).hexdigest() != expected:
                raise ValueError(path)
            if name.startswith('memory/'):
                target = (data if key == 'main' else data/key)/name
            elif name.startswith('src/') and name.endswith('.cpp'):
                target = src/key/'units'/Path(name).parent.stem/path.name
            elif name.startswith('include/') or name in ('dispatch.cpp','LICENSE.recomp-kit'):
                target = src/key/name
            else:
                continue
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(path, target)
        if key != 'stl':
            extra = Path('build/extra') if key == 'main' else base.parent/'build/extra'
            dst = src/key/'extra'
            dst.mkdir()
            names = (extra/'sources.txt').read_text().splitlines()
            if not names or names[0] != 'table.cpp':
                raise ValueError(extra)
            for i, name in enumerate(names):
                if Path(name).name != name or not name.endswith('.cpp'):
                    raise ValueError(name)
                shutil.copyfile(extra/name, dst/f'{i:04}-{name}')
    if '#define ZLIB_VERSION "1.3.1"' not in (zlib/'zlib.h').read_text():
        raise ValueError('expected BF2_ZLIB pointing at zlib 1.3.1')
    (src/'zlib').mkdir()
    for path in zlib.iterdir():
        if path.suffix in ('.c', '.h', '.txt'):
            shutil.copyfile(path, src/'zlib'/path.name)
    for folder in (src, data):
        files = {str(p.relative_to(folder)): sha256(p.read_bytes()).hexdigest()
                 for p in sorted(folder.rglob('*')) if p.is_file()}
        (folder/'manifest.json').write_text(json.dumps(files, indent=2)+'\n')
        print(folder.name, len(files))
    root.rename(out)
