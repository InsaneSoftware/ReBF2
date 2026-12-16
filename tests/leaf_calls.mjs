// Synthetic list traversal using an actual indirect call site and its
// continuation. Compare the entire CPU and both regions written by guest code.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xeffff00,pc=0x725240,leaf=0x6cfb80
async function create(file){
    const unexpected=()=>{throw Error('unexpected import')}
    const env=Object.assign(Object.create(Math),{ticks:unexpected,ldexp:unexpected,
        nextafterf:unexpected,crt_service:unexpected})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const memory=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const put=(p,x)=>memory.setUint32(p,x,true)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
    const stack=new Uint8Array(w.memory.buffer,w.guest()+sp-128,256)
    function setup(target,alias){
        stack.fill(0)
        w.enter(pc,sp)
        regs[3]=1
        regs[5]=sp+16
        regs[7]=alias?sp-52:0x2000
        put(regs[7],0x3000)
        put(0x30ec,target)
        put(regs[7]+44,0)
        put(regs[7]+48,0x2000)
        put(0x2000,0x3000)
        put(0x2030,0x2000)
    }
    function run(n){return [w.run(n,1),w.last(),w.count(),cpu,stack]}
    function bench(){
        setup(leaf,false)
        const begin=performance.now()
        const status=w.run(6000000,1)
        const elapsed=performance.now()-begin
        assert.equal(status,0)
        assert.equal(w.count(),6000000)
        assert.equal(regs[8],pc)
        return elapsed
    }
    return {setup,run,bench}
}
const vms=[await create(process.argv[2]),await create(process.argv[3])]
let count=0
for(const target of [leaf,0,0xfdfff00,0xff00000]){
    for(const alias of [true,false]){
        for(let n=0;n<=(alias?4:128);n++){
            const states=vms.map(vm=>{vm.setup(target,alias);return vm.run(n)})
            assert.deepEqual(...states,JSON.stringify({target,alias,n}))
            count++
        }
    }
}
console.log(count,'indirect call and return states matched')
if(process.argv.includes('--bench')){
    const samples=[[],[]]
    for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench()
        if(i>=6)samples[j].push(ms)
    }
    console.log('1M list nodes, median ms',samples.map(xs=>xs.sort((a,b)=>a-b)[5]))
}
