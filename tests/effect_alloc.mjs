// Compare real D3DX24 wrapper and arena paths, including partial quanta,
// the commit/grow exits, unaligned inputs, wraparound and stack aliases.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const pc=0x88f18b0,pointer=0x8a1012c,sp=0xe810000,low=0xe800000,top=0xf000000
async function load(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new DataView(w.memory.buffer,w.guest(),w.capacity())
    const regs=new Uint32Array(w.memory.buffer,w.regs(),16)
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const bytes=(p,n)=>new Uint8Array(mem.buffer,mem.byteOffset+p,n)
    const put=(p,v)=>mem.setUint32(p,v,true)
    function setup({s=sp,pool=0x2200,size=7,base=0x1234,old=3,committed=1024,limit=2048,ret=0xfdfff00}){
        w.enter(pc,s)
        regs[3]=0xc0ffee;regs[5]=0xbadcafe;regs[6]=0x3399;regs[7]=0xdeadbeef
        const stack=bytes(s-128,256),area=bytes(pool,24)
        stack.fill(0xa5);area.fill(0)
        put(pointer,pool)
        put(pool,base);put(pool+4,4096);put(pool+8,old)
        put(pool+12,committed);put(pool+16,limit);put(pool+20,4096)
        put(s,ret);put(s+4,size)
        return [stack,area]
    }
    function check(opts,n){
        const parts=setup(opts)
        return [w.run(n,1),w.count(),w.last(),cpu,...parts]
    }
    function bench(n){
        setup({ret:pc,size:16,old:0,committed:16*n,limit:16*n})
        // A synthetic return chain advances ESP by eight per wrapper.
        for(let i=1;i<n;i++){put(sp+8*i,pc);put(sp+8*i+4,16)}
        const start=performance.now()
        const result=w.run(n*6,1)
        const ms=performance.now()-start
        assert.equal(result,0)
        assert.equal(w.count(),n*6)
        assert.equal(w.last(),0x88f18c5)
        assert.equal(regs[4],sp+8*n)
        assert.equal(regs[8],pc)
        assert.equal(mem.getUint32(0x2208,true),16*n)
        return ms
    }
    return {check,bench}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(load))
let count=0
function compare(opts,max=7){
    for(let n=0;n<=max;n++){
        assert.deepEqual(b.check(opts,n),a.check(opts,n),JSON.stringify({opts,n}))
        count++
    }
}
const values=[0,1,7,15,16,17,31,63,255,256,4096,0x7fffffff,0x80000000,0xfffffff0,0xffffffff]
for(const old of values)for(const size of values)for(const base of values)
    compare({old,size,base,committed:0xffffffff,limit:0xffffffff})
for(const old of values)for(const size of values){
    // At step 3 execution has already branched out of the fast path.
    // Do not enter the original unbounded doubling loop for impossible sizes.
    const max=size>4096?3:7
    compare({old,size,limit:16},max)
    compare({old,size,committed:16},max)
}
for(const s of [low,low+12,low+35,low+36,sp+1,top-8,top-4,top])compare({s})
// This overlap keeps the original allocator on its committed path, but
// the bump pointer overwrites saved EBX. The shortcut must not take it.
compare({pool:sp-36})
for(let k=-60;k<=12;k++)compare({pool:sp+k},3)
for(const pool of [0,0x2211,pointer-8,pointer,pointer+4])compare({pool},3)
console.log(count,'effect allocation states matched')
if(process.argv.includes('--bench')){
    const times=[[],[]]
    for(let i=0;i<31;i++)for(const j of [i%2,1-i%2]){
        const ms=[a,b][j].bench(100000)
        if(i>=10)times[j].push(ms)
    }
    console.log('100000 calls, median ms',times.map(t=>t.sort((a,b)=>a-b)[10]))
}
