// Compare the real append entry including its return, flags and stack writes.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pc=0x4df210,top=0xf000000,bottom=top-0x800000
const base=0x4000,obj=0x2000,source=0x3000,sentinel=0xfdfff00
const iterations=500000
function fixture(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        ldexp:assert.fail,nextafterf:assert.fail})
    const w=new WebAssembly.Instance(new WebAssembly.Module(readFileSync(file)),{env}).exports
    const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const regs=new Uint32Array(w.memory.buffer,w.regs(),16)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const put=(p,v)=>view.setUint32(p,v,true)
    function run(n,sp,mode){
        bytes.fill(0x5a,0x1000,0x5000)
        bytes.fill(0xab,sp-64,sp+64)
        w.enter(pc,sp)
        regs[1]=mode==='object'?sp-20:obj
        regs[5]=base+16
        regs[6]=base+32
        regs[9]=regs[11]=regs[13]=1
        put(sp,sentinel)
        put(sp+4,mode==='stack'?sp-8:mode==='self'?obj+8:source)
        put(source,0x12345678)
        put(regs[1]+4,mode==='empty'?0:mode==='reverse'?base+48:base)
        put(regs[1]+8,mode==='dest'?sp-4:mode==='return'?sp:
            mode==='unaligned'?base+3:base+16)
        put(regs[1]+12,mode==='full'?base+16:mode==='partial'?base+19:
            mode==='return'||mode==='dest'?sp+32:base+64)
        const status=w.run(n,1)
        return [status,w.last(),w.count(),cpu,bytes.subarray(0x1000,0x5000),bytes.subarray(sp-64,sp+64)]
    }
    function bench(){
        const sp=bottom+128
        const slots=new Uint32Array(bytes.buffer,bytes.byteOffset+sp,iterations*2)
        for(let i=0;i<slots.length;i+=2){slots[i]=pc;slots[i+1]=source}
        w.enter(pc,sp)
        regs[1]=obj
        put(obj+4,base)
        put(obj+8,base)
        put(obj+12,base+4*iterations)
        put(source,0x12345678)
        const t=performance.now()
        const status=w.run(5*iterations,1)
        const elapsed=performance.now()-t
        assert.equal(status,0)
        assert.equal(w.count(),5*iterations)
        assert.equal(regs[8],pc)
        assert.equal(regs[4],sp+8*iterations)
        assert.equal(view.getUint32(obj+8,true),base+4*iterations)
        assert.equal(view.getUint32(base+4*iterations-4,true),0x12345678)
        return elapsed
    }
    return {run,bench}
}
const vms=process.argv.slice(2,4).map(fixture)
let count=0
for(const sp of [bottom-4,bottom,bottom+4,bottom+8,top-256,top,top+4]){
    for(const mode of ['normal','empty','full','partial','reverse','unaligned','stack','self','object','dest','return']){
        for(let n=0;n<=5;n++){
            const [a,b]=vms.map(vm=>vm.run(n,sp,mode))
            assert.deepEqual(a,b,JSON.stringify({n,mode,sp}))
            count++
        }
    }
}
console.log(count,'append states matched')
if(process.argv.includes('--bench')){
    const times=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const ms=vms[j].bench()
        if(i>=6)times[j].push(ms)
    }
    console.log(iterations,'appends, median ms',times.map(t=>t.sort((a,b)=>a-b)[6]))
}
