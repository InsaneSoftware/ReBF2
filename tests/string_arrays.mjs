// Two adjacent arrays in a single synthetic guest stack frame. Use the
// original compiled client as an oracle for every scheduler boundary.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const top=0xf000000,low=0xe800000,sp=top-4096
const ctor=0xc01e77,first=0x69eca0,second=0x69ecc0,both=0x69ec92
function runtime(path){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(path)),{env}).exports
    const stack=p=>new Uint8Array(w.memory.buffer,w.guest()+p-64,2048)
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const target=new DataView(w.memory.buffer,w.guest()+0x87f31c,4)
    function setup(pc,s,n,dst){
        w.enter(pc,s)
        cpu.set([0xdeadbeef,123,456,789,s,s+1280,dst,n])
    }
    return {check(pc,budget,n,s,dst,callee){
        const region=stack(s)
        region.fill(0xa5)
        target.setUint32(0,callee,true)
        setup(pc,s,n,dst)
        return [w.run(budget,1),w.last(),w.count(),cpu,region]
    },bench(){
        target.setUint32(0,ctor,true)
        const start=performance.now()
        for(let i=0;i<20000;i++){
            setup(both,sp,0,0)
            w.run(210,1)
        }
        const ms=performance.now()-start
        assert.equal(w.count(),210)
        assert.equal(cpu[8],0x69ecd0)
        return ms
    }}
}
const vms=process.argv.slice(2,4).map(runtime)
let cases=0
function check(pc,max,n=13,s=sp,dst=s+128,callee=ctor){
    for(let budget=0;budget<=max;budget++){
        const [a,b]=vms.map(vm=>vm.check(pc,budget,n,s,dst,callee))
        assert.deepEqual(a,b,JSON.stringify({pc,n,s,dst,budget,callee}))
        cases++
    }
}
for(const shift of [0,1,2,3]){
    check(both,210,0,sp+shift)
    for(const pc of [first,second]){
        for(let n=1;n<=14;n++)check(pc,n*8,n,sp+shift,sp+shift)
        for(const callee of [0xff00000,0xfdfff00,0xc0124f])check(pc,8,3,sp+shift,sp+128,callee)
        for(const s of [low+12,low+15,low+16,top-512])check(pc,104,13,s,s+shift)
        for(const delta of [-16,-12,-8,-4,-1])check(pc,4,1,sp,sp+delta)
        check(pc,8,0,sp+shift)
        check(pc,104,13,sp,sp+1)
    }
}
console.log(cases,'array constructor states matched')
if(process.argv.includes('--bench')){
    const times=[[],[]]
    for(let i=0;i<27;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench()
        if(i>=8)times[j].push(ms)
    }
    console.log('median ms',...times.map(t=>t.sort((a,b)=>a-b)[9]))
}
