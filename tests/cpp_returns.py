"""Inspect normal return cleanup in the pinned i386 C++ import fixtures."""
import json
from pathlib import Path
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import LOCK,module
import capstone as cs
from capstone.x86 import X86_OP_IMM,X86_OP_MEM,X86_REG_EBP,X86_REG_ESP
import pefile


def cleanup(image,rva,decoder):
    # Several VC7.1 methods share an epilogue. A linear scan may find
    # an unrelated method's RET. Never enter a called subroutine.
    pending=[rva]
    visited=set()
    pops=set()
    while pending:
        pc=pending.pop()
        if pc in visited:
            continue
        section=image.get_section_by_rva(pc)
        if len(visited)>=512 or not section or not section.IMAGE_SCN_MEM_EXECUTE:
            raise ValueError('unexpected C++ return path')
        visited.add(pc)
        ins=next(decoder.disasm(image.get_data(pc,15),pc,count=1))
        if ins.mnemonic=='ret':
            pops.add(ins.operands[0].imm if ins.operands else 0)
            continue
        if ins.group(cs.CS_GRP_JUMP):
            if ins.operands[0].type!=X86_OP_IMM:
                raise ValueError('indirect C++ epilogue')
            pending.append(ins.operands[0].imm)
            if ins.mnemonic=='jmp':
                continue
        if ins.mnemonic not in ('int3','ud2'):
            pending.append(pc+ins.size)
    if len(pops)!=1:
        raise ValueError(('inconsistent stack cleanup',pops))
    return pops.pop()


def cdecl_inputs(image,rva,decoder):
    # For these complex<T> and _Smanip wrappers, require contiguous
    # four-byte reads including the leading guest result pointer.
    ops=list(decoder.disasm(image.get_data(rva,256),rva))
    frame=ops[0].op_str=='ebp' and ops[1].op_str=='ebp, esp'
    base,first=(X86_REG_EBP,8) if frame else (X86_REG_ESP,4)
    slots=set()
    for op in ops:
        if op.mnemonic=='ret':
            if sorted(slots)==list(range(first,first+4*len(slots),4)):
                return len(slots)
            break
        if not frame and op.mnemonic in ('push','pop','call'):
            break
        for arg in op.operands:
            if arg.type==X86_OP_MEM and arg.mem.base==base and arg.mem.disp>=first:
                if arg.size!=4 or arg.mem.index or not arg.access&cs.CS_AC_READ:
                    raise ValueError('unexpected argument operand')
                slots.add(arg.mem.disp)
    raise ValueError('unrecognized C++ argument frame')


if __name__=='__main__':
    decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
    decoder.detail=True
    files=json.loads(LOCK.read_text())['files']
    table={name.lower():name for name in files}
    result={}
    for dll,names in json.load(sys.stdin).items():
        filename=table[dll]
        with pefile.PE(str(module(filename)),fast_load=True) as image:
            if image.FILE_HEADER.Machine!=0x14c:
                raise ValueError(dll)
            image.parse_data_directories(directories=[pefile.DIRECTORY_ENTRY['IMAGE_DIRECTORY_ENTRY_EXPORT']])
            symbols={e.name.decode():e.address for e in image.DIRECTORY_ENTRY_EXPORT.symbols if e.name and not e.forwarder}
            entries={}
            for name in sorted(names):
                rva=symbols[name]
                record=dict(pop=cleanup(image,rva,decoder))
                if dll=='msvcp71.dll' and name.startswith(('??$','?set')):
                    record['reads']=cdecl_inputs(image,rva,decoder)
                entries[name]=record
            result[dll]=dict(sha256=files[filename],entries=entries)
    print(json.dumps(result))
