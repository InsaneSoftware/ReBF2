// Compare two linked runtimes with a deterministic clock and a synthetic import stack.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xe810000,pc=0xff00000,end=0xfdfff00
function fixture(path){
    let calls=0
    const env=Object.assign(Object.create(Math),{
        ticks:()=>2000*(2**32+(++calls)+0.25),
        ldexp:(x,n)=>x*2**n,nextafterf:assert.fail,crt_service:assert.fail
    })
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(path)),{env}).exports
    const stack=new Uint32Array(w.memory.buffer,w.guest()+sp,1024)
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    const hits=new Uint32Array(w.memory.buffer,w.bind_fast(0,15),1)
    w.bind_fast(1,16)
    function check(n,target,status,thread=1,stop=1,alias=false){
        stack.fill(0)
        for(let i=0;i<n;i++){
            stack[2*i]=i===n-1?target:pc
            stack[2*i+1]=alias?sp+8*i:sp+2048+8*i
        }
        if(target===pc+16){
            stack[2*n]=end
            stack[2*n+1]=sp+2048+8*n
        }
        const before=hits[0]
        calls=0
        w.enter(pc,sp)
        assert.equal(w.run_quantum(10000,thread,stop),status)
        const count=thread?(stop?Math.min(n,256):1):0
        assert.equal(hits[0]-before,count)
        assert.equal(calls,count)
        for(let i=0;i<count;i++){
            const j=(alias?0:512)+2*i
            assert.deepEqual([...stack.subarray(j,j+2)],[i+1,1])
        }
        if(target===pc+16)assert.equal(stack[512+2*n],1000000)
        return [[...regs],w.count(),[...stack]]
    }
    function bench(){
        const before=hits[0]
        const start=performance.now()
        for(let i=0;i<4096;i++){
            w.enter(pc,sp)
            w.run_quantum(10000,1,1)
        }
        const elapsed=performance.now()-start
        assert.equal(hits[0]-before,4096*256)
        return elapsed
    }
    return {check,bench}
}
const [a,b]=process.argv.slice(2,4).map(fixture)
for(const args of [[2,end,1,0],[3,end,0,1,0],[1,0,6],[1,pc+32,1],[1,pc+1,1],
    [1,pc+16,10],[5,end,10,1,1,true],[255,end,10],[256,end,0],[256,pc,0]]){
    assert.deepEqual(a.check(...args),b.check(...args))
}
console.log('Matched slice boundaries, fallback, clock outputs, stack aliases and restart cap')
if(process.argv.includes('--bench')){
    const times=[[],[]]
    for(let i=0;i<13;i++)for(const j of [i%2,1-i%2]){
        const ms=[a,b][j].bench()
        if(i>=2)times[j].push(ms)
    }
    console.log('Median ms per 1048576 clock calls',times.map(t=>t.sort((a,b)=>a-b)[5]))
}
