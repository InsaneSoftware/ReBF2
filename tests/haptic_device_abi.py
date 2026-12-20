"""Cross-check field offsets and all return paths of the Novint device imports."""
import json
import sys
from haptic_abi import data,digest,image,exports,decoder,trace
from capstone.x86 import X86_OP_MEM,X86_REG_ECX,X86_REG_ESI

system=exports['Haptics']
base=image.OPTIONAL_HEADER.ImageBase
if image.get_section_by_rva(system).IMAGE_SCN_MEM_EXECUTE:
    raise ValueError('Haptics must be data')
for api,entry in json.load(sys.stdin).items():
    pop,ops=trace(image,exports[api],decoder,1024)
    if pop!=4*entry['words']:
        raise ValueError('wrong device stack cleanup '+api)
    def offsets(reg):
        return {op.mem.disp for ins in ops.values() for op in ins.operands
                if op.type==X86_OP_MEM and op.mem.base==reg}
    name=api.split('@')[0]
    required={'?GetEffectStack':{16},'?GetToolPosition':{0},'?GetButtonData':{12,20,24}}
    if not required.get(name,set())<=offsets(X86_REG_ECX):
        raise ValueError('unexpected device layout '+api)
    if api.startswith('?InputUpdate@Device') and not {0,12,20,24}<=offsets(X86_REG_ESI):
        raise ValueError('unexpected sample stores')
    if api.startswith('?InputUpdate@HapticsSystem') and not {base+system+16,base+system+20}<=offsets(0):
        raise ValueError('unexpected device vector')
    if name=='?AttachApplication' and not ({'mov ecx, 8','rep movsd'}<=
            {i.mnemonic if i.mnemonic=='rep movsd' else i.mnemonic+' '+i.op_str for i in ops.values()}):
        raise ValueError('unexpected application data size')
    if name in ('?CreateNewEffect','?StopRunningDevice','?RunDevice'):
        if not any(i.mnemonic=='xor' and i.op_str=='al, al' for i in ops.values()):
            raise ValueError('missing false exit '+api)
print(digest(data))
