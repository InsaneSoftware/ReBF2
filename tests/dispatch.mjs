// Feed identical stacks through linked Wasm modules. Check the actual PC,
// stack and entire CPU state at slice boundaries and after tag collisions.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const cases=JSON.parse(readFileSync(0,'utf8'))
const sp=0xe810000,end=0xfdfff00
async function runtime(file){
    const unexpected=()=>{throw Error('unexpected import')}
    let clock=0,samples=0
    const env=Object.assign(Object.create(Math),{ticks:()=>++clock,crt_service:unexpected,
        dispatch_cost(pc,n,lookup,body){
            assert.ok(pc>0&&n>0)
            assert.equal(lookup,1)
            assert.equal(body,1)
            samples++
        },
        ldexp:(x,n)=>x*2**n,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const stack=new Uint8Array(w.memory.buffer,w.guest()+sp,0x7e0000)
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    function execute(first,n){
        w.enter(first,sp)
        const status=w.run(n,1)
        return [status,w.last(),w.count(),cpu]
    }
    function verifySamples(){
        if(w.take_cost_samples){
            assert.ok(samples>0)
            assert.equal(w.take_cost_samples(),samples)
            assert.equal(w.take_cost_samples(),0)
        }else assert.equal(samples,0)
    }
    return {execute,stack,verifySamples}
}
const before=await runtime(process.argv[2]),after=await runtime(process.argv[3])
const slots=new Map(),collisions=[]
for(const row of cases){
    const tag=Math.imul(row[0],2654435761)>>>16
    if(slots.has(tag))collisions.push(slots.get(tag),row)
    slots.set(tag,row)
}
assert.ok(collisions.length>0)
const stack=new DataView(before.stack.buffer,before.stack.byteOffset,before.stack.length)
let seed=173
const targets=[...collisions,...collisions,...cases]
while(targets.length<100000){
    seed=(Math.imul(seed,1664525)+1013904223)>>>0
    targets.push(cases[seed%cases.length])
}
const offsets=[0]
for(let i=0;i<targets.length;i++){
    let pos=offsets[i]
    const [,pop,cleanup]=targets[i]
    for(let j=0;j<pop;j+=4)stack.setUint32(pos+j,pos+j,true)
    stack.setUint32(pos+pop,targets[i+1]?.[0]??end,true)
    offsets.push(pos+pop+4+cleanup)
}
after.stack.set(before.stack)
const first=targets[0][0]
for(const n of [...Array(cases.length+5).keys(),1000,10001,targets.length]){
    const base=before.execute(first,n)
    assert.equal(base[0],0)
    assert.equal(base[2],n)
    assert.equal(base[3][4],sp+offsets[n])
    assert.equal(base[3][8],targets[n]?.[0]??end)
    assert.deepEqual(after.execute(first,n),base)
}
assert.deepEqual(before.stack,after.stack)
before.verifySamples()
after.verifySamples()
console.log(cases.length,'return entries,',collisions.length/2,'colliding slots matched')
if(process.argv.includes('--bench')){
    const runs=[[],[]],clients=[before,after]
    for(let i=0;i<25;i++){
        for(const k of [i%2,1-i%2]){
            const begin=performance.now()
            for(let j=0;j<10;j++)clients[k].execute(first,targets.length)
            if(i>=10)runs[k].push(performance.now()-begin)
        }
    }
    console.log('1M returns median ms',runs.map(v=>v.sort((a,b)=>a-b)[7]))
}
