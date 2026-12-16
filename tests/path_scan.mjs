// Compare the full CPU state against the previous unoptimized scan at
// every possible slice boundary up to the first delimiter or terminator.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
async function runtime(file){
    const env=Object.assign(Object.create(Math),{ticks:()=>0,crt_service:()=>{throw Error("unexpected CRT call")},ldexp:(x,n)=>x*2**n,
        nextafterf:()=>{throw Error('unexpected import')}})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const state=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    return (data,n)=>{
        w.enter(0x83a356,0xeffff00)
        mem.set(data,0x3000)
        regs[0]=0xab123400|data[0]
        regs[1]=0x3000
        return [w.run(n,1),w.last(),w.count(),state]
    }
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
let cases=0
for(const length of [1,2,3,17,128,1024]){
    for(const end of [0,47,92]){
        const data=new Uint8Array(length+2).fill(0xff)
        data[length]=end
        const limit=3*length+(end===0?0:end===47?1:2)
        for(let n=0;n<=limit;n++){
            assert.deepEqual(after(data,n),before(data,n))
            cases++
        }
    }
}
console.log(cases,'matched CPU states')
