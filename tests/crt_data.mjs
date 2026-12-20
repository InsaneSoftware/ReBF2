// Check the linked IATs and their live guest data. No startup or filesystem.
import assert from 'node:assert/strict'
import {moduleTable} from '../web/boot.mjs'
import {dispatcher} from './guest_dispatch.mjs'

const {w,r,guest,put,get,host,teb,live,symbols,build}=await dispatcher()
const vc='msvcr71.dll!',legacy='msvcrt.dll!'
const entries=new Map([['_acmdln',4],['_iob',640],['_adjust_fdiv',4]].map(([s,n])=>[vc+s,n]))
entries.set(legacy+'_adjust_fdiv',4)
const sites={}
for(const [owner,m] of Object.entries(moduleTable(w))){
    for(const [offset,dll,name] of m.imports){
        const key=dll.toLowerCase()+'!'+name
        if(!entries.has(key))continue
        const ptr=get(m.base+offset)
        assert.equal(ptr,symbols.get(key))
        assert(ptr && !(ptr%4) && ptr+entries.get(key)<=guest.length)
        ;(sites[key]??=[]).push(owner)
    }
}
for(const [key,size] of entries){
    assert(sites[key]?.length)
    sites[key].sort()
    const p=symbols.get(key)
    for(const [other,n] of entries){
        const q=symbols.get(other)
        assert(key===other || p+size<=q || q+n<=p)
    }
}
const x=symbols.get(vc+'_adjust_fdiv'),y=symbols.get(legacy+'_adjust_fdiv')
assert.deepEqual([get(x),get(y)],[0,0])
put(x,1);assert.deepEqual([get(x),get(y)],[1,0])
put(y,2);assert.deepEqual([get(x),get(y)],[1,2])
put(x,0);put(y,0)
function invoke(key,...args){
    const sp=0xefffe00,ret=0xfdfff00
    const pc=symbols.get(key)
    assert(pc,key)
    w.enter(pc,sp)
    put(sp,ret)
    args.forEach((a,i)=>put(sp+4+4*i,a))
    put(teb+0x400,0)
    host()
    assert.equal(r[4],sp+4)
    assert.equal(r[8],ret)
    return r[0]
}
const cmd=get(symbols.get(vc+'_acmdln'))
assert(cmd && live.get(cmd))
assert.equal(invoke(vc+'__getmainargs',0x3000,0x3004,0x3008,0,0),0)
const argv=get(0x3004),argc=get(0x3000)
assert.equal(argc,5)
assert.equal(get(argv+argc*4),0)
const args=Array.from({length:argc},(_,i)=>{
    const ptr=get(argv+i*4)
    return Buffer.from(guest.subarray(ptr,guest.indexOf(0,ptr))).toString()
})
assert.equal(args.join(' '),Buffer.from(guest.subarray(cmd,guest.indexOf(0,cmd))).toString())
assert.equal(Buffer.from(guest.subarray(cmd,guest.indexOf(0,cmd))).toString(),'BF2.exe +modPath mods/bf2 +fullscreen 0')
const streams=symbols.get(vc+'_iob')
assert.equal(streams,invoke(vc+'__iob_func'))
assert.equal(live.get(streams),640)
for(let fd=0;fd<3;fd++){
    const p=streams+32*fd
    assert.equal(get(p+12),fd?2:1)
    assert.equal(get(p+16),fd)
    assert.equal(invoke(vc+'_fileno',p),fd)
}
for(const p of [streams+1,streams+63,streams+96]){
    assert.equal(invoke(vc+'_fileno',p),0xffffffff)
    assert.equal(get(teb+0x400),9)
}
console.log(JSON.stringify({wasm:build,sites}))
