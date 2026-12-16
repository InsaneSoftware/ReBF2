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
    recordingOpcode:0,
    onDrawPrimitive(){assert.equal(this.recordingOpcode,OP.DRAW_PRIMITIVE);throw Error('draw failure')},
    onDrawIndexedPrimitive(){assert.equal(this.recordingOpcode,OP.DRAW_INDEXED_PRIMITIVE);draws.push([this.uniformSerial,state.vsConstF[39]])},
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
assert.equal(executor.recordingOpcode,0)
assert.throws(()=>send('DrawPrimitive',Buffer.alloc(16)),/draw failure/)
assert.equal(executor.recordingOpcode,0)
assert.throws(()=>send('Unknown',payload),/no D9WG handler/)

import {stateEncoder} from '../web/gpu.mjs'
const protocol=require(root+'d9wg_protocol.js')
const encodeState=stateEncoder(protocol)
// Run the real program lookup and setters with only module creation stubbed.
{
    const device={streams:new Map(),vsConstF:new Float32Array(1024),psConstF:new Float32Array(896)}
    const elements=[],pipeline={alphaTest:{enabled:false},depthEnabled:false}
    const backend=Object.assign(Object.create(D3D9WebGPUExecutor.prototype),{
        commandSerial:0,programSerial:0,uniformSerial:0,recordingOpcode:0,
        options:{},debug:{},stats:{programBuilds:0,programCacheHits:0},
        deviceState:()=>device,
        buildProgramFor:()=>({vertexModule:{},fragmentModule:{}}),
        onDrawIndexedPrimitive(){return this.programFor(device,elements,pipeline)},
    })
    const dispatch=directDispatch(backend,OP,protocol.F)
    const draw=()=>dispatch('DrawIndexedPrimitive',Buffer.alloc(28))
    const initial=draw()
    for(const [stage,value,registers] of [['Vertex',91,device.vsConstF],['Pixel',42,device.psConstF]]){
        const vector=Buffer.alloc(16)
        vector.writeFloatLE(value,12)
        const packet=encodeState('SetShaderConstantF',{device_handle:1,start_register:9,vector_count:1},vector)
        const serial=backend.uniformSerial
        dispatch('Set'+stage+'ShaderConstantF',packet.data)
        assert.equal(draw(),initial)
        assert.equal(registers[39],value)
        assert.equal(backend.uniformSerial,serial+1)
    }
    dispatch('SetIndices',protocol.encode('SetIndices',{device_handle:1,buffer_handle:17}))
    assert.equal(draw(),initial)
    assert.equal(device.indexBufferHandle,17)
    initial.fragmentModule._d9wgBroken=true
    const repaired=draw()
    assert.notEqual(repaired,initial)
    dispatch('SetPixelShader',protocol.encode('SetShader',{device_handle:1,shader_handle:2}))
    const changed=draw()
    assert.notEqual(changed,repaired)
    dispatch('SetVertexDeclaration',protocol.encode('SetVertexDeclaration',{device_handle:1,declaration_handle:8}))
    assert.notEqual(draw(),changed)
    assert.equal(backend.stats.programCacheHits,3)
    assert.equal(backend.stats.programBuilds,4)

    const stream=(id,stride,offset=0,index=0)=>dispatch('SetStreamSource',
        protocol.encode('SetStreamSource',{device_handle:1,stream:index,buffer_handle:id,
            offset_in_bytes:offset,stride}))
    backend.resources=new Map([[11,{gpuBuffer:'first'}],[22,{gpuBuffer:'second'}]])
    stream(11,24)
    const bound=draw(),serial=backend.uniformSerial
    const snapshot=backend.boundStreams(device,0)
    backend.ensureFrame=()=>({serial:9})
    device.lastConstants={frameSerial:9,serial,slot:17}
    backend.stats.uniformSlotReuses=0
    stream(22,24,48)
    assert.equal(draw(),bound)
    assert.equal(backend.constantBufferFor(device,bound),17)
    assert.equal(snapshot.get(0).buffer,'first')
    const next=backend.boundStreams(device,1).get(0)
    assert.equal(next.buffer,'second')
    assert.equal(next.offset,72)
    dispatch('SetIndices',protocol.encode('SetIndices',{device_handle:1,buffer_handle:21}))
    assert.equal(draw(),bound)
    assert.equal(backend.constantBufferFor(device,bound),17)
    assert.equal(backend.stats.uniformSlotReuses,2)
    stream(11,24,0,1)
    const multi=draw()
    assert.notEqual(multi,bound)
    stream(22,24,8,1)
    assert.equal(draw(),multi)
    stream(22,16,8,1)
    const resized=draw()
    assert.notEqual(resized,multi)
    stream(0,16,0,1)
    const unbound=draw()
    assert.notEqual(unbound,resized)
    stream(11,16,0,1)
    assert.notEqual(draw(),unbound)
    assert.ok(backend.uniformSerial>serial)
}

