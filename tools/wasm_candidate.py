"""Repair validated BF2 supplemental entry points in an isolated source tree."""
import argparse
from dataclasses import asdict
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
from bf_routes import ROUTES

from common import BASE, LOCK, ROOT, module
from lift import emit, kit, translator
from chain import block, extra_entry, extra_table
from recompcore.diagnostics import decode, record_fault
from recompcore.pe import Module, load_image
from recompcore.release import digest
from recompcore.wasm_abi import check_abi

SOURCE = ROOT/'generated/client/src'
EXTRA = Path('main/extra')
TABLE = EXTRA/'0000-table.cpp'
UNIT = EXTRA/'0001-unit0_0.cpp'
FIXTURE = 0x401000


def rewrite(path, pcs):
    source = path.read_text()
    prefix = source.split('void fn_',1)[0]
    marker = 'static const struct Entry {unsigned pc;Block fn;} entries[]={\n'
    tail = source.split(marker,1)[1].split('};',1)[1]
    decls = ''.join(f'void fn_{pc:08x}(X86*);\n' for pc in sorted(pcs))
    rows = ''.join(f'{{0x{pc:x},fn_{pc:08x}}},\n' for pc in sorted(pcs))
    path.write_text(prefix+decls+marker+rows+'};'+tail)


def successors(pc,size,mnemonic,text):
    # Indirect calls may lack a synthetic jump to the return address.
    result={int(a,16) for a in re.findall(r'recomp_(?:call|jump)\(c,\s*0x([0-9a-f]+)u\)',text)}
    if mnemonic=='call':
        result.add(pc+size)
    return sorted(result)


def stage(root, name, target, fixture, source=SOURCE, inherited=()):
    source = source.resolve(strict=True)
    manifest = json.loads((source/'manifest.json').read_text())
    for rel, sha in manifest.items():
        path = source/rel
        if not path.resolve().is_relative_to(source) or digest(path)!=sha:
            raise ValueError('source mismatch '+rel)
    image = load_image(kit,module(name),BASE[name])
    engine = translator(image)
    cfg = json.loads((ROOT/'analysis/bf2-150'/name/'cfg.json').read_text())
    widths = {image.base+off:size for run in cfg['runs'] for off,size in run}
    seeds = {image.base+int(off) for off in cfg['seeds']}
    linked = {int(pc,16) for pc,_ in extra_entry.findall((source/TABLE).read_text())}
    if not {int(pc,16) for pc in inherited}<=linked:
        raise ValueError('missing inherited supplemental entries')
    for unit in (source/'main/units').rglob('*.cpp'):
        linked.update(int(pc,16) for pc in re.findall(rb'^void fn_([0-9a-f]{8})\(',unit.read_bytes(),re.M))
    if fixture:
        linked.remove(FIXTURE)
        seeds.add(FIXTURE)
    if target in linked:
        return []
    if target not in seeds and target not in widths:
        raise ValueError('no independent callback or instruction boundary')
    pending, bodies = [target], {}
    while pending:
        pc = pending.pop()
        if pc in linked or pc in bodies:
            continue
        if len(bodies)>=4096 or not image.is_exec(pc):
            raise ValueError('unbounded or external transfer')
        off = image.core_module.rva(pc)
        decoded = next(image.md.disasm_lite(image.data[off:off+15],pc,1),None)
        if not decoded:
            raise ValueError(f'undecodable transfer at {pc:08x}')
        _,size,mnemonic,_ = decoded
        if widths.get(pc,size)!=size:
            raise ValueError('instruction length mismatch')
        text = '\n'.join(emit(engine,[[off,size]])).rstrip()+'\n'
        if engine.unmodelled or 'recomp_unmodelled(' in text or not block.fullmatch(text):
            raise ValueError(f'unsupported instruction at {pc:08x}')
        bodies[pc] = text
        pending.extend(successors(pc,size,mnemonic,text))
    shutil.copytree(source,root)
    if fixture:
        src = (root/UNIT).read_text()
        first = block.search(src)
        if int(first[1],16)!=target or set(bodies)!={target}:
            raise ValueError('unexpected fixture layout')
        (root/UNIT).write_text(src[:first.start()]+bodies[target]+src[first.end():])
        if digest(root/UNIT)!=manifest[str(UNIT)]:
            raise ValueError('regenerated fixture diverged')
    else:
        unit = EXTRA/f'repair_{target:08x}.cpp'
        if (root/unit).exists():
            raise ValueError('existing repair shard')
        (root/unit).write_text('#include "x86.h"\n#include "intrinsics.h"\n'+
                              '\n'.join(bodies[pc] for pc in sorted(bodies)))
        manifest[str(unit)] = digest(root/unit)
    pcs = {int(pc,16) for pc,_ in extra_entry.findall((root/TABLE).read_text())}
    if fixture:
        pcs.remove(target)
    rewrite(root/TABLE,pcs|bodies.keys())
    if fixture and digest(root/TABLE)!=manifest[str(TABLE)]:
        raise ValueError('regenerated lookup diverged')
    manifest[str(TABLE)] = digest(root/TABLE)
    extra_table((root/TABLE).read_text(),(p.read_text() for p in (root/EXTRA).glob('*.cpp') if p!=root/TABLE))
    if not fixture:
        (root/'manifest.json').write_text(json.dumps(manifest,indent=2,sort_keys=True)+'\n')
    return sorted(bodies)


