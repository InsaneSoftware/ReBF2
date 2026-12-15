"""Build the full WebGPU client from C/C++ only. Requires Python 3 and emsdk."""
from concurrent.futures import ThreadPoolExecutor
from hashlib import sha256
from pathlib import Path
from subprocess import run
import argparse
import json
import os
import tempfile

root = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument('--baseline', action='store_true', help='use original per-module optimization flags')
parser.add_argument('--src', type=Path, default=root/'generated/client/src')
parser.add_argument('--out', type=Path, default=root/'build/web')
parser.add_argument('-j', type=int, default=int(os.environ.get('JOBS', '4')))
args = parser.parse_args()
src, out = args.src.resolve(), args.out.resolve()
manifest = json.loads((src/'manifest.json').read_text())
for name, digest in manifest.items():
    path = src/name
    if path.suffix not in ('.h', '.cpp', '.c', '.txt', '.recomp-kit') or not path.resolve().is_relative_to(src):
        raise ValueError(name)
    if sha256(path.read_bytes()).hexdigest() != digest:
        raise ValueError(f'snapshot changed: {name}')

jobs = [(root/'runtime/driver.cpp', ['-O2','-DBF2_FX24=1','-DBF2_D3DX_ENABLED=1'])]
def group(key, subdir, flags):
    files = sorted(name for name in manifest if name.startswith(f'{key}/{subdir}/') and name.endswith('.cpp'))
    if not files:
        raise ValueError(f'missing {key}/{subdir}')
    jobs.extend((src/name, flags) for name in files)

for key in ('stl','main','d3dx','d3dx24'):
    dispatch = key+'/dispatch.cpp'
    if dispatch not in manifest:
        raise ValueError(dispatch)
    jobs.append((src/dispatch, [] if key == 'main' else [f'-Dbf2_lookup={key}_lookup']))
    if key.startswith('d3dx'):
        group(key, 'extra', [f'-Dextra_lookup={key}_extra_lookup'])
    group(key, 'units', ['-I', src/key/'include'] + (['-O1'] if key == 'd3dx' else []))
group('main', 'extra', [])

exports = 'pop_float push_float fx24 capacity guest control_addr regs cpu_bytes last count enter run'
codec = 'adler32 deflate inffast inflate inftrees trees zutil'
out.mkdir(parents=True, exist_ok=True)
with tempfile.TemporaryDirectory(dir=out) as tmp:
    work = Path(tmp)
    def compile_one(item):
        i, (path, flags) = item
        obj = work/f'{i}.o'
        opt = [] if args.baseline or any(str(f).startswith('-O') for f in flags) else ['-O1']
        run(['em++', *opt, *flags, '-std=c++20', '-I', src/'main/include', '-c', path, '-o', obj], check=True)
        return obj

    with ThreadPoolExecutor(args.j) as pool:
        objects = []
        for obj in pool.map(compile_one, enumerate(jobs)):
            objects.append(obj)
            if len(objects)%25 == 0:
                print(f'{len(objects)}/{len(jobs)}', flush=True)
    run(['wasm-ld','--no-entry','--export-memory', *['--export='+s for s in exports.split()],
         '--strip-debug','--initial-memory=1090519040','--max-memory=1090519040',
         '--import-undefined', *objects, '-o', work/'bf2fx.wasm'], check=True)
    run(['emcc','-O2','-DNO_GZIP','--no-entry','-sSTANDALONE_WASM','-sFILESYSTEM=0',
         '-sINITIAL_MEMORY=33554432',
         '-sEXPORTED_FUNCTIONS=_malloc,_free,_adler32,_inflateInit2_,_inflate,_inflateEnd,_deflateInit2_,_deflate,_deflateEnd,_zlibVersion',
         *[src/'zlib'/(s+'.c') for s in codec.split()],'-o',work/'codec.wasm'], check=True)
    for name in ('bf2fx.wasm','codec.wasm'):
        (work/name).replace(out/name)
        print(name, (out/name).stat().st_size)
