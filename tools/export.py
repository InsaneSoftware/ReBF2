"""Build a local source snapshot from reviewed translation products."""
from common import CORE, BASE, KIT, LOCK, MODULES, digest, module, save
from pathlib import Path
import json,pefile,re,shutil,sys,translate as kit

if CORE:
    from recompcore.pe import imports
out=Path(sys.argv[1])
out.mkdir(parents=True,exist_ok=False)
(out/'include').mkdir()
(out/'memory').mkdir()
for h in ('x86.h','intrinsics.h'):
    shutil.copyfile(KIT/'runtime'/h,out/'include'/h)
shutil.copyfile(KIT/'LICENSE',out/'LICENSE.recomp-kit')
shutil.copyfile(LOCK,out/'inputs.lock.json')
if json.loads(Path('reports/unsupported.json').read_text()):raise ValueError('translation gaps')
summary={}
maps={}
for name in MODULES:
    src=Path('analysis/bf2-150')/name
    base=BASE[name]
    path=module(name)
    image=kit.Image(path,base)
    p=pefile.PE(str(path),fast_load=True)
    p.parse_data_directories(directories=[0,1,13])
    if hasattr(p,'DIRECTORY_ENTRY_DELAY_IMPORT'):raise ValueError('delay imports')
    (out/'memory'/(name+'.bin')).write_bytes(image.data)
    summary[name]=dict(base=base,size=len(image.data),entry=p.OPTIONAL_HEADER.AddressOfEntryPoint,
        imports=imports(p,image.preferred_base) if CORE else [[j.address-image.preferred_base,i.dll.decode(),j.name.decode() if j.name else j.ordinal]
                 for i in p.DIRECTORY_ENTRY_IMPORT for j in i.imports],
        exports=[[s.address,s.name.decode() if s.name else None,s.ordinal] for s in
                 (p.DIRECTORY_ENTRY_EXPORT.symbols if hasattr(p,'DIRECTORY_ENTRY_EXPORT') else [])])
    dst=out/'src'/name
    dst.mkdir(parents=True)
    rows=[]
    targets=set()
    for f in sorted(src.glob('*.cpp')):
        text=f.read_text()
        if 'recomp_unmodelled(' in text:raise ValueError(f)
        targets.update(int(t,16)-base for t in re.findall(
            r'recomp_(?:jump|call)\(c,\s*(0x[0-9a-f]+)u\)',text))
        funcs=[(int(line[8:16],16),idx) for idx,line in enumerate(text.splitlines(),1) if line.startswith('void fn_')]
        fn=f'{funcs[0][0]-base:08x}.cpp'
        rows.extend([a-base,fn,line] for a,line in funcs)
        # V8 limits one module to a million functions. Share a static
        # entry point across 32 blocks without moving source lines.
        owners={a:a for a,_ in funcs}
        if name=='d3dx9_24.dll':
            lines=text.splitlines(keepends=True)
            # Bound V8 locals for long straight-line runs as well.
            first=0
            for i,(a,line) in enumerate(funcs):
                start=funcs[first][0]
                owners[a]=start
                prefix='void fn_%08x(X86 *RECOMP_CTX c) { switch(c->eip){ '%start if a==start else 'return; '
                lines[line-1]=prefix+f'case 0x{a:x}: {{\n'
                if (i-first==31 or i+1==len(funcs) or
                    (funcs[i+2][1] if i+2<len(funcs) else len(lines)+1)-funcs[first][1]>4200):
                    first=i+1
                    end=funcs[i+1][1]-2 if i+1<len(funcs) else len(lines)-1
                    lines[end]=lines[end].rstrip()+' return; default: __builtin_trap(); }}\n'
            text=''.join(lines)
        with (dst/fn).open('w') as w:
            w.write(text)
            w.write('using Block = void(*)(X86*);\n')
            w.write(f'Block lookup_{funcs[0][0]:08x}(unsigned pc) {{switch(pc){{\n')
            for a,_ in funcs:w.write(f'case 0x{a:x}: return fn_{owners[a]:08x};\n')
            w.write('default: return nullptr;}}\n')
    maps[name]=rows
    cfg=json.loads((src/'cfg.json').read_bytes())
    entries={row[0] for row in rows}
    if targets-entries:
        raise ValueError((name,len(targets-entries),sorted(targets-entries)[:10]))
    summary[name]['static_targets']=len(targets)
    if len(entries)!=len(rows) or any(t not in entries for _,_,t in cfg['direct']):raise ValueError(name)
    if set(map(int,cfg['seeds']))-entries:raise ValueError('missing seed '+name)
save(out/'memory/layout.json',summary)
(out/'source-map.json').write_text(json.dumps(maps,separators=(',',':')))
starts=sorted(BASE[n]+a for n,rows in maps.items() for a,f,l in rows if l==3)
with (out/'dispatch.cpp').open('w') as w:
    w.write('#include "x86.h"\nusing Block = void(*)(X86*);\n')
    for a in starts:w.write(f'Block lookup_{a:08x}(unsigned);\n')
    w.write('Block bf2_lookup(unsigned pc) {\n')
    for a in reversed(starts):w.write(f'if(pc>=0x{a:x})return lookup_{a:08x}(pc);\n')
    w.write('return nullptr;}\n')
save(out/'manifest.json',dict(entries=sum(map(len,maps.values())),files={str(f.relative_to(out)):digest(f.read_bytes()) for f in out.rglob('*') if f.is_file()}))
