// Use synthetic stacks in two real builds to exercise matching and
// mismatched return addresses, indirect calls and partial budgets.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xeffff00,sentinel=0xfdfff00
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:()=>0,ldexp:(x,n)=>x*2**n,
        nextafterf:unexpected,crt_service:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const data=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const stack=new Uint8Array(w.memory.buffer,w.guest()+sp-128,256)
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    return (pc,next,value,budget)=>{
        w.enter(pc,sp)
        stack.fill(0)
        const put=(p,v)=>data.setUint32(p,v,true)
        regs[1]=0x2000
        regs[6]=0x3000
        put(0x2014,0x4000);put(0x4068,value);put(0x2068,value)
        put(0x3000,0x5000);put(0x5120,next)
        if(pc===0x8517f5c){
            put(sp+12,0x304646e)
            put(sp+36,next)
        }else put(sp,pc===0x6f3292?0x683e4e:next)
        return [w.run(budget,1),w.last(),w.count(),state,stack]
    }
}
const base=await runtime(process.argv[2]),test=await runtime(process.argv[3])
for(const [pc,next,limit] of [[0x6273d0,0x30f7c2a,2],[0x8517f5c,0x304d2e8,3],[0x6f3292,0x683c00,3]]){
    for(const target of [next,sentinel,0,0xff00000]){
        for(const value of [0,1,0x80000000,0x7fffffff]){
            for(let budget=0;budget<=limit;budget++)
                assert.deepEqual(test(pc,target,value,budget),base(pc,target,value,budget))
        }
    }
}
