"""Run generated C++ lanes as a small standalone Emscripten module."""
from pathlib import Path
import subprocess,sys,tempfile
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools'))
from math_lanes import packed

code=['''#include <stdint.h>
struct CPU { uint32_t xmm[8][4], r[8]; };
uint8_t g_mem[32];
int main(){
CPU cpu{}, *c=&cpu;''']

def check(op,left,right,result,typ='uint32_t',rhs='xmm1',right_type=None,out_type=None):
    def lit(values):return '{'+','.join(map(str,values))+'}'
    stmt=packed(op,'xmm0, '+rhs)
    assert stmt
    code.append(f'''{{
        {typ} lhs[]={lit(left)};
        {right_type or typ} rhs[]={lit(right)};
        {out_type or typ} expected[]={lit(result)};
        __builtin_memcpy(c->xmm[0],lhs,16);
        __builtin_memcpy(c->xmm[1],rhs,16);
        __builtin_memcpy(g_mem+8,rhs,16);
        {stmt}
        if(__builtin_memcmp(c->xmm[0],expected,16))return {len(code)};
    }}''')

a=[-1,2,3,-4,5,6,7,8]
b=[-1,-2,4,-8,50,60,70,80]
word='int16_t'
check('punpcklwd',a,b,[-1,-1,2,-2,3,4,-4,-8],word)
check('punpckhwd',a,b,[5,50,6,60,7,70,8,80],word)
check('pcmpeqw',a,b,[-1]+[0]*7,word)
check('pminsw',a,b,list(map(min,a,b)),word)
check('pmaxsw',a,b,list(map(max,a,b)),word,'xmmword ptr [0x8]')
check('psraw',a,b,[-1,0,0,-1,0,0,0,0],word,'0xf')
check('packssdw',[-100000,0,40000,32767],[1,-32769,3,4],
      [-32768,0,32767,32767,1,-32768,3,4],'int32_t',out_type=word)
m=2**32-1
check('pslld',[m,1,0,2],[0]*4,[m-1,2,0,4],rhs='1')
check('psrld',[m,1,0,2],[0]*4,[3,0,0,0],rhs='0x1e')
check('paddd',[m,2,3,4],[1]*4,[0,3,4,5])
check('psubd',[0,2,3,4],[1]*4,[m,1,2,3])
check('cvtdq2ps',[0]*4,[-1,1,2,16777217],[-1,1,2,16777216],'int32_t',out_type='float')
code.append('c->xmm[1][0]=0x80008000; c->xmm[1][1]=0; c->xmm[1][2]=0; c->xmm[1][3]=0x80000000;')
code.append(packed('pmovmskb','ecx, xmm1'))
code.append('return c->r[1]==0x800a?0:14;}')
with tempfile.TemporaryDirectory() as tmp:
    path=Path(tmp)/'test.cpp'
    path.write_text('\n'.join(code))
    subprocess.run(['em++','-std=c++20',str(path),'-o',str(path.with_suffix('.js'))],check=True)
    subprocess.run(['node',str(path.with_suffix('.js'))],check=True)
