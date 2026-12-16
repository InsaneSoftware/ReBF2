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
parser.add_argument('--no-chain', action='store_true', help='dispatch each basic block separately')
parser.add_argument('--generic', action='store_true', help='retain general-purpose recompiler hooks')
parser.add_argument('--baseline', action='store_true', help='use original per-module optimization flags')
parser.add_argument('--layout', type=Path, help='optional numeric transition groups from layout.py')
parser.add_argument('--object-cache', type=Path, help='optional local cache for repeated runtime experiments')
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
    common = []
    if not args.baseline and not args.generic:
        # Specialize the shared header in the temporary build tree. The
        # browser driver never arms debugging hooks and always resumes RET.
        header = (src/'main/include/x86.h').read_text()
        for key in ('stl','d3dx','d3dx24'):
            if (src/key/'include/x86.h').read_text() != header:
                raise ValueError('incompatible runtime headers')
        replacements = {
            'extern uint32_t '+name+';': 'static constexpr uint32_t '+name+' = 0;'
            for name in ('g_watch_len','g_dirty_count','recomp_frame_watch')
        }
        replacements['extern const int recomp_resumable_stacks;'] = 'static constexpr int recomp_resumable_stacks = 1;'
        # The dispatch loop installs pending after every CALL, overriding
        # its synthetic continuation. Ordinary jumps can store EIP directly.
        replacements['void recomp_jump(X86 *c, uint32_t target);'] = (
            'static inline void recomp_jump(X86 *c, uint32_t target){c->eip=target;}')
        for before, after in replacements.items():
            if header.count(before) != 1:
                raise ValueError('unexpected x86.h declaration: '+before)
            header = header.replace(before, after)
        (work/'x86.h').write_text(header)
        common = ['-DBF2_STATIC_RUNTIME=1','-DRECOMP_STATIC_GUEST_ARENA=1','-I',work]
    chained = not (args.baseline or args.generic or args.no_chain)
    if chained:
        from chain import chain
        common.extend(['-DBF2_CHAIN=1','-DBF2_FAST_IMPORTS=1','-mbulk-memory'])
        exports += ' bind_fast'
    if args.layout:
        if not chained:
            raise ValueError('hot layouts require chaining')
        jobs[0][1].append('-DBF2_HOT=1')
        from layout import generate
        units = [src/name for name in manifest if name.endswith('.cpp') and
                 name.startswith(('main/units/', 'stl/units/', 'd3dx/units/'))]
        for key in ('stl','d3dx'):
            if (src/key/'include/intrinsics.h').read_bytes() != (src/'main/include/intrinsics.h').read_bytes():
                raise ValueError('incompatible intrinsic headers')
        for i,source in enumerate(generate(units,json.loads(args.layout.read_text()))):
            path = work/f'hot{i}.cpp'
            path.write_text(source)
            jobs.append((path,['-O2']))
    if args.object_cache:
        cache = args.object_cache.resolve()
        cache.mkdir(parents=True, exist_ok=True)
        compiler = run(['em++', '--version'], check=True, capture_output=True).stdout
        inputs = sha256(compiler)
        for item in sorted(src.glob('*/include/*')):
            inputs.update(item.read_bytes())
        if (work/'x86.h').exists():
            inputs.update((work/'x86.h').read_bytes())
        inputs.update(str([str(flag) for flag in common if flag != work]).encode())
        inputs.update(Path(__file__).read_bytes())

    def compile_one(item):
        i, (path, flags) = item
        obj = work/f'{i}.o'
        opt = [] if args.baseline or any(str(f).startswith('-O') for f in flags) else ['-O1']
        translated = None
        if i and chained and path.parent!=work and path.relative_to(src).parts[:2] in (('main','units'), ('stl','units'), ('d3dx','units')):
            translated = chain(path.read_text(), manifest).encode()
            flags = [f for f in flags if f != '-O1']
            opt = ['-O2']
        cached = None
        # Never cache driver.o (a 1 GiB unlinked arena). Relink after
        # every run, and publish only completed object files.
        if args.object_cache and i and path.parent!=work:
            signature = inputs.copy()
            signature.update(str((path, opt, flags, manifest[str(path.relative_to(src))])).encode())
            if translated is not None:
                signature.update(translated)
            cached = cache/(signature.hexdigest()+'.o')
            if cached.is_file():
                return cached
        if translated is not None:
            unit = work/f'{i}.cpp'
            unit.write_bytes(translated)
            path = unit
        run(['em++', *common, *opt, *flags, '-std=c++20', '-I', src/'main/include', '-c', path, '-o', obj], check=True)
        if path.parent == work:
            path.unlink()
        if cached:
            obj.replace(cached)
            return cached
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
