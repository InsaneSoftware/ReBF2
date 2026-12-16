// Exercise the pinned backend's real constant setter and invalidation rules
// without a GPU. Two tiles use one shader and differ only in c9.w.
import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
import {directDispatch} from '../web/gpu.mjs'
const require=createRequire(import.meta.url)
const root='../../v86/src/browser/glbridge/d3d9-webgpu/'
const {D3D9WebGPUExecutor}=require(root+'d3d9_executor.js')
const {OP}=require(root+'d9wg_protocol.js')
const state={vsConstF:new Float32Array(256*4)}
const draws=[]
const executor=Object.assign(Object.create(D3D9WebGPUExecutor.prototype),{
    commandSerial:1,programSerial:1,uniformSerial:1,
    deviceState:()=>state,
    onDrawIndexedPrimitive(){draws.push([this.uniformSerial,state.vsConstF[39]])},
})
const send=directDispatch(executor,OP)
const payload=Buffer.alloc(40).subarray(8)
payload.writeUInt32LE(9,4)
payload.writeUInt32LE(1,8)
payload.writeUInt32LE(16,12)
for(const z of [-256,0]){
    payload.writeFloatLE(z,28)
    send('SetVertexShaderConstantF',payload)
    send('DrawIndexedPrimitive',Buffer.alloc(28))
    send('DrawIndexedPrimitive',Buffer.alloc(28))
}
assert.deepEqual(draws,[[2,-256],[2,-256],[3,0],[3,0]])
assert.throws(()=>send('Unknown',payload),/no D9WG handler/)

import {stateEncoder} from '../web/gpu.mjs'
const protocol=require(root+'d9wg_protocol.js')
const encodeState=stateEncoder(protocol)
for(const schema of ['SetRenderState','SetSamplerState','SetTextureStageState','SetTexture',
    'SetStreamSource','SetStreamSourceFreq','SetIndices','SetShader','SetVertexDeclaration','SetShaderConstantF']){
    const fields=Object.keys(protocol.STRUCTS[schema].fields)
    const full=Object.fromEntries(fields.map((name,i)=>[name,-31+i]))
    const packet=encodeState(schema,full)
    assert.deepEqual(packet.data,protocol.encode(schema,full))
    assert.equal(packet,encodeState(schema,{}))
    assert.deepEqual(packet.data,protocol.encode(schema,{}))
    assert.throws(()=>encodeState(schema,{missing:1}),/unknown field/)
}
assert.equal(encodeState('DrawIndexedPrimitive',{}),undefined)
for(const length of [4,16,48,4096]){
    const values={device_handle:1,start_register:9,vector_count:1}
    const blob=new Uint8Array(length).fill(0xc7)
    const {data,view}=encodeState('SetShaderConstantF',values,blob)
    assert.equal(view.getUint32(12,true),16)
    assert.deepEqual(data.slice(0,16),protocol.encode('SetShaderConstantF',{...values,data_offset:16}))
    assert.deepEqual(data.slice(16),blob)
}

// Compare the real texture decoder with a contiguous capture packet and
// split header/pixels. Include a non-zero source offset and cube face.
import {dispatchTexture} from '../web/gpu.mjs'
for(const format of [21,22,0x31545844,0x35545844]){
    const compressed=format>22
    const pitch=compressed?(format===0x31545844?8:16):16
    const length=compressed?pitch:64
    const blob=new Uint8Array(length+30).subarray(13,13+length)
    for(let i=0;i<length;i++)blob[i]=i*47
    const fields={resource_handle:7,level:1,x:4,y:8,z:2,width:4,height:4,depth:1,
        row_pitch:pitch,slice_pitch:length,data_bytes:length}
    const header=protocol.encode('UpdateTexture',fields)
    const packet=new Uint8Array(header.length+length)
    packet.set(protocol.encode('UpdateTexture',{...fields,data_offset:header.length}))
    packet.set(blob,header.length)
    const uploads=[]
    Object.assign(executor,{
        resources:new Map([[7,{gpuTexture:123,format,gpuBytesPerTexel:4}]]),
        stats:{textureUploads:0,textureBytesUploaded:0},
        markTextureSubresourceWritten(){},
        stageTextureUpload(dest,bytes,layout,size){uploads.push([dest,bytes.slice(),layout,size])},
    })
    send('UpdateTexture',packet)
    dispatchTexture(send,header,{blob})
    assert.equal(uploads.length,2)
    assert.deepEqual(uploads[0],uploads[1])
}
