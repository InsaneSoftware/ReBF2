import assert from 'node:assert/strict'
import {dispatchSampler} from '../web/boot.mjs'
const {record,take}=dispatchSampler()
record(1,2,3,1)
record(1,2,4,2)
record(1,2,3,2)
record(3,2,3,21)
record(3,4,-1,1)
const report=take()
assert.equal(report.samples,5)
assert.equal(report.steps,27)
assert.equal(report.distinct,4)
assert.deepEqual(report.top[0],[1,2,3,2,3])
assert.deepEqual(report.bySteps[0],[3,2,3,1,21])
assert.deepEqual(report.top[3],[3,4,0xffffffff,1,1])
assert.deepEqual(take(),{samples:0,steps:0,distinct:0,top:[],bySteps:[]})
for(let i=1;i<=9000;i++)record(i,2,3,i)
const many=take()
assert.equal(many.samples,9000)
assert.equal(many.top.length,8192)
assert.equal(many.bySteps.length,128)
assert.deepEqual(many.bySteps[0],[9000,2,3,1,9000])

// Repeated RET -> JMP -> POP/RET in the stock layout. The first two
// transfers remain in one compiled group. The last RET re-enters via run.
if(process.argv[2]){
    const {readFileSync}=await import('node:fs')
    const events=[]
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail,dispatch_edge:(...row)=>events.push(row)})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(process.argv[2]),{env})
    const pc=0xc2d20a,sp=0xe810000,n=50000
    const stack=new Uint32Array(w.memory.buffer,w.guest()+sp,3*n)
    for(let i=0;i<n;i++){
        stack[3*i]=0xc02cf7
        stack[3*i+1]=i
        stack[3*i+2]=pc
    }
    w.enter(pc,sp)
    assert.equal(w.run(3*n,1),0)
    assert.equal(w.count(),3*n)
    assert.equal(w.last(),0xc01884)
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    assert.equal(regs[1],n-1)
    assert.equal(regs[4],sp+12*n)
    assert.equal(regs[8],pc)
    let expected=0,seed=0x58a3b71d
    for(let i=1;i<=n;){
        expected++
        seed=(Math.imul(seed,1664525)+1013904223)>>>0
        i+=512+(seed>>>22)
    }
    assert.equal(events.length,expected)
    for(const row of events)assert.deepEqual(row,[pc,0xc01884,pc,3])
    console.log(expected,'samples matched on',n,'compiled group calls')
}
