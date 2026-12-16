// Each pair is two public entries in the same compiled group. Both
// return directly, so the synthetic stack controls the full PC sequence.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pairs=[[0x6cfb80,0x71d44f],[0x504b40,0x40b4a50],[0x5015c50,0x501594f],
    [0x626090,0x63c970],[0x410bfb,0x410bff],[0x440510,0x4fae90]]
const sp=0xe810000,end=0xfdfff00
function fixture(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(file)),{env}).exports
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(state.buffer,state.byteOffset,9)
    const stack=new Uint32Array(state.buffer,w.guest()+sp,1000000)
    const input=new Uint8Array(state.buffer,w.guest()+0x4000,1024)
    for(let i=0;i<input.length;i++)input[i]=i*13+7
    return {stack,run(pc,budget){
        w.enter(pc,sp)
        regs[1]=0x4000
        const start=performance.now()
        const status=w.run(budget,1)
        const ms=performance.now()-start
        return {ms,result:[status,w.last(),w.count(),state]}
    }}
}
const vm=process.argv.slice(2,4).map(fixture)
for(const pct of [100,75,0]){
    let seed=17
    function pick(){
        seed=(Math.imul(seed,1664525)+1013904223)>>>0
        return pairs[(seed>>>16)%pairs.length][(seed&65535)*100<pct*65536?0:1]
    }
    const pc=pick(),n=vm[0].stack.length
    for(let i=0;i<n-1;i++)vm[0].stack[i]=pick()
    vm[0].stack[n-1]=end
    vm[1].stack.set(vm[0].stack)
    for(let i=0;i<256;i++)assert.deepEqual(vm[1].run(pc,i).result,vm[0].run(pc,i).result)
    const times=[[],[]]
    for(let i=0;i<(process.argv.includes('--bench')?29:1);i++){
        const a=vm[i%2].run(pc,n+1),b=vm[1-i%2].run(pc,n+1)
        assert.equal(a.result[0],10)
        assert.equal(a.result[2],n)
        assert.deepEqual(a.result,b.result)
        if(i>=10){
            times[i%2].push(a.ms)
            times[1-i%2].push(b.ms)
        }
    }
    assert.deepEqual(vm[0].stack,vm[1].stack)
    if(times[0].length)console.log(pct,'median ms',...times.map(t=>t.sort((a,b)=>a-b)[9]))
}
