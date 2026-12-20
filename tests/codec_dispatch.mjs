// Exercise the linked cdecl imports with a small synthetic archive.
import assert from 'node:assert/strict'
import {deflateRawSync,inflateSync,inflateRawSync,crc32} from 'node:zlib'
import {dispatcher,digest} from './guest_dispatch.mjs'

const {w,r,threads,guest,get,put,host,symbols,build,cpuBytes}=await dispatcher()
const p=0x3000,version=p+64,input=p+128,output=p+256
const sp=0xefffe00,ret=0xfdfff00,counts={},words={},rows=[]
function call(name,...args){
    const key='zlib122.dll!'+name,pc=symbols.get(key)
    assert(pc,key)
    words[key]??=args.length
    assert.equal(words[key],args.length)
    if(!rows.length)w.enter(pc,sp)
    r[8]=pc;r[4]=sp
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    put(sp,ret)
    args.forEach((v,i)=>put(sp+4+i*4,v))
    const caller=threads.id
    host()
    assert.equal(threads.id,caller,key)
    assert.equal(r[8],ret,key)
    assert.equal(r[4],sp+4,key)
    args.forEach((v,i)=>assert.equal(get(sp+4+i*4),v>>>0))
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    rows.push([key,digest(cpuBytes),digest(guest.subarray(p,output+128))])
    counts[key]=(counts[key]||0)+1
    return r[0]|0
}
const bytes=Buffer.from('123456789'),packed=deflateRawSync(bytes)
guest.fill(0,p,output+128)
guest.set(Buffer.from('1.2.2\0'),version)
function buffers(data){
    guest.set(data,input)
    guest.fill(0xcc,output,output+128)
    put(p,input);put(p+4,data.length);put(p+12,output);put(p+16,127)
}
buffers(bytes)
assert.equal(call('adler32',0,0,0),1)
assert.equal(call('adler32',1,input,9),0x091e01de)
assert.equal(call('crc32',0,0,0),0)
assert.equal(call('crc32',0,input,9)>>>0,crc32(bytes))
for(const raw of [false,true]){
    buffers(bytes)
    assert.equal(raw?call('deflateInit2_',p,6,8,-15,8,0,version,56):call('deflateInit_',p,6,version,56),0)
    assert.equal(call('deflate',p,4),1)
    assert.equal(get(p+8),bytes.length)
    const n=get(p+20)
    assert.equal(get(p+12),output+n)
    assert.equal(guest[output+n],0xcc)
    assert.deepEqual((raw?inflateRawSync:inflateSync)(guest.subarray(output,output+n)),bytes)
    assert.equal(call('deflateEnd',p),0)
    assert.equal(get(p+28),0)
}
assert.equal(call('inflateInit2_',p,-15,version,55),-6)
buffers(packed)
const zero=guest[0]
guest[0]=49
assert.equal(call('inflateInit2_',p,-15,0,56),-6)
guest[0]=zero
assert.equal(call('inflateInit2_',p,-15,version,56),0)
assert.equal(call('inflateInit2_',p,-15,version,56),-2)
for(const [offset,value] of [[0,0],[12,0],[0,p+4],[12,p+52],[4,0xffffffff],[16,0xffffffff],[28,0]]){
    const saved=get(p+offset)
    put(p+offset,value)
    const before=guest.slice(p,output+128)
    assert.equal(call('inflate',p,4),-2)
    if(offset===28)assert.equal(call('inflateEnd',p),-2)
    assert.deepEqual(guest.slice(p,output+128),before)
    put(p+offset,saved)
}
assert.equal(call('deflateEnd',p),-2)
assert.equal(call('inflate',p,4),1)
assert.deepEqual(guest.slice(output,output+bytes.length),new Uint8Array(bytes))
assert.equal(call('inflateEnd',p),0)
for(const [data,status] of [[Buffer.of(7),-3],[packed.subarray(0,-1),-5],[packed,1]]){
    buffers(data)
    assert.equal(call('inflateInit2_',p,-15,version,56),0)
    if(status===1){
        put(p+16,3)
        assert.equal(call('inflate',p,0),0)
        assert.equal(get(p+20),3)
        assert.equal(guest[output+3],0xcc)
        put(p+16,124)
    }
    assert.equal(call('inflate',p,4),status)
    if(status===1){
        assert.equal(get(p+8),packed.length)
        assert.equal(get(p+20),bytes.length)
        assert.deepEqual(guest.slice(output,output+bytes.length),new Uint8Array(bytes))
    }
    assert.equal(call('inflateEnd',p),0)
    assert.equal(get(p+28),0)
    assert.equal(call('inflateEnd',p),-2)
}
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
