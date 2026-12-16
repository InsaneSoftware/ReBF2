// Link one copy of the actual x87 store helper against the previous JS
// import and one against the same C++ object as the browser driver.
import {execFileSync} from 'node:child_process'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import assert from 'node:assert/strict'
import {nextafterf} from '../web/boot.mjs'

const dir=mkdtempSync(join(tmpdir(),'bf2-adjacent-'))
function compile(name,source){
    execFileSync('em++',['-std=c++20','-O2','-x','c++','-Igenerated/client/src/main/include',
        '-Iruntime','-c','-','-o',dir+'/'+name+'.o'],{input:source})
}
function link(local){
    const out=dir+'/probe.wasm'
    execFileSync('wasm-ld',['--no-entry','--import-undefined','--export=step','--export=store',
        '--export=batch',dir+'/probe.o',...local?[dir+'/adjacent.o']:[],'-o',out])
    const module=new WebAssembly.Module(readFileSync(out))
    assert.deepEqual(WebAssembly.Module.imports(module).map(x=>x.name),local?[]:['nextafterf'])
    return new WebAssembly.Instance(module,{env:{nextafterf}}).exports
}
try{
    compile('probe',`
#include "x86.h"
extern "C" unsigned step(float x,float y){
    return __builtin_bit_cast(unsigned,nextafterf(x,y));
}
extern "C" unsigned store(double x,unsigned mode){
    X86 state{};
    state.fpu_cw=mode<<10;
    return __builtin_bit_cast(unsigned,fto_float(&state,x));
}
extern "C" unsigned batch(unsigned n,unsigned mode){
    unsigned sum=0;
    for(unsigned i=1;i<=n;i++)sum+=store((i&1?1.0:-1.0)*double(i)/7.0,mode);
    return sum;
}`)
    compile('adjacent','#include "x86.h"\n#include "adjacent_float.h"\n')
    const old=link(false),current=link(true)
    const data=new DataView(new ArrayBuffer(8))
    let seed=9,steps=0,stores=0
    function random(){
        seed=(Math.imul(seed,1664525)+1013904223)>>>0
        return seed
    }
    function check(x,y){
        assert.equal(current.step(x,y),old.step(x,y))
        steps++
        for(let mode=0;mode<4;mode++){
            assert.equal(current.store(x,mode),old.store(x,mode))
            stores++
        }
    }
    const edge=[0,Number.MIN_VALUE,2**-150,2**-149,2**-126,1-2**-25,1,1+2**-24,
        Math.fround(3.4028234e38),2**128,Number.MAX_VALUE,Infinity,NaN]
    for(const x of edge.concat(edge.map(n=>-n)))for(const y of [0,-0,Infinity,-Infinity,NaN,1,-1])check(x,y)
    for(let i=0;i<100000;i++){
        data.setUint32(0,random())
        data.setUint32(4,random())
        check(data.getFloat64(0),data.getFloat32(4))
        check(data.getFloat32(0),data.getFloat32(4))
    }
    console.log(steps,'adjacent values and',stores,'x87 stores matched bitwise')
    if(process.argv.includes('--bench'))for(let mode=0;mode<4;mode++){
        const rows=[[],[]]
        for(let i=0;i<17;i++){
            let results=[]
            for(const j of [i%2,1-i%2]){
                const w=[old,current][j],start=performance.now()
                results.push(w.batch(1000000,mode))
                if(i>=6)rows[j].push(performance.now()-start)
            }
            assert.equal(results[0],results[1])
        }
        console.log('mode',mode,'1M stores median ms',rows.map(r=>r.sort((a,b)=>a-b)[5]))
    }
}finally{rmSync(dir,{recursive:true,force:true})}
