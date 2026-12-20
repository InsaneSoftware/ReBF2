"""Check normal i386 return paths without executing guest exports."""
if __name__=="__main__":
    import hashlib
    import json
    from pathlib import Path
    import sys
    sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
    from common import module
    import pefile

import capstone as cs
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_REG_EBP


def trace(image,rva,decoder,limit=512):
    # Several VC7.1 methods share an epilogue. A linear scan may find
    # an unrelated method's RET. Never enter a called subroutine.
    pending=[rva]
    visited={}
    pops=set()
    while pending:
        pc=pending.pop()
        if pc in visited:
            continue
        section=image.get_section_by_rva(pc)
        if len(visited)>=limit or not section or not section.IMAGE_SCN_MEM_EXECUTE:
            raise ValueError('unexpected guest return path')
        ins=next(decoder.disasm(image.get_data(pc,15),pc,count=1))
        visited[pc]=ins
        if ins.mnemonic=='ret':
            pops.add(ins.operands[0].imm if ins.operands else 0)
            continue
        if ins.group(cs.CS_GRP_JUMP):
            if ins.operands[0].type!=X86_OP_IMM:
                raise ValueError('indirect guest epilogue')
            pending.append(ins.operands[0].imm)
            if ins.mnemonic=='jmp':
                continue
        if ins.mnemonic not in ('int3','ud2'):
            pending.append(pc+ins.size)
    if len(pops)!=1:
        raise ValueError(('inconsistent stack cleanup',pops))
    return pops.pop(),visited


def inspect_export(image,rva,decoder):
    pop,ops=trace(image,rva,decoder,1024)
    if pop%4:
        raise ValueError('unaligned guest cleanup')
    offsets=set()
    for op in ops.values():
        for arg in op.operands:
            if (arg.type==X86_OP_MEM and arg.mem.base==X86_REG_EBP and not arg.mem.index
                    and arg.mem.disp>=8 and arg.access&cs.CS_AC_READ and op.mnemonic!='lea'):
                offsets.add(arg.mem.disp)
    return dict(pop=pop,ebp_reads=sorted(offsets),entry=image.get_data(rva,8).hex())


if __name__=='__main__':
    decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
    decoder.detail=True
    result={}
    for name,request in json.load(sys.stdin).items():
        path=Path(request['path']) if 'path' in request else module(name)
        data=path.read_bytes()
        if hashlib.sha256(data).hexdigest()!=request['sha256']:
            raise ValueError('unexpected guest image '+name)
        with pefile.PE(data=data,fast_load=True) as image:
            if image.FILE_HEADER.Machine!=0x14c:
                raise ValueError(name)
            image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            exports={e.name.decode():e.address for e in image.DIRECTORY_ENTRY_EXPORT.symbols if e.name and not e.forwarder}
            for api in request['names']:
                result[name.lower()+'!'+api]=inspect_export(image,exports[api],decoder)
    print(json.dumps(result))
