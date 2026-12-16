// Real supplemental dispatch entries. Exercise each scheduler boundary,
// including stops between individual pushes and an indirect call or jump.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xeffff00,ret=0xfdfff00,shim=0xff00000
async function create(file){
    const unexpected=()=>{throw Error('unexpected service')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,crt_service:unexpected,
        ldexp:unexpected,nextafterf:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const view=new DataView(mem.buffer,mem.byteOffset,mem.length)
    const put=(a,v)=>view.setUint32(a,v,true)
    const cpu=new Uint8Array(mem.buffer,w.regs(),w.cpu_bytes())
    const r=new Uint32Array(mem.buffer,w.regs(),9)
    const stack=mem.subarray(sp-128,sp+128),area=mem.subarray(0x2000,0x3000)
    function setup(pc,target,bp,stackTop=sp){
        w.enter(pc,stackTop)
        stack.fill(0x57)
        area.fill(0x29)
        r[1]=0x2200
        r[2]=0x12abcdef
        r[5]=bp
        put(sp,ret)
        put(sp+4,0x2300)
        put(sp+8,0x7fffffff)
        put(0x2300,0x2500)
        put(0x2678,target)
        put(0x87f60c,target)
        put(bp-20,0x100)
        put(0x2304,target)
    }
    function run(n){return [w.run(n,1),w.last(),w.count(),cpu,stack,area]}
    function time(){
        setup(0x747ab0,shim,0x2400)
        const start=performance.now()
        let state
        for(let i=0;i<250000;i++){
            w.enter(0x747ab0,sp)
            state=w.run(10,1)
        }
        const elapsed=performance.now()-start
        assert.equal(state,1)
        assert.equal(r[8],shim)
        assert.equal(w.count(),9)
        return elapsed
    }
    return {setup,run,time}
}
const clients=[await create(process.argv[2]),await create(process.argv[3])]
let count=0
for(const [pc,n] of [[0x747ab0,10],[0x747ab3,8],[0x747ac4,3],[0x30272c0,4],[0x2041e56,5]]){
    for(const target of [0,0x747ac4,ret,shim])for(const bp of [sp,0x2400]){
        for(let budget=0;budget<=n;budget++){
            const result=clients.map(vm=>{vm.setup(pc,target,bp);return vm.run(budget)})
            assert.deepEqual(...result,JSON.stringify({pc,target,bp,budget}))
            count++
        }
    }
}
for(const vm of clients){
    vm.setup(0x747ab0,shim,0x2400,0xe800000)
    assert.deepEqual(vm.run(5).slice(0,3),[7,0x747ab0,1])
}
console.log(count,'supplemental CPU, stack and memory states matched')
if(process.argv.includes('--bench')){
    const samples=[[],[]]
    for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
        const time=clients[j].time()
        if(i>=6)samples[j].push(time)
    }
    console.log('250k indirect calls median ms',samples.map(v=>v.sort((a,b)=>a-b)[5]))
}
