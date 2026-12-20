"""Check guest results against straight-line stores in the locked PE constructors."""
import json
import struct
import sys

from haptic_abi import image,decoder,exports,trace,digest,data
from capstone.x86 import X86_OP_MEM,X86_OP_IMM,X86_OP_REG,X86_REG_ESP,X86_REG_EAX

base=image.OPTIONAL_HEADER.ImageBase


def constructor(rva,size):
    # These leaf constructors only move constants via x87 and stack temporaries.
    # Model the two memory regions independently. Never execute the DLL.
    obj=bytearray([205])*size
    stack=bytearray(64)
    regs={'ecx':0,'edx':0}
    floating=[]
    def region(op):
        if op.mem.index or op.mem.base not in (X86_REG_EAX,X86_REG_ESP):
            raise ValueError('unexpected parameter store')
        dest=obj if op.mem.base==X86_REG_EAX else stack
        at=op.mem.disp
        if at<0 or at+op.size>len(dest):
            raise ValueError('out of bounds parameter access')
        return memoryview(dest)[at:at+op.size]
    def read(op):
        if op.type==X86_OP_MEM:
            return int.from_bytes(region(op),'little')
        if op.type==X86_OP_IMM:
            return op.imm
        reg=decoder.reg_name(op.reg)
        return regs[{'cl':'ecx','dl':'edx','dx':'edx'}.get(reg,reg)]
    for ins in decoder.disasm(image.get_data(rva,1024),rva):
        op=ins.mnemonic
        if op=='ret':
            if floating or ins.operands:
                raise ValueError('unbalanced parameter constructor')
            return obj
        if op in ('push','pop','sub') or ins.op_str in ('ebp, esp','esp, ebp') or ins.op_str.startswith('esp,'):
            continue
        if op in ('fldz','fld1','fld'):
            floating.append(image.get_data(ins.operands[0].mem.disp-base,8) if op=='fld'
                            else struct.pack('<d',float(op=='fld1')))
            continue
        if op in ('fst','fstp'):
            region(ins.operands[0])[:]=floating[-1]
            if op=='fstp':
                floating.pop()
            continue
        if op not in ('and','mov','xor'):
            raise ValueError('unexpected constructor operation '+op)
        dst,src=ins.operands
        v=read(src)
        if op=='and':
            v&=read(dst)
        elif op=='xor':
            v^=read(dst)
        mask=(1<<(8*dst.size))-1
        if dst.type==X86_OP_REG:
            reg=decoder.reg_name(dst.reg)
            reg={'cl':'ecx','dx':'edx'}.get(reg,reg)
            regs[reg]=(regs.get(reg,0)&~mask)|(v&mask)
        else:
            region(dst)[:]=(v&mask).to_bytes(dst.size,'little')
    raise ValueError('missing constructor return')


def verify(sample):
    sizes={'Constant':32,'ControlBox':288,'Envelope':64}
    if [o['cls'] for o in sample]!=list(sizes):
        raise ValueError('unexpected parameter inventory')
    # Confirm the delimiter store and unchanged EDI on the double-array
    # branch back to the loop's NUL check.
    def operations(start,end):
        return list(decoder.disasm(image.get_data(start,end-start),start))
    body=operations(0x4b26,0x4b38)+operations(0x4b49,0x4b6c)+operations(0x4c86,0x4c99)
    if (body[0].op_str!='byte ptr [edi], 0' or body[-1].mnemonic!='jne'
            or body[-1].operands[0].imm!=0x4aea or any('edi' in op.op_str for op in body[1:])):
        raise ValueError('unexpected parameter array cursor')
    for item in sample:
        cls=item['cls']
        expected=constructor(exports['??0'+cls+'EffectParams@NovintHFX@@QAE@XZ'],sizes[cls])
        if item['bytes']!=expected[4:].hex():
            raise ValueError(('unexpected default fields',cls,[i+4 for i,(a,b) in enumerate(
                zip(expected[4:],bytes.fromhex(item['bytes']))) if a!=b]))
        vt=int.from_bytes(expected[:4],'little')-base
        if len(item['slots'])!=44:
            raise ValueError('missing virtual slots')
        for i,name in enumerate(item['slots']):
            target=image.get_dword_at_rva(vt+4*i)-base
            if i==38:
                pop,ops=trace(image,target,decoder)
                if (name!='delete' or pop!=4 or not any(op.mnemonic=='push' and op.operands[0].type==X86_OP_IMM
                        and op.operands[0].imm==sizes[cls] for op in ops.values())):
                    raise ValueError('unexpected deleting destructor')
                continue
            if 22<=i<=37:
                # Wrappers forward to another slot of the same object.
                loads=[ins.operands[1].mem.disp for ins in decoder.disasm(image.get_data(target,16),target)
                       if ins.mnemonic=='mov' and ins.operands[1].type==X86_OP_MEM and
                       ins.operands[1].mem.base==X86_REG_EAX]
                if not loads or item['slots'][loads[0]//4]!=name:
                    raise ValueError(('wrong wrapper target',cls,i))
            elif exports[name]!=target:
                raise ValueError(('wrong slot',cls,i,name,hex(target)))
    return digest(data)


if __name__=='__main__':
    print(verify(json.load(sys.stdin)))
