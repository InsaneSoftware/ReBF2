// Compare both linked clients at every scheduler boundary around the
// string completion and D3DX row-copy transitions. No game data required.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const first=0xc0544e,second=0xc055ea,copy=0x8513777
const constructors=[0x89371c5,0x8937273,0x89373f3,0x8937464,0x8937508,0x89375d2,0x89376c7,
    0x8937768,0x89377ea,0x893789d,0x893799f,0x8937a9b,0x8937dd8,0x8937f20]
const top=0xf000000,sp=top-512,obj=0x2200
async function runtime(path){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,crt_service:assert.fail,
        nextafterf:assert.fail,ldexp:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(path),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes())
    const r=new Uint32Array(w.memory.buffer,w.regs(),9)
    const v=new DataView(mem.buffer,mem.byteOffset)
    const put=(a,x)=>v.setUint32(a,x,true)
    function setup(pc,s,n,capacity,alias){
        w.enter(pc,s)
        mem.fill(0x5a,0x2000,0x3000)
        mem.fill(0x3b,s-48,s+96)
        if(pc===first||pc===second){
            r[3]=obj
            r[6]=pc===first?obj:n
            r[7]=n
            put(obj+24,capacity)
            put(obj+4,alias?s+4-n:0x2400)
            put(s+28,0xff00000)
        }else if(constructors.includes(pc)){
            r[1]=alias?s+n:obj+n
            r[5]=0x2000
            put(s,0xff00000)
        }else{
            r[0]=n
            r[2]=alias?0x2404:0x2600
            r[1]=r[2]+8*n+8
            r[3]=0x2010
            r[5]=obj
            r[6]=4
            r[7]=0x2400
            put(obj+12,0x2014)
            put(obj+16,0x2018)
            put(obj+20,n)
            put(obj+24,n)
            for(let i=0;i<128;i++)put(0x2400+4*i,0x12341234+i)
        }
    }
    function run(pc,s,n,capacity,alias,budget){
        setup(pc,s,n,capacity,alias)
        return [w.run(budget,1),w.count(),w.last(),cpu,mem.subarray(s-48,s+96),
            mem.subarray(0x2000,0x3000)]
    }
    function rows(count){
        setup(copy,sp,3,0,false)
        const src=0x10000,dst=0x200000
        r[7]=src
        r[2]=dst
        r[1]=dst+16*count
        for(let i=0;i<3*count;i++)put(src+4*i,i+1)
        mem.fill(0,dst,r[1])
        const t=performance.now()
        const status=w.run(6*count-1,1)
        const ms=performance.now()-t
        assert.equal(status,0)
        assert.equal(r[8],0x8513792)
        assert.equal(r[2],r[1])
        assert.equal(r[7],src+count*12)
        for(let i=0;i<count;i++){
            for(let j=0;j<4;j++)assert.equal(v.getUint32(dst+16*i+4*j,true),j===3?0:3*i+j+1)
        }
        return ms
    }
    function nodes(pc,count,continuous){
        const base=top-0x600000
        setup(pc,base,0,0,false)
        for(let i=0;i<count;i++)put(base+4*i,pc)
        // Each constructor consumes its receiver. Restore ECX like the
        // real caller, leaving the return PC and stack to the guest.
        // Tag 9 is also the outgoing ECX. In the synthetic arena only,
        // reserve bytes [9,73) for an unaligned receiver so that we can
        // measure a continuous return chain without JS calls in the loop.
        if(continuous)r[1]=9
        const t=performance.now()
        if(continuous){
            assert.equal(w.run(3*count,1),0)
        }else for(let i=0;i<count;i++){
            r[1]=obj
            if(w.run(3,1)!==0)throw Error('unexpected constructor exit')
        }
        const ms=performance.now()-t
        assert.equal(w.count(),3*count)
        assert.equal(r[8],pc)
        assert.equal(r[4],base+4*count)
        assert.equal(v.getUint32((continuous?9:obj)+4,true),9)
        return ms
    }
    function bench(pc,count){
        if(pc===-1)return nodes(0x89377ea,count,true)
        if(constructors.includes(pc))return nodes(pc,count)
        if(pc===copy)return rows(count)
        const base=top-0x600000
        setup(pc,base,3,15,false)
        for(let i=0,s=base;i<count;i++,s+=44){
            put(s+12,3)
            put(s+16,pc===first?obj:3)
            put(s+20,obj)
            put(s+28,pc)
        }
        const t=performance.now()
        const status=w.run(5*count,1)
        const ms=performance.now()-t
        assert.equal(status,0)
        assert.equal(w.count(),5*count)
        assert.equal(r[8],pc)
        assert.equal(r[4],base+44*count)
        return ms
    }
    return {run,bench}
}
const clients=await Promise.all(process.argv.slice(2,4).map(runtime))
assert.equal(clients.length,2)
let checked=0
function compare(max,...args){
    for(let i=0;i<=max;i++){
        const [a,b]=clients.map(c=>c.run(...args,i))
        assert.deepEqual(b,a,JSON.stringify({args,i}))
        checked++
    }
}
for(const pc of [first,second])
    for(const s of [sp,sp+1,top-12,top-8,top-4])
        for(const cap of [0,15,16,64,0xffffffff])
            for(const n of [0,1,7,15])
                for(const alias of [false,true])compare(6,pc,s,n,cap,alias)
for(const pc of [copy,0x851377a])
    for(const s of [sp,sp+1])
        for(const n of [1,2,3,4,8,16,32])
            for(const alias of [false,true])compare(12,pc,s,n,0,alias)
for(const pc of constructors)
    for(const s of [sp,sp+1,top-0x800000,top-0x800000+7,top-0x800000+8]){
        for(const n of [0,1,2,3])compare(3,pc,s,n,0,false)
        // May overwrite saved EBP or the return PC. Stop before trying
        // to dispatch the resulting arbitrary address.
        for(let n=-24;n<=0;n++)compare(2,pc,s,n,0,true)
    }
console.log(checked,'loop join states matched')
if(process.argv.includes('--bench')){
    for(const pc of [first,second,copy,0x89377ea,-1]){
        const times=[[],[]]
        for(let i=0;i<29;i++)for(const j of [i%2,1-i%2]){
            const ms=clients[j].bench(pc,100000)
            if(i>=8)times[j].push(ms)
        }
        console.log(pc===-1?"89377ea continuous":pc.toString(16),'100000 iterations, median ms',times.map(t=>t.sort((a,b)=>a-b)[10]))
    }
}
