// Run real translated CALLs and compare the entire CPU and changed regions
// against an independently linked module without the batches.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const entries=[[0x4313e3,0x87f58c],[0x3074e13,0x31db2bc],[0x6008d41,0x60d72d4]]
const base=0xefffe00,low=0xe800000,shim=0xff00000,end=0xfdfff00
async function client(file){
    const env=Object.assign(Object.create(Math),{ticks:assert.fail,ldexp:assert.fail,
        nextafterf:assert.fail,crt_service:assert.fail})
    const {instance:{exports:w}}=await WebAssembly.instantiate(readFileSync(file),{env})
    const mem=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
    const cpu=new Uint32Array(w.memory.buffer,w.regs(),w.cpu_bytes()/4)
    const v=new DataView(mem.buffer,mem.byteOffset)
    const put=(a,x)=>v.setUint32(a,x,true)
    const hits=new Uint32Array(w.memory.buffer,w.bind_fast(0,1),1)
    function setup(k,{sp=base,n=12,cap=32,offset=0,ch=65,at=2,kind=1,target=shim,
        ptr=0x2401,hash=0xfffffff1}){
        const [pc,slot]=entries[k],bp=sp+32,str=0x2101
        const data=k!==2&&cap<16?str+4:ptr
        mem.fill(0xa5,sp-80,sp+96)
        mem.fill(0x5c,0x2000,0x3000)
        put(slot,target)
        put(str+4,data);put(str+20,n);put(str+24,cap)
        mem.fill(66,data,data+n)
        if(at<n)mem[data+at]=ch
        put(bp-4,str);put(bp+4,end);put(sp+16,end)
        w.bind_fast(0,kind)
        const reset=()=>{
            w.enter(pc,sp)
            if(k===2)cpu.set([0,0,0x12345678,data,sp,bp,n,hash])
            else cpu.set([7,data,0,offset,sp,bp,str+4,data])
        }
        reset()
        return reset
    }
    return {w,check(k,opts){
        setup(k,opts)
        const sp=opts.sp??base
        const initial=hits[0]
        const status=w.run_quantum(opts.budget??10000,opts.thread??1,opts.stop??Infinity)
        return [status,w.last(),w.count(),hits[0]-initial,cpu,
            mem.subarray(sp-80,sp+96),mem.subarray(0x2000,0x3000)]
    },time(k,n){
        const reset=setup(k,{n,cap:512})
        const t=performance.now()
        for(let i=0;i<10000;i++){
            reset()
            if(w.run_quantum(10000,1,Infinity)!==10)throw Error('unexpected loop exit')
        }
        return performance.now()-t
    }}
}
const [a,b]=await Promise.all(process.argv.slice(2,4).map(client))
let count=0
for(let k=0;k<3;k++){
    const counter=k===2?b.w.hashed_bytes:b.w.folded_bytes
    const cost=k===2?2:22
    function compare(opts,expected){
        const before=counter?.()
        const old=a.check(k,opts),current=b.check(k,opts)
        assert.deepEqual(current,old,JSON.stringify({k,opts}))
        if(expected!==undefined&&counter)assert.equal(counter()-before,expected,JSON.stringify({k,opts}))
        count++
    }
    for(let ch=0;ch<256;ch++)for(const cap of [15,16,32])compare({cap,ch,at:ch%12})
    for(const budget of [0,1,2,3,21,22,23,10000])
        for(const stop of [0,1,1.1,cost,cost+1,cost+1.25,2*cost+1,Infinity,NaN])
            compare({budget,stop})
    for(const n of [1,2,3,7,15,16,17,31,64,127,128,254,255,256,257,511]){
        compare({n,cap:512},Math.min(n-1,255))
        if(k!==2)compare({n,cap:512,offset:n-1},0)
    }
    for(const sp of [low,low+4,low+7,low+8,base+1])compare({sp})
    for(const opts of [{kind:2},{kind:0},{target:shim+1},{thread:0}])compare(opts,0)
    for(let off=-16;off<4;off++)compare({ptr:base+off,stop:1+cost})
}
console.log(count,'case loop states matched')
if(process.argv.includes('--bench')){
    for(const [k,n] of [[0,8],[0,32],[1,32],[2,8],[2,32]]){
        const times=[[],[]]
        for(let i=0;i<17;i++)for(const j of [i%2,1-i%2]){
            const t=[a,b][j].time(k,n)
            if(i>=6)times[j].push(t)
        }
        console.log(entries[k][0].toString(16),n,times.map(row=>row.sort((a,b)=>a-b)[5]))
    }
}