def observed_modules():
    """Use the same address ranges as the guest, including callers in other DLLs."""
    init = SOURCE/'initializers'
    table = init/'modules.inc'
    if digest(table)!=json.loads((init/'manifest.json').read_text())[table.name]:
        raise ValueError('module table changed')
    files = json.loads(LOCK.read_text())['files']
    rows = re.findall(r'\{"([^"]+)", (\d+), (\d+), \d+, imports_\d+,',table.read_text())
    modules = {}
    for name,base,size in rows:
        if name in modules or name not in files or int(base)!=BASE.get(name,int(base)):
            raise ValueError('unexpected module '+name)
        modules[name] = Module(name,files[name],int(base),int(size))
    if not BASE.keys()<=modules.keys():
        raise ValueError('incomplete module table')
    return modules


def probe_stop(record,build,scenario,step,seed):
    reason = record.get('reason','')
    if (len(record.get('regs',[]))!=9 or not isinstance(reason,str) or
            not (reason in ('guest fault 2','guest fault 3','guest fault 6','guest fault 7',
                            'blocked guest callback','budget') or reason.startswith('unimplemented '))):
        raise ValueError('expected an x86 diagnostic stop')
    modules = observed_modules()
    fault = decode(record,modules.values(),build,scenario,step,seed)
    if fault.module in BASE and load_image(kit,module(fault.module),BASE[fault.module]).core_module!=modules[fault.module]:
        raise ValueError('unexpected guest image')
    return fault


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument('--fixture',action='store_true')
    mode.add_argument('--probe',type=Path)
    parser.add_argument('--module',choices=BASE,help='require the observed target to belong to this module')
    parser.add_argument('--wasm-sha256')
    parser.add_argument('--scenario',default='startup')
    parser.add_argument('--step',type=int,default=0)
    parser.add_argument('--seed',type=int,help='expected seed (defaults to the observed guest seed)')
    parser.add_argument('--diagnostics',type=Path,help='deduplicated fault directory outside staging')
    parser.add_argument('--out',required=True,type=Path)
    parser.add_argument('--link',action='store_true')
    parser.add_argument('--object-cache',type=Path,
                        help='use a separate object cache for this link (default: build/recovery-objects)')
    parser.add_argument('--browser-runner',type=Path,help='trusted project Python scene adapter')
    parser.add_argument('--release-root',type=Path,help='isolated directory for verified releases')
    args = parser.parse_args()
    if bool(args.browser_runner)!=bool(args.release_root):
        parser.error('specify both --browser-runner and --release-root')
    if args.release_root and (not args.link or args.fixture):
        parser.error('only a linked, observed fault may be published')
    if args.release_root and (args.scenario not in ROUTES
                              or args.seed is not None and not 0<=args.seed<=0xffffffff
                              or not 0<=args.step<len(ROUTES[args.scenario])):
        parser.error('unsupported replay scenario, checkpoint or seed')
    out = args.out.resolve()
    cache = (args.object_cache or ROOT/'build/recovery-objects').resolve()
    if args.object_cache and not args.link:
        parser.error('--object-cache requires --link')
    if args.link and (cache.is_relative_to(SOURCE) or cache.is_relative_to(out)
                      or out.is_relative_to(cache) or cache.is_relative_to(ROOT/'build/web')):
        parser.error('keep object cache separate from candidate, source snapshot and active output')
    fault = None
    if args.diagnostics and args.diagnostics.resolve().is_relative_to(out):
        parser.error('keep diagnostic evidence outside the candidate')
    if out.exists() or out.is_relative_to(SOURCE):
        parser.error('choose a new directory outside the source snapshot')
    target = FIXTURE
    base,source,inherited = ROOT/'build/web/bf2fx.wasm',SOURCE,[]
    if args.release_root:
        from recompcore.candidate import active_candidate
        base,inherited = active_candidate(args.release_root,base,'web/bf2fx.wasm')
        if inherited:
            release = base.parent.parent
            if any(path.resolve().is_relative_to(release) for path in (out,cache,args.diagnostics) if path):
                parser.error('keep staging, diagnostics and cache outside the active release')
            source = release/'src'
    if args.probe:
        if not args.wasm_sha256 or digest(base)!=args.wasm_sha256:
            parser.error('provide the SHA-256 of the Wasm observed in this run')
        record = json.loads(args.probe.read_text())['records'][-1]
        if args.release_root and record.get('build')!=args.wasm_sha256:
            raise ValueError('publication requires a matching Worker build observation')
        if args.release_root and 'seed' not in record:
            raise ValueError('publication requires the observed guest seed')
        seed=record.get('seed',0) if args.seed is None else args.seed
        if type(seed) is not int or not 0<=seed<=0xffffffff:
            raise ValueError('invalid observed guest seed')
        fault = probe_stop(record,args.wasm_sha256,args.scenario,args.step,seed)
        if args.diagnostics:
            record_fault(args.diagnostics,fault)
        if fault.category!='candidate' or fault.module not in BASE:
            raise ValueError('not a repairable missing entry: '+fault.category)
        if args.module and args.module!=fault.module:
            raise ValueError('not a missing entry in the requested image')
        args.module = fault.module
        target = fault.target
    elif args.module and args.module!='BF2.exe':
        parser.error('the fixture belongs to BF2.exe')
    out.parent.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=out.parent) as tmp:
        folder = Path(tmp)
        entries = stage(folder/'src',args.module or 'BF2.exe',target,args.fixture,source,inherited)
        if not entries:
            print('Already present in source. Check loaded Wasm and module identity.')
            return
        result = dict(entries=[f'{pc:08x}' for pc in entries],fixture=args.fixture,
                      original=args.wasm_sha256,status='pending-browser')
        if fault:
            result['observation']=asdict(fault)
            result['inherited']=inherited
            if args.release_root:
                result['routes']=ROUTES
        if args.link:
            if args.probe and digest(base)!=fault.build:
                raise ValueError('loaded Wasm changed while staging')
            env = os.environ.copy()
            if env.get('EMSDK'):
                env['PATH'] = str(Path(env['EMSDK'])/'upstream/bin')+os.pathsep+env['PATH']
            subprocess.run([sys.executable,ROOT/'tools/build_client.py','--src',folder/'src',
                            '--out',folder/'web','-j','1','--object-cache',cache],env=env,check=True)
            subprocess.run(['node','-e',"""
const fs=require('node:fs'), assert=require('node:assert/strict')
function abi(path){
    const m=new WebAssembly.Module(fs.readFileSync(path))
    return [WebAssembly.Module.imports(m),WebAssembly.Module.exports(m)]
}
assert.deepEqual(abi(process.argv[1]),abi(process.argv[2]))
""",base,folder/'web/bf2fx.wasm'],check=True)
            check_abi(base,folder/'web/bf2fx.wasm')
            result['build'] = digest(folder/'web/bf2fx.wasm')
        (folder/'candidate.json').write_text(json.dumps(result,indent=2)+'\n')
        if args.release_root:
            from recompcore.candidate import browser_runner, promote
            release = promote(folder,args.release_root,ROOT/'build/web/bf2fx.wasm',
                'web/bf2fx.wasm',['web/codec.wasm','web/vertex.wasm','src/manifest.json',str(Path('src')/TABLE)],
                list(ROUTES),
                browser_runner(args.browser_runner,timeout=1860))
            print(len(entries),'entries verified',release)
        else:
            folder.rename(out)
            print(len(entries),'entries staged',out)


if __name__=='__main__':
    main()
