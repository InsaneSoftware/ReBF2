"""Validate Novint value-method cleanup and rejection bodies in the pinned PE."""
from pathlib import Path
import json
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from common import module,digest
import capstone as cs
import pefile
from pe_returns import trace

data=module('NovintHFX.dll').read_bytes()
image=pefile.PE(data=data,fast_load=True)
image.parse_data_directories(directories=[0])
if image.FILE_HEADER.Machine!=0x14c:
    raise ValueError('expected i386 NovintHFX')
exports={s.name.decode():s.address for s in image.DIRECTORY_ENTRY_EXPORT.symbols if s.name and not s.forwarder}
decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_32)
decoder.detail=True
if __name__=='__main__':
    words=json.load(sys.stdin)
    reject=[]
    for api,n in words.items():
        addr=exports[api]
        pop,ops=trace(image,addr,decoder)
        if pop!=4*n:
            raise ValueError('unexpected thiscall cleanup '+api)
        # A rejected overload must have no reads, stores, branches or calls.
        if len(ops)==2 and ops[addr].mnemonic=='xor' and ops[addr].op_str=='al, al':
            reject.append(api)
        elif api.startswith(('?GetVar','?SetVar')):
            literals=[image.get_string_at_rva(i.operands[0].imm-image.OPTIONAL_HEADER.ImageBase,32).decode()
                      for i in ops.values() if i.mnemonic=='push' and i.operands[0].type==cs.CS_OP_IMM
                      and i.operands[0].imm>=image.OPTIONAL_HEADER.ImageBase]
            if not literals:
                raise ValueError('missing field comparison '+api)
            if api.startswith('?GetVarType'):
                cls=api.split('@')[1]
                expected={
                    'ConstantEffectParams':{'smoothTime'},
                    'ControlBoxEffectParams':set('pos_min pos_max stiffness output break_force useWall clampInput clampForce useBreakForce noMouseInput msFadeTimeIn msFadeTimeOut'.split()),
                    'EnvelopeEffectParams':set('msRamp msSustain msDecay force'.split())
                }
                if set(literals)!=expected[cls]:
                    raise ValueError('unexpected field set '+api)
            if api.endswith('PBDAAN@Z') and (literals!=['forceScale'] or not any(
                    i.mnemonic=='fstp' and i.op_str=='qword ptr [esi + 8]' for i in ops.values())):
                raise ValueError('unexpected reference direction '+api)
    print(json.dumps(dict(runtime=digest(data),reject=sorted(reject))))