for(const schema of ['DeviceOnly','QueryIssue','Present','SetRenderState','SetSamplerState','SetTextureStageState','SetTexture',
    'SetStreamSource','SetStreamSourceFreq','SetIndices','SetShader','SetVertexDeclaration','SetShaderConstantF','DrawPrimitive','DrawIndexedPrimitive']){
    const fields=Object.keys(protocol.STRUCTS[schema].fields)
    const full=Object.fromEntries(fields.map((name,i)=>[name,-31+i]))
    const packet=encodeState(schema,full)
    assert.deepEqual(packet.data,protocol.encode(schema,full))
    assert.equal(packet,encodeState(schema,{}))
    assert.deepEqual(packet.data,protocol.encode(schema,{}))
    assert.throws(()=>encodeState(schema,{missing:1}),/unknown field/)
}
assert.equal(encodeState('DrawIndexedPrimitiveUP',{}),undefined)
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
import {dispatchUpload} from '../web/gpu.mjs'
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
    dispatchUpload(send,'UpdateTexture',header,{blob})
    assert.equal(uploads.length,2)
    assert.deepEqual(uploads[0],uploads[1])
}

// An unaligned update must preserve the neighboring shadow bytes even
// when the guest immediately reuses its lock memory.
const shadow=new Uint8Array(16).fill(7),writes=[]
Object.assign(executor,{
    resources:new Map([[32,{shadow,gpuBuffer:4}]]),
    stageBufferUpload(...args){writes.push(args)},
})
const blob=new Uint8Array([0,1,2,3,4,5,6,7]).subarray(2,6)
dispatchUpload(send,'UpdateBuffer',protocol.encode('UpdateBuffer',{
    resource_handle:32,destination_offset:3,byte_count:4,lock_flags:0x1000,
}),{blob})
blob.fill(0)
assert.deepEqual(writes,[[4,0,new Uint8Array([7,7,7,2,3,4,5,7]),true]])

if(process.argv.includes('--bench')){
    // Compare wire preparation with identical fields and the same
    // synchronous consumer. No GPU submission or game FPS is timed here.
    const name='DrawIndexedPrimitive'
    const args={device_handle:1,primitive_type:4,base_vertex_index:-5,
        min_vertex_index:0,vertex_count:128,start_index:4,primitive_count:12}
    const header=protocol.encode('UpdateBuffer',{resource_handle:32,destination_offset:3,
        byte_count:65536,lock_flags:0x1000})
    const source=new Uint8Array(65536).fill(42)
    const offset=protocol.F.UpdateBuffer.data_offset
    const oldHeader=header.slice()
    new DataView(oldHeader.buffer).setUint32(offset,header.length,true)
    const sample=(name,n,base,next)=>{
        const times=[[],[]],tasks=[base,next]
        let sum=0
        for(let round=0;round<15;round++){
            for(const k of [round%2,1-round%2]){
                const start=performance.now()
                for(let i=0;i<n;i++)sum+=tasks[k](i)
                if(round>=6)times[k].push(performance.now()-start)
            }
        }
        assert.ok(sum)
        console.log(name,n,'median ms',times.map(row=>row.sort((a,b)=>a-b)[4]))
    }
    sample('draw encode',100000,
        i=>{args.start_index=i;return protocol.encode(name,args)[protocol.F[name].start_index]},
        i=>{args.start_index=i;return encodeState(name,args).data[protocol.F[name].start_index]})
    const sink=new Uint8Array(source.length)
    function consume(bytes,view){
        const start=view.getUint32(offset,true)
        sink.set(bytes.subarray(start,start+sink.length))
        return sink[0]
    }
    sample('64 KiB buffer with shadow copy',1024,()=>{
        const packet=new Uint8Array(oldHeader.length+source.length)
        packet.set(oldHeader)
        packet.set(source.slice(),oldHeader.length)
        return consume(packet,new DataView(packet.buffer))
    },()=>consume(source,new DataView(header.buffer)))
}
