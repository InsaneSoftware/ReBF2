"""Recursive descent from loader and relocated pointer seeds. Cache evidence by module."""
from common import BASE, MODULES, module, save
from collections import Counter, deque
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path
import os, json, pefile, translate as kit

from lift import emit, translator

def scan(name):
    base=BASE[name]
    path=module(name)
    image=kit.Image(path,base)
    engine=translator(image)
    pe=pefile.PE(str(path),fast_load=True)
    pe.parse_data_directories(directories=[0,9])
    seeds={base+pe.OPTIONAL_HEADER.AddressOfEntryPoint:'entry'}
    if hasattr(pe,'DIRECTORY_ENTRY_EXPORT'):
        for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols:
            if image.is_exec(base+symbol.address):
                seeds[base+symbol.address]='export'
    if pe.OPTIONAL_HEADER.DATA_DIRECTORY[9].Size:
        raise ValueError('review TLS callbacks in '+name)
    for target,source in sorted(image.relocated_pointers().items()):
        # Each locked D3DX image combines constants, GUIDs and vtables
        # with code in .text. Use the first export after the data padding.
        # Keep direct control-flow discovery independent from this seed filter.
        if name in ('d3dx9_24.dll','d3dx9_25.dll'):
            code=base+(0x29025 if name=='d3dx9_24.dll' else 0x29005)
            if target<code:continue
            if source<code and image.is_exec(target):
                seeds.setdefault(target,'reloc-vtable')
        if image.is_exec(target) and not image.is_exec(source):
            seeds.setdefault(target,'reloc-data')
    # MSVCP71 iomanip factories store relocated function pointers with
    # MOV [EAX], imm32 inside .text. These are not vtable/data relocations.
    if name=='msvcp71.dll':
        for rva in (0x27eb1,0x27ec3,0x27ed5,0x27ee7,0x27ef9):
            target=image.rd32(base+rva+2)
            if image.data[rva:rva+2]!=b'\xc7\x00' or rva+2 not in engine.slots or not image.is_exec(target):
                raise ValueError(hex(rva))
            seeds.setdefault(target,'stream-manipulator')
    # These three relocated addresses point into repeating 16-byte data
    # records inside .text, with a pointer in the first field. No direct
    # branch targets them. Leave any future direct references visible.
    excluded=[]
    if name=='BF2.exe':
        for rva in (0x34c0b0,0x34d0b0,0x34daf0):
            if seeds.get(base+rva)!='reloc-data':raise ValueError(rva)
            excluded.append(rva)
            del seeds[base+rva]
    def throws(t):
        r=t-base
        return image.data[r:r+2]==b'\xff\x25' and image.iat_names.get(
            int.from_bytes(image.data[r+2:r+6],'little'))=='_CxxThrowException'
    queue=deque(seeds)
    forms=Counter()
    occupied=bytearray(image.size)
    edges=[]
    indirect=[]
    issues=[]
    blocks={}
    while queue:
        start=queue.popleft()
        if start in blocks or not image.is_exec(start):continue
        pc=start
        block=[]
        while image.is_exec(pc) and not occupied[pc-base]:
            offset=pc-base
            line=next(image.md.disasm_lite(image.data[offset:offset+15],pc,1),None)
            if not line or line[2] in ('hlt','ud2'):
                issues.append([offset,'decode' if not line else line[2]])
                break
            _,length,m,op=line
            if any(occupied[offset:offset+length]):
                issues.append([offset,'overlap'])
                break
            occupied[offset]=1
            occupied[offset+1:offset+length]=bytes([2])*(length-1)
            forms[m]+=1
            block.append([offset,length])
            pc+=length
            if m.startswith(('j','loop')) or m=='call':
                if op.startswith('0x'):
                    t=int(op,16)
                    edges.append([offset,m,t-base])
                    if image.is_exec(t):queue.append(t)
                    else:issues.append([offset,'external',t])
                else:
                    indirect.append([offset,m,op])
                    if m=='jmp' and '[' in op and '0x' in op:
                        # Recover switch cases even when a table resides in .text.
                        for run in (block,block[-1:]):
                            emit(engine,run)
                            for target in engine.jumptables.get((base+run[0][0],base+offset),()):
                                if image.is_exec(target) and target not in seeds:
                                    seeds[target]='switch'
                                    queue.append(target)
                        image.md.detail=False
                if m!='jmp' and not (m=='call' and op.startswith('0x') and throws(t)):queue.append(pc)
                break
            if m=='int3' or m.startswith(('ret','iret')):break
        if block:
            blocks[start]=block
        elif occupied[start-base]==2:
            issues.append([start-base,'interior'])
    folder=Path('analysis/bf2-150')/name
    folder.mkdir(parents=True,exist_ok=True)
    body=dict(seeds={a-base:b for a,b in seeds.items()},runs=list(blocks.values()),direct=edges,indirect=indirect,issues=issues)
    (folder/'cfg.json').write_text(json.dumps(body,separators=(',',':')))
    missing=[[src,t] for src,m,t in edges if not 0<=t<image.size or occupied[t]!=1]
    result=dict(excluded_data_seeds=excluded,instructions=sum(forms.values()),mnemonics=dict(forms),seeds=dict(Counter(seeds.values())),
                decoded_bytes=occupied.count(1)+occupied.count(2),executable_extent=sum(h-l for l,h,_ in image.exec_ranges),
                direct=len(edges),indirect=len(indirect),issues=dict(Counter(i[1] for i in issues)),missing=len(missing))
    print(name,result['instructions'],result['issues'],flush=True)
    return result,dict(count=len(indirect),sample=indirect[:8]),dict(missing_edges=missing,issues=issues)

if __name__=='__main__':
    with ProcessPoolExecutor(int(os.getenv('JOBS','5'))) as pool:
        data=list(pool.map(scan,MODULES))
    for i,label in enumerate(['coverage','indirect-targets','decode-gaps']):
        save('reports/'+label+'.json',{n:d[i] for n,d in zip(MODULES,data)})
