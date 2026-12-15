"""Cross-check real BF2 x86 slices with Unicorn and two emsdk configurations."""
from common import BASE, KIT, module, save
from lift import emit, translator, kit
from pathlib import Path
import pefile,os,subprocess,struct
from unicorn import Uc,UC_ARCH_X86,UC_MODE_32
from unicorn import x86_const as x

out=Path('build/s2')
out.mkdir(parents=True,exist_ok=True)
images={n:kit.Image(module(n),BASE[n]) for n in list(BASE)[:3]}
main=images['BF2.exe']
def resolve(slot,name):
    p=pefile.PE(str(module(name)),fast_load=True)
    p.parse_data_directories(directories=[0])
    symbol,=[v for v in p.DIRECTORY_ENTRY_EXPORT.symbols if v.name==main.iat_names[slot].encode()]
    return BASE[name]+symbol.address

call=resolve(0x87f644,'Memory.dll')
obj=resolve(0x87f970,'dice_py.dll')
assert call==0x10022c0 and main.iat_names[0x87f970]=='PyInt_Type'
assert not images['dice_py.dll'].is_exec(obj)
def code(image,start,end):
    run=[[a-image.base,l] for a,l,_,_ in image.md.disasm_lite(image.data[start-image.base:end-image.base],start)]
    assert sum(run[-1])+image.base==end
    return '\n'.join(emit(translator(image),run))

source='''#include "x86.h"
#include <cstdio>
#include <cstdlib>
uint8_t *g_mem;
uint32_t g_watch_base,g_watch_len,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){abort();}
const int recomp_resumable_stacks=1;
uint32_t recomp_frame_watch;
void recomp_callback_return(X86*){abort();}
int recomp_is_call_return(uint32_t){abort();}
int recomp_module_is_call_return(uint32_t){abort();}
int recomp_index_of(uint32_t){abort();}
int recomp_module_lookup(uint32_t){abort();}
void recomp_shim_call(X86*,uint32_t){abort();}
void recomp_jump(X86*c,uint32_t t){c->eip=t;}
'''
source+=code(images['Memory.dll'],call,call+3)+'''
void recomp_call(X86*c,uint32_t target){
 if(target!=0x10022c0)abort();
 fn_010022c0(c);
 if(c->eip!=0x455b94)abort();
}
'''
slices=[(0x455b8e,0x455b94),(0x45d9c6,0x45d9cc),(0x452410,0x452435)]
for a,b in slices:source+=code(main,a,b)+'\n'
source+=f'constexpr unsigned type_addr={obj};\n'+r'''
int main(){
 g_mem=(uint8_t*)calloc(1,0x900000);
 if(!g_mem)return 2;
 wr32(0x87f644,0x10022c0); wr32(0x87f970,type_addr);
 for(unsigned i=0;i<66;i++){
    X86 cpu{}; cpu.r[4]=0x20000; cpu.r[1]=0x30000; cpu.r[0]=123;
    cpu.fpu_cw=0x37f; cpu.fpu_tag=0xffff;
    wr32(0x20000,0x31000);wr32(0x20004,0x30200);wr32(0x20008,0x30100);
    for(int j=0;j<3;j++){
        wrf32(0x30000+4*j,(int(i)-31)*0.25f+j);
        wrf32(0x30100+4*j,2.5f-j*int(i));
    }
    if(!i) fn_00455b8e(&cpu);
    else if(i==1) fn_0045d9c6(&cpu);
    else fn_00452410(&cpu);
    for(auto r:cpu.r)printf("%u ",r);
    printf("%u %u %u %u %u %u\n",cpu.eip,x86_get_eflags(&cpu)&0x8c5,
           rd32(0x1fffc),rd32(0x30200),rd32(0x30204),rd32(0x30208));
 }
}
'''
(out/'probe.cpp').write_text(source)
u=Uc(UC_ARCH_X86,UC_MODE_32)
u.mem_map(0x10000,0x30000)
for image in images.values():
    u.mem_map(image.base,image.size)
    u.mem_write(image.base,image.data)
u.mem_write(0x87f644,struct.pack('<I',call))
u.mem_write(0x87f970,struct.pack('<I',obj))
regs=[getattr(x,'UC_X86_REG_E'+s) for s in ['AX','CX','DX','BX','SP','BP','SI','DI']]
expected=[]
for i in range(66):
    for r,v in zip(regs,[123,0x30000,0,0,0x20000,0,0,0]):u.reg_write(r,v)
    u.reg_write(x.UC_X86_REG_EFLAGS,2)
    u.reg_write(x.UC_X86_REG_FPCW,0x37f)
    u.mem_write(0x20000,struct.pack('<III',0x31000,0x30200,0x30100))
    u.mem_write(0x30000,struct.pack('<3f',*((i-31)*.25+j for j in range(3))))
    u.mem_write(0x30100,struct.pack('<3f',*(2.5-j*i for j in range(3))))
    a,b=slices[min(i,2)]
    u.emu_start(a,b if i<2 else 0x31000,count=40)
    expected.append([u.reg_read(r) for r in regs]+[u.reg_read(x.UC_X86_REG_EIP),u.reg_read(x.UC_X86_REG_EFLAGS)&0x8c5,
        *struct.unpack('<I',u.mem_read(0x1fffc,4)),*struct.unpack('<III',u.mem_read(0x30200,12))])
for opt in ['-O0','-O2']:
    js=out/(opt[1:]+'.js')
    subprocess.run([os.getenv('EMXX','em++'),'-std=c++20',opt,'-I',KIT/'runtime',out/'probe.cpp','-sENVIRONMENT=node','-sALLOW_MEMORY_GROWTH','-o',js],check=True)
    actual=[list(map(int,l.split())) for l in subprocess.check_output(['node',js],text=True).splitlines()]
    assert len(actual)==len(expected)
    for i,(a,b) in enumerate(zip(actual,expected)):
        if a!=b:raise ValueError((opt,i,a,b))
    print(opt,len(actual),'matched')
save('reports/differential.json',dict(configs=['-O0','-O2'],per_config=len(expected),
    memory_call=hex(call),PyInt_Type=hex(obj),slices=slices,vector_cases=64,oracle='Unicorn',
    compared='GPR, EIP, defined flags mask 0x8c5, stack write and 12 output bytes'))
