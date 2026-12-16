import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const cases=JSON.parse(readFileSync(0,'utf8'))
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected host call')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
        nextafterf:unexpected,ldexp:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    function bench([pc,ret,,,reg]){
        // Point the register back at this one-instruction indirect call.
        // Each step pushes one real return address, entirely in guest RAM.
        const sp=0xeffff00,n=1000000
        w.enter(pc,sp)
        regs[reg]=pc
        const start=performance.now()
        const status=w.run(n,1)
        const elapsed=performance.now()-start
        assert.equal(status,0)
        assert.equal(w.count(),n)
        assert.equal(regs[4],sp-4*n)
        assert.equal(regs[8],pc)
        for(const p of [sp-4,sp-2*n,sp-4*n])assert.equal(mem.getUint32(p,true),ret)
        return elapsed
    }
    function check(pc,ret,target,ptr,reg,sp){
        w.enter(pc,sp)
        mem.setUint32(sp-4,0,true)
        if(ptr!==null)mem.setUint32(ptr,target,true)
        if(reg!==null)regs[reg]=target
        const status=w.run(1,1)
        assert.equal(w.last(),pc)
        assert.equal(w.count(),1)
        assert.equal(regs[8],target)
        assert.equal(regs[4],sp-4)
        assert.equal(mem.getUint32(sp-4,true),ret)
        assert.equal(status,sp===0xe800000?7:0)
        return [status,cpu]
    }
    return {bench,check}
}
const base=await runtime(process.argv[2]),candidate=await runtime(process.argv[3])
let count=0
for(const [pc,ret,fixed,ptr,reg] of cases){
    for(const target of fixed===null?[0,ret,0xff00000,0xfdfff00,0xffffffff]:[fixed]){
        for(const sp of [0xeffff00,0xe800000]){
            const args=[pc,ret,target,ptr,reg,sp]
            assert.deepEqual(candidate.check(...args),base.check(...args))
            count++
        }
    }
}
console.log(count,'call states and return stack slots matched')
if(process.argv.includes('--bench')){
    const vms=[base,candidate]
    for(const row of cases.filter(r=>r[4]!==null)){
        const samples=[[],[]]
        for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
            const ms=vms[j].bench(row)
            if(i>=8)samples[j].push(ms)
        }
        console.log('1M register calls',row[0].toString(16),'median ms',samples.map(xs=>xs.sort((a,b)=>a-b)[5]))
    }
}
