// Check both sides of a predicted branch, including a partial flag update
// (TEST leaves AF unchanged), and stops before and after the successor.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const sp=0xefffd00,base=0x2000
async function load(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const regs=new Uint32Array(w.memory.buffer,w.regs(),16)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const stack=new Uint8Array(w.memory.buffer,w.guest()+sp-128,512)
    const data=new Uint8Array(w.memory.buffer,w.guest()+base,512)
    const view=new DataView(w.memory.buffer,w.guest())
    const put=(addr,v)=>view.setUint32(addr,v,true)
    function start(pc){
        w.enter(pc,sp)
        regs[5]=sp+64
        put(sp,0xfdfff00)
        put(sp+76,base+256)
    }
    function check(pc,n,x,y,bits){
        stack.fill(0);data.fill(0)
        start(pc)
        for(let i=9;i<15;i++)regs[i]=(bits>>(i-9))&1
        regs[0]=x;regs[2]=y;regs[3]=y
        regs[6]=base;regs[1]=base+80
        put(base+4,y)
        return [w.run(n,1),w.last(),w.count(),cpu,data,stack]
    }
    function time(count){
        start(0x44e071)
        data.fill(0)
        regs[0]=0xffffffff;regs[6]=base;regs[1]=base+count*40
        const begin=performance.now()
        const status=w.run(2*count,1)
        const ms=performance.now()-begin
        assert.equal(status,0)
        assert.equal(w.count(),2*count)
        assert.equal(regs[8],0x44e07d)
        return ms
    }
    return {check,time}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(load))
let cases=0
const values=[0,1,15,16,32,47,92,127,128,255,256,65535,0x7fffffff,0x80000000,0xffffffff]
for(const pc of [0x7d4fc0,0x83a1f0,0x44e071,0x747e79]){
    for(const x of values)for(const y of values)for(const flags of [0,21,42,63]){
        for(let n=0;n<=2;n++){
            assert.deepEqual(b.check(pc,n,x,y,flags),a.check(pc,n,x,y,flags))
            cases++
        }
    }
}
console.log(cases,'flag trace states matched')
if(process.argv.includes('--bench')){
    const left=[],right=[]
    for(let i=0;i<31;i++){
        for(const vm of i%2?[b,a]:[a,b]){
            const ms=vm.time(80000)
            if(i>=10)(vm===a?left:right).push(ms)
        }
    }
    const median=v=>v.sort((a,b)=>a-b)[10]
    console.log('80000 records, median ms',median(left),median(right))
}
