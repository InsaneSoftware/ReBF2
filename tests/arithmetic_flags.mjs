// TEST ESI,ESI at this real guest PC updates PF using only the low byte.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pc=0x4df227,sp=0xeffff00
function fixture(path){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        ldexp:assert.fail,nextafterf:assert.fail})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(path)),{env}).exports
    const regs=new Uint32Array(w.memory.buffer,w.regs(),16)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    function arithmetic(x,y,add){
        const entry=add?0x5b8d88:0x6a6d87
        w.enter(entry,sp)
        regs[0]=add?x:0x4000
        regs[1]=regs[6]=y
        new DataView(w.memory.buffer).setUint32(w.guest()+0x400c,x,true)
        assert.equal(w.run(1,1),0)
        assert.equal(w.last(),entry)
        assert.equal(regs[9],Number(add?x+y>0xffffffff:x<y))
        if(add)assert.equal(regs[0],(x+y)>>>0)
        assert.equal(regs[8],add?0x5b8d8a:x<y?0x6a6d8c:0x6a6d91)
        return cpu
    }
    function parity(value){
        w.enter(pc,sp)
        regs[6]=value
        regs[14]=1
        assert.equal(w.run(1,1),0)
        assert.equal(w.last(),pc)
        assert.equal(regs[8],value?0x4df22b:0x4df24c)
        let even=1
        for(let bit=0;bit<8;bit++)even^=(value>>>bit)&1
        assert.equal(regs[13],even)
        assert.equal(regs[14],1)
        return cpu
    }
    function narrow(value,width,quantum){
        // TEST AL,AL and TEST AX,AX. Carry AF across the instruction,
        // then consume PF in a separate JP dispatch with the same CPU.
        w.enter(width===8?0x311c7c4:0x58e33c,sp)
        regs[0]=value
        regs[14]=value&1
        const step=()=>quantum&&w.run_quantum?w.run_quantum(1,1,w.count()+1):w.run(1,1)
        assert.equal(step(),0)
        const result=value&((1<<width)-1)
        let pf=1
        for(let bit=0;bit<8;bit++)pf^=(value>>>bit)&1
        const flags=[0,Number(!result),result>>>(width-1),0,pf,value&1]
        assert.deepEqual([...regs.slice(9,15)],flags)
        regs[8]=0x4065be5
        assert.equal(step(),0)
        assert.equal(regs[8],pf?0x4065b1c:0x4065beb)
        assert.deepEqual([...regs.slice(9,15)],flags)
        return cpu
    }
    return {parity,arithmetic,narrow}
}
const [a,b]=process.argv.slice(2,4).map(fixture)
let count=0
for(let byte=0;byte<256;byte++){
    for(const high of [0,0x100,0x80000000,0xffffff00,0x13579b00,0x00ff0100]){
        const value=(high|byte)>>>0
        assert.deepEqual(a.parity(value),b.parity(value))
        count++
    }
}
console.log(count,'parity states matched')
const edges=[0,1,15,16,127,128,255,256,0xffff,0x10000,0x7fffffff,0x80000000,0xfffffffe,0xffffffff]
let seed=42
function next(){
    seed=(Math.imul(seed,1664525)+1013904223)>>>0
    return seed
}
count=0
function compare(x,y){
    for(const add of [true,false]){
        assert.deepEqual(a.arithmetic(x,y,add),b.arithmetic(x,y,add))
        count++
    }
}
for(const x of edges)for(const y of edges)compare(x,y)
for(let i=0;i<10000;i++)compare(next(),next())
console.log(count,'ADD and CMP states matched')

for(let value=0;value<65536;value++){
    const input=(0xa50f0000|value)>>>0
    for(const width of value<256?[8,16]:[16])
        assert.deepEqual(a.narrow(input,width,false),b.narrow(input,width,true))
}
console.log('8/16-bit TEST and cross-slice JP matched')
