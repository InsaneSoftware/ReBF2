import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
import {sceneCapture} from '../web/scene_capture.mjs'
const require=createRequire(import.meta.url)
const {OP}=globalThis.D9WGProtocol=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const chunks=[],capture=sceneCapture(data=>chunks.push(Buffer.from(data)))
capture.record('DrawPrimitive',Buffer.alloc(16))
capture.record('Present',Buffer.alloc(24))
assert.equal(capture.indexed,false)
const records=[
    ['CreateTexture2D',OP.CREATE_TEXTURE_2D,40],
    ['UpdateTexture',OP.UPDATE_TEXTURE,4*1024*1024+17],
    ['SetVertexShaderConstantF',OP.SET_VERTEX_SHADER_CONSTANT_F,32],
    ['DrawIndexedPrimitive',OP.DRAW_INDEXED_PRIMITIVE,28],
    ['Present',OP.PRESENT,24]]
for(const [name,op,size] of records)capture.record(name,Buffer.alloc(size,op&255))
assert(capture.indexed)
const b=Buffer.concat(chunks)
let i=0
for(const [,op,size] of records){
    assert.equal(b.readUInt32LE(i),op)
    assert.equal(b.readUInt32LE(i+4),size)
    assert.deepEqual(b.subarray(i+8,i+8+size),Buffer.alloc(size,op&255))
    i+=8+((size+3)&~3)
}
assert.equal(b.length,i)
