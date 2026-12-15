"""Test real instructions against the pinned translator. Keep every rejected address."""
from common import BASE, MODULES, module, save
import translate as kit
import json, os, re
from types import SimpleNamespace
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

kit.configure_intrinsics({})

def translator(image):
    return kit.Translator(image,set(),SimpleNamespace(eager_flags=True,x87_direct=True,
        allow_unmodelled='record all gaps in the audit'))

def emit(engine,run):
    image=engine.image
    addr=image.base+run[0][0]
    end=image.base+sum(run[-1])
    image.md.detail=True
    ins=[image.to_insn(i) for i in image.md.disasm(image.data[addr-image.base:end-image.base],addr)]
    if [i.addr-image.base for i in ins]!=[x for x,l in run]:raise ValueError(hex(addr))
    fn=kit.Function(addr,'code',end-addr,ins)
    fn.fallthrough=[image.base+x+l for x,l in run]
    engine.prepare(fn)
    lines=engine.translate(fn)
    return [re.sub(r'TAIL_FN\(([0-9a-f]{8})\)',r'recomp_jump(c,0x\1u)',line) for line in lines]

def lift(job):
    name,index,runs=job
    engine=translator(kit.Image(module(name),BASE[name]))
    folder=Path('analysis/bf2-150')/name
    errors=[]
    with (folder/f'{index:05}.cpp').open('w') as dst:
        dst.write('#include "x86.h"\n#include "intrinsics.h"\n')
        for run in runs:
            try:
                lines=emit(engine,run)
            except kit.TranslateError as e:
                errors.append([run[0][0],str(e)])
                continue
            dst.write('\n'.join(lines)+'\n')
    print(name,index,len(errors),len(engine.unmodelled),flush=True)
    return dict(module=name,rejected=errors,unmodelled=[[a-BASE[name],s] for a,s in engine.unmodelled])

def jobs():
    for name in MODULES:
        folder=Path('analysis/bf2-150')/name
        for old in folder.glob('*.cpp'): old.unlink()
        cfg=json.loads((folder/'cfg.json').read_bytes())
        starts=set(cfg['seeds'])|{t for _,_,t in cfg['direct']}
        runs=[]
        for run in cfg['runs']:
            starts.add(sum(run[-1]))
        for run in cfg['runs']:
            for pair in run:
                if pair==run[0] or pair[0] in starts:runs.append([])
                runs[-1].append(pair)
        runs.sort(key=lambda r:r[0][0])
        for i in range(0,len(runs),4000):
            yield name,i//4000,runs[i:i+4000]

if __name__=='__main__':
    with ProcessPoolExecutor(int(os.getenv('JOBS','7'))) as pool:
        data=list(pool.map(lift,jobs()))
    save('reports/unsupported.json',[v for v in data if v['rejected'] or v['unmodelled']])
