// Read the same normalized operations used by the native and Wasm VM tests.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {dispatcher,digest} from './guest_dispatch.mjs'
const input=readFileSync(0),steps=JSON.parse(input)
assert.equal(steps.length,256)
const {w,r,guest,put,get,host,symbols,threads,teb,processMemory,build}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,origin=65536
let base=0,allocs=0
for(const [alloc,addr,size,type,prot,result,error,length,...pages] of steps){
    const key='kernel32.dll!'+(alloc?'VirtualAlloc':'VirtualFree')
    const pc=symbols.get(key),thread=threads.id
    assert(pc)
    const args=[addr?base+addr-origin:0,size,type]
    if(alloc){args.push(prot);allocs++}
    w.enter(pc,sp)
    put(sp,ret)
    args.forEach((n,i)=>put(sp+4+i*4,n))
    put(teb+52,123)
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    host()
    assert.equal(threads.id,thread)
    assert.equal(r[8],ret)
    assert.equal(r[4],sp+4+4*args.length)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    if(alloc && !addr && result){
        base=r[0]
        assert(base && base%65536===0)
    }
    assert.equal(r[0],alloc && result?base+result-origin:result)
    assert.equal(get(teb+52),error)
    const region=processMemory.regions.get(base)
    if(!length){assert.equal(region,undefined);continue}
    assert.equal(region.size,length)
    assert.equal(region.pages.length,length/4096)
    for(let i=0;i<region.pages.length;i++){
        const p=base+i*4096
        assert.equal(region.pages[i],pages[i*2])
        assert(guest.subarray(p,p+4096).every(x=>x===pages[i*2+1]))
        guest.fill(31+i,p,p+4096)
    }
}
console.log(JSON.stringify({wasm:build,vectors:digest(input),allocs,frees:steps.length-allocs}))
