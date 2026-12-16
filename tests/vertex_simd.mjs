// Exact comparison, including tails not divisible by the vector width.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {createRequire} from 'node:module'
import {discardMirror} from '../web/render_queue.mjs'
const protocol=createRequire(import.meta.url)('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const module=new WebAssembly.Module(readFileSync('build/web/vertex.wasm'))
const {memory,equal}=new WebAssembly.Instance(module).exports
memory.grow(1)
const x=65536+1,y=x+1024
const bytes=new Uint8Array(memory.buffer)
for(let i=0;i<512;i++)bytes[x+i]=bytes[y+i]=(i*91)&255
let tests=0
for(let length=0;length<=257;length++){
    bytes[y+length]^=1
    assert.equal(equal(x,y,length),1)
    bytes[y+length]^=1
    for(let i=0;i<length;i++){
        bytes[y+i]^=1<<(i%8)
        assert.equal(equal(x,y,length),0)
        bytes[y+i]^=1<<(i%8)
        tests++
    }
}
console.log(tests,'single-byte changes detected')
for(const size of [524288,524292,1081344,8<<20]){
    const js=discardMirror(protocol.F)
    const fast=discardMirror(protocol.F,undefined,{module})
    const create=protocol.encode('CreateBuffer',{resource_handle:9,resource_kind:1,byte_count:size})
    const blob=new Uint8Array(size+12).subarray(12)
    function update(data=blob,start=0,flags=0x2000){
        const header=protocol.encode('UpdateBuffer',{resource_handle:9,destination_offset:start,
            data_offset:protocol.STRUCTS.UpdateBuffer.size,byte_count:data.length,lock_flags:flags})
        const same=fast.repeat(header,data)
        assert.equal(same,js.repeat(header,data))
        return same
    }
    for(const m of [js,fast])m.track('CreateBuffer',create)
    assert.equal(update(),false)
    for(const pos of [0,31,63,64,size-1]){
        assert.equal(update(),true)
        blob[pos]^=0x80
        assert.equal(update(),false)
        const part=new Uint8Array([33,41,255])
        assert.equal(update(part,3,0x1000),false)
        blob.set(part,3)
        assert.equal(update(),true)
        blob[4]^=1
        assert.equal(update(),false)
    }
    assert.equal(fast.stats.simdChecks,20)
    assert.equal(fast.stats.storage,(1+Math.ceil(size*2/65536))*65536)
    assert.equal(js.stats.storage,size)
    for(const m of [js,fast]){m.track('Reset');assert.equal(m.stats.storage,0)}
    assert.equal(update(),false)
    assert.equal(update(),true)
}

if(process.argv.includes('--bench')){
    // Time only the sender. Exercise short odd-offset writes between
    // whole-buffer submissions, with occasional changes at the very end.
    const size=1081344
    const create=protocol.encode('CreateBuffer',{resource_handle:1,resource_kind:1,byte_count:size})
    const header=(n,start,flags)=>protocol.encode('UpdateBuffer',{resource_handle:1,byte_count:n,
        destination_offset:start,lock_flags:flags,data_offset:protocol.STRUCTS.UpdateBuffer.size})
    const full=header(size,0,0x2000)
    const patches=Array.from({length:20},(_,i)=>{
        const start=i*4096+3
        return [header(512,start,0x1000),new Uint8Array(512).fill(i),start]
    })
    const blob=new Uint8Array(size)
    const times=[[],[]]
    for(let round=0;round<13;round++)for(const mode of [round%2,1-round%2]){
        const mirror=discardMirror(protocol.F,undefined,mode?{module}:undefined)
        mirror.track('CreateBuffer',create)
        blob.fill(0)
        mirror.repeat(full,blob)
        const start=performance.now()
        for(let i=0;i<200;i++){
            for(const [h,part,offset] of patches){
                part[0]=i
                blob.set(part,offset)
                mirror.repeat(h,part)
            }
            if(i%7===6)blob[size-1]^=1
            mirror.repeat(full,blob)
        }
        const elapsed=performance.now()-start
        assert.equal(mirror.stats.skipped,172)
        assert.equal(mirror.stats.changed,28)
        assert.equal(mirror.stats.patched,4000)
        if(round>=4)times[mode].push(elapsed)
    }
    console.log('200 sender checks + 4000 patches, median ms (JS, SIMD)',times.map(xs=>xs.sort((a,b)=>a-b)[4]))
}
