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
