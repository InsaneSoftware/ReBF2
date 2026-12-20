"""Static follow-up for callbacks passed as relocated immediate arguments."""
from math_lanes import packed
from common import BASE, MODULES, module
from lift import translator, emit, kit
import json, re, os, subprocess
from pathlib import Path
from collections import deque
from concurrent.futures import ProcessPoolExecutor

folder=Path('build/extra')
folder.mkdir(parents=True,exist_ok=True)

def extra(name):
    base=BASE[name]
    image=kit.Image(module(name),base)
    tr=translator(image)
    path=Path('analysis/bf2-150')/name
    known={base+a for run in json.loads((path/'cfg.json').read_bytes())['runs'] for a,_ in run}
    # A callback may be stored into an object or a stack slot by MOV r/m32, imm32.
    entries=set()
    for f in path.glob('*.cpp'):
        entries.update(int(a,16) for a in re.findall(r'void fn_([a-f0-9]{8})',f.read_text()))
    pending=deque()
    for f in path.glob('*.cpp'):
        for site,value in re.findall(r'/\* ([0-9a-f]{8}) MOV [^,]+,0x([0-9a-f]+) \*/',f.read_text()):
            addr=int(value,16)
            if name in ('BF2.exe','BF2Audio.dll') and image.is_exec(addr) and addr not in known and addr-base not in (0x34c0b0,0x34d0b0,0x34daf0):
                pending.append(addr)
        if name in ('RendDX9.dll','SwiffPlayer.dll'):
            # Renderer factory callbacks are also assembled in local records,
            # e.g. 0307de54 stores 0307c950 for the EXE dispatcher at 0044eb48.
            for value in re.findall(r'MOV dword ptr \[EBP [^\]]*\],0x([0-9a-f]+)',f.read_text()):
                addr=int(value,16)
                if image.is_exec(addr) and addr not in known:pending.append(addr)
    for site in sorted(tr.slots):
        if image.data[site-1] in (104,*range(184,192)) and base+site-1 in known:
            addr=image.rd32(base+site)
            if name=="d3dx9_24.dll" and not 0x8829025<=addr<0x89f5000:continue
            if name=="d3dx9_25.dll":
                # Only scan compiler code. The module
                # also contains constants within executable sections.
                if not 0x8429005<=addr<0x8600000:continue
            if image.is_exec(addr) and addr not in known:pending.append(addr)
    if name in ('d3dx9_24.dll','d3dx9_25.dll'):
        old=name=='d3dx9_24.dll'
        lo,hi=(0xdddd2,0xdde5c) if old else (0xde0da,0xde1f1)
        math_sites=range(0x1ee5e8,0x1ee691) if old else range(0x20823a,0x208428)
        # Conversion function pairs stored at +8c/+90 and called at 084de7e8.
        for site in sorted(tr.slots):
            if lo<=site<=hi and image.rd32(base+site-4) in (0x8c,0x90):
                pending.append(image.rd32(base+site))
            # CPU-specific D3DX math dispatch table, e.g. 0843f020.
            if site in math_sites:
                pending.append(image.rd32(base+site))
    # Additional observed callbacks use the same locked VA layout.
    if name=='SwiffPlayer.dll':
        pending.extend((0x6007f50,0x60051f0,0x6005160,0x60050b0))  # calls at 0x44eb48 and 0x606f3bb
    if name=='dice_py.dll':
        # CPython installs function pointers via MOV, including 0202c3ab.
        for site in sorted(tr.slots):
            dest=image.rd32(base+site)
            if image.is_exec(dest) and not dest%16 and (site>=0xc8000 or 0xc7 in image.data[site-6:site-1]):
                pending.append(dest)
    if name=='BF2.exe':pending.append(0x7f2ed0)
    if name=="RendDX9.dll":pending.extend((0x3051940,0x30272c0,0x3046660,0x3170ce0,0x3171a00))  # renderer factory and draw callbacks
    if name=='d3dx9_25.dll':
        pending.extend((0x84e092d,0x84e08d5))  # observed during image format probing
        # Image readers install callbacks with MOV r/m32,imm32, including
        # 085c374f -> 085c2c10 and 085c2bcf -> 085c2b40. Limit this scan to
        # decoded stores with a relocated immediate in the locked module.
        for site in sorted(tr.slots):
            if not (0x85c112e<=base+site<0x85c138c or 0x85c2bc9<=base+site<0x85c379b):continue
            dest=image.rd32(base+site)
            if not image.is_exec(dest):continue
            for size in (2,3,6):
                start=site-size
                if base+start not in known or image.data[start]!=0xc7:continue
                ins=next(image.md.disasm_lite(image.data[start:site+4],base+start,1),None)
                if ins and ins[1]==size+4 and ins[2]=='mov':
                    pending.append(dest)
                    break
    if name=="d3dx9_25.dll":pending.extend((0x851d23e,0x856f2cc,0x850a861,0x850a7c4))  # sort callback at 0x8429d47
    seen=set()
    targets=set()
    lines=['#include "x86.h"','#include "intrinsics.h"']
    while pending:
        pc=pending.popleft()
        if pc in entries or pc in seen:continue
        if not image.is_exec(pc):raise ValueError(hex(pc))
        seen.add(pc)
        off=pc-base
        _,size,op,args=next(image.md.disasm_lite(image.data[off:off+15],pc,1))
        # Newly reached renderer factories also pass constructor callbacks
        # as relocated PUSH imm32, e.g. 0x03026b10 -> 0x03027290.
        if name in ('RendDX9.dll','SwiffPlayer.dll') and size==5 and image.data[off]==0x68 and off+1 in tr.slots:
            addr=image.rd32(pc+1)
            if image.is_exec(addr):pending.append(addr)
        # Swiff's factory registration stores callbacks into local records
        # inside newly reached functions as well (060a9759 -> 060a95a0).
        if name in ('SwiffPlayer.dll','RendDX9.dll') and op=='mov' and size>=5 and off+size-4 in tr.slots:
            addr=image.rd32(pc+size-4)
            if image.is_exec(addr) and addr%16==0:pending.append(addr)
        # BF2 factories discovered in this pass install additional callbacks
        # through register immediates, e.g. 007719f5 -> 006d8810.
        if name in ('BF2.exe','BF2Audio.dll') and op=='mov' and size>=5:
            addr=image.rd32(pc+size-4)
            if (args.endswith(', '+hex(addr)) and not addr%16 and image.is_exec(addr)
                    and addr-base not in (0x34c0b0,0x34d0b0,0x34daf0)):
                pending.append(addr)
        body=emit(tr,[[off,size]])
        # Packed float interleave is a lane shuffle, including for NaNs.
        regs=re.fullmatch(r'xmm([0-7]), xmm([0-7])',args)
        mem=re.fullmatch(r'xmm([0-7]), xmmword ptr \[ebp - (0x[0-9a-f]+)\]',args)
        if op in ('unpcklps','unpckhps') and (regs or mem):
            dst,src=(regs or mem).groups()
            k=0 if op=='unpcklps' else 2
            def source(i):
                if mem:return f'rd32(c->r[R_EBP]-{src}u+{4*i}u)'
                return f'c->xmm[{src}][{i}]'
            lanes=','.join(f'c->xmm[{dst}][{i}],{source(i)}' for i in (k,k+1))
            stmt=f'    uint32_t lanes[4]={{{lanes}}}; __builtin_memcpy(c->xmm[{dst}],lanes,16);'
            body=[stmt if 'recomp_unmodelled(' in line else line for line in body]
        if any('recomp_unmodelled(' in line for line in body):
            stmt=packed(op,args)
            if stmt:body=[stmt if 'recomp_unmodelled(' in line else line for line in body]
        lines.extend(body)
        for t in re.findall(r'recomp_(?:call|jump)\(c,\s*(0x[0-9a-f]+)u\)',' '.join(body)):
            pending.append(int(t,16))
            targets.add(int(t,16))
    if "recomp_unmodelled(" in " ".join(lines) or tr.unmodelled:raise ValueError((tr.unmodelled[:4],[line for line in lines if "recomp_unmodelled(" in line][:5]))
    print(name,len(seen),flush=True)
    return lines,sorted(seen),targets & known

def packed_entries(chunk,bodies,owners):
    # Group only D3DX instructions. A single invocation still retires one
    # instruction and returns to the scheduler at the original boundary.
    for start in range(0,len(chunk),32):
        group=chunk[start:start+32]
        owner=group[0]
        yield f'void fn_{owner:08x}(X86 *RECOMP_CTX c) {{ switch(c->eip) {{'
        for pc in group:
            owners[pc]=owner
            body=bodies[pc].split('{',1)[1].rstrip()
            assert body.endswith('}')
            yield f'case 0x{pc:x}u: {{'+body[:-1]+'return; }'
        yield 'default: __builtin_trap(); } }'


def write_table(all_entries,owners):
    with (folder/'table.cpp').open('w') as f:
        print('#include "x86.h"\nusing Block=void(*)(X86*);',file=f)
        for a in sorted(set(owners.values())):print(f'void fn_{a:08x}(X86*);',file=f)
        print('static const struct Entry {unsigned pc;Block fn;} entries[]={',file=f)
        for a in sorted(all_entries):print(f'{{0x{a:x},fn_{owners[a]:08x}}},',file=f)
        print('''};
Block extra_lookup(unsigned pc){
    unsigned l=0,h=sizeof(entries)/sizeof(Entry);
    while(l<h){
        unsigned m=(l+h)/2;
        if(entries[m].pc==pc)return entries[m].fn;
        if(entries[m].pc<pc)l=m+1;else h=m;
    }
    return nullptr;
}''',file=f)

if __name__=='__main__':
    with ProcessPoolExecutor(5) as pool:
        parts=list(pool.map(extra,MODULES))
    all_entries=set()
    owners={}
    sources=["table.cpp"]
    for i,(lines,entries,refs) in enumerate(parts):
        if not entries:continue
        all_entries.update(entries)
        for j in range(0,len(entries),4000):
            chunk=entries[j:j+4000]
            code=['#include "x86.h"','#include "intrinsics.h"']
            # Each generated instruction has a standalone entry.
            if not j:
                bodies={int(x[:8],16):'void fn_'+x for x in '\n'.join(lines).split('void fn_')[1:]}
            if MODULES[i] in ('d3dx9_24.dll','d3dx9_25.dll'):
                code.extend(packed_entries(chunk,bodies,owners))
            else:
                owners.update((a,a) for a in chunk)
                code.extend(bodies[a] for a in chunk)
            sources.append(f'unit{i}_{j}.cpp')
            (folder/sources[-1]).write_text('\n'.join(code))
    write_table(all_entries,owners)
    (folder/'sources.txt').write_text('\n'.join(sources)+'\n')
