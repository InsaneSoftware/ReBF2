import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
import {batches,unpack} from '../web/render_queue.mjs'
import {commandEncoder,stateEncoder} from '../web/gpu.mjs'
const require=createRequire(import.meta.url)
const protocol=globalThis.D9WGProtocol=require('../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const messages=[]
const queue=batches((data,transfer)=>messages.push(structuredClone(data,{transfer})),72)
const send=commandEncoder((name,bytes,meta)=>queue.push(name,bytes,meta?.id),stateEncoder(protocol),null,
    (name,header,blob)=>queue.push(name,header,0,blob))
const expected=[]
function check(name,fields,blob,id=0){
    send(name,fields,{blob,id})
    const schema=name==='SetVertexShaderConstantF'?'SetShaderConstantF':name
    const header=protocol.encode(schema,fields)
    const bytes=new Uint8Array(header.length+(blob?.length||0))
    bytes.set(header)
    if(blob){
        new DataView(bytes.buffer).setUint32(protocol.F[schema].data_offset,header.length,true)
        bytes.set(blob,header.length)
        blob.fill(0)
    }
    expected.push([name,bytes,id])
}
for(let i=0;i<100;i++){
    check('DrawIndexedPrimitive',{device_handle:1,base_vertex_index:-i,start_index:i})
    check('SetVertexShaderConstantF',{device_handle:1,vector_count:1},new Uint8Array(16).fill(i))
}
check('UpdateBuffer',{resource_handle:2,byte_count:97},new Uint8Array(97).fill(5))
check('UpdateTexture',{resource_handle:3,data_bytes:33},new Uint8Array(33).fill(11))
check('ReadbackSurface',{device_handle:1,request_id:9},null,97)
queue.flush()
queue.flush()
const names=[],actual=[]
for(const msg of messages)unpack(names,msg,(...args)=>{assert.equal(args[1].byteOffset%4,0);actual.push(args)})
assert.deepEqual(actual,expected)
assert.throws(()=>unpack([], {data:new Uint8Array(12),add:[]},()=>{}),/invalid/)
console.log(actual.length,'queued commands matched')

// A transfer boundary is not a frame boundary. Never split at a leading
// untyped query, repeated post-geometry query or a query after a reset.
const sent=[],decoded=[],dictionary=[]
const q=batches((msg,transfer)=>sent.push(structuredClone(msg,{transfer})),32)
const ops=['EndQuery','DrawIndexedPrimitive','SetTexture','EndQuery','EndQuery',
    'DrawIndexedPrimitive','EndQuery','Present','EndQuery','DrawIndexedPrimitive',
    'EndQuery','Present','DrawIndexedPrimitive','Reset','EndQuery','Present']
for(const [i,name] of ops.entries())q.push(name,new Uint8Array([i]),i+1)
q.flush()
const boundaries=[]
for(const msg of sent){
    unpack(dictionary,msg,(name,data,id)=>{
        assert.equal(data[0],decoded.length)
        assert.equal(id,decoded.length+1)
        decoded.push(name)
    })
    if(msg.partial)boundaries.push(decoded.length)
}
assert.deepEqual(decoded,ops)
assert.deepEqual(boundaries,[4,11])

// Once an indexed frame has been presented, submit one leading EVENT
// separately, without consuming the post-geometry occlusion boundary.
{
    const packets=[],ops=[],ids=[],ends=[],names=[]
    const batch=batches((msg,list)=>packets.push(structuredClone(msg,{transfer:list})),32)
    const issue=(name,kind)=>{
        ops.push(name)
        batch.push(name,Uint8Array.of(ops.length),ops.length,null,false,kind)
    }
    issue('EndQuery',8)
    issue('DrawIndexedPrimitive')
    issue('Present')
    issue('EndQuery',10)
    issue('EndQuery',8)
    issue('EndQuery',8)
    issue('DrawIndexedPrimitive')
    issue('EndQuery',9)
    issue('EndQuery',9)
    issue('Present')
    issue('Reset')
    issue('EndQuery',8)
    issue('Present')
    issue('EndQuery',8)
    batch.flush()
    for(const msg of packets){
        unpack(names,msg,(name,bytes,id)=>{
            assert.equal(bytes[0],id)
            assert.equal(ops[ids.length],name)
            ids.push(id)
        })
        if(msg.partial)ends.push(ids.length)
    }
    assert.deepEqual(ids,ops.map((_,i)=>i+1))
    assert.deepEqual(ends,[5,8])
}

// Transfer ownership twice. Only synchronous packets are returned. The
// last word must not reveal previous contents when the new payload is odd.
const packets=[]
const reuse=batches((msg,list)=>packets.push(structuredClone(msg,{transfer:list})),64)
reuse.push('UpdateBuffer',new Uint8Array(52).fill(0xcc),0,null,true)
reuse.flush()
assert.equal(packets[0].reusable,true)
const first=packets[0].data.buffer
reuse.recycle(structuredClone([first],{transfer:[first]}))
assert.equal(first.byteLength,0)
reuse.push('SetTexture',new Uint8Array(5),0,null,true)
reuse.flush()
assert.deepEqual(reuse.stats,{allocated:64,reused:64})
assert.equal(packets[1].data.at(-1),0)
reuse.push('EndQuery',new Uint8Array(4),4)
reuse.flush()
assert.equal(packets[2].reusable,false)
reuse.recycle([...Array.from({length:32},()=>new ArrayBuffer(128)),new ArrayBuffer(64)])
reuse.push('SetTexture',new Uint8Array(16),0,null,true)
reuse.flush()
assert.equal(reuse.stats.reused,128)

import {repeatedDiscard} from '../web/render_queue.mjs'
const size=524288,seen=new WeakSet(),fields=protocol.F.UpdateBuffer
const shadow=new Uint8Array(size).fill(0x71)
const resource={kind:1,byteCount:size,shadow}
const ex={resources:new Map([[9,resource]])}
const offset=protocol.STRUCTS.UpdateBuffer.size
const raw=new Uint8Array(offset+size+8).subarray(8)
raw.set(protocol.encode('UpdateBuffer',{resource_handle:9,lock_flags:0x2000,byte_count:size,data_offset:offset}))
raw.set(shadow,offset)
const same=()=>repeatedDiscard(ex,raw,fields,seen)
assert.equal(same(),false)
assert.equal(same(),true)
for(const i of [0,12345,size-1]){
    shadow[i]^=1
    assert.equal(same(),false)
    shadow[i]^=1
}
const header=new DataView(raw.buffer,raw.byteOffset)
for(const [key,value] of [['destination_offset',4],['lock_flags',0x1000],['byte_count',size-4]]){
    const old=header.getUint32(fields[key],true)
    header.setUint32(fields[key],value,true)
    assert.equal(same(),false)
    header.setUint32(fields[key],old,true)
}
ex.resources.set(9,{...resource})
assert.equal(same(),false)

// Track partial writes and reject malformed uploads. Never reuse
// snapshots across resets or handle recycling.
import {discardMirror} from '../web/render_queue.mjs'
{
    const mirror=discardMirror(protocol.F,size)
    function create(id,kind=1){
        mirror.track('CreateBuffer',protocol.encode('CreateBuffer',{
            resource_handle:id,resource_kind:kind,byte_count:size}))
    }
    const blob=new Uint8Array(size+16).subarray(16)
    blob.fill(0x56)
    function update(id,changes={},src=blob){
        const header=protocol.encode('UpdateBuffer',{resource_handle:id,byte_count:size,
            destination_offset:0,lock_flags:0x2000,data_offset:offset,...changes})
        return mirror.repeat(header,src)
    }
    assert.equal(update(1),false)
    create(1,2)
    assert.equal(update(1),false)
    assert.equal(update(1),false)
    create(1)
    assert.equal(update(1),false)
    assert.equal(update(1),true)
    for(const i of [0,1,size/2,size-1]){
        blob[i]^=1
        assert.equal(update(1),false)
        assert.equal(update(1),true)
    }
    create(2)
    assert.equal(update(2),false)
    assert.equal(update(2),false)
    assert.equal(mirror.stats.skipped,5)
    assert.equal(mirror.stats.bytesSaved,size*5)
    assert.equal(mirror.stats.retained,size)
    for(const [field,value] of [['destination_offset',1],['byte_count',size-4],['data_offset',0]]){
        assert.equal(update(1,{[field]:value}),false)
        assert.equal(update(1),false)
        assert.equal(update(1),true)
    }
    // Partial writes must update the snapshot even at odd offsets.
    const part=Uint8Array.of(0x15,0x74,0xf2)
    const patch={destination_offset:3,byte_count:3,lock_flags:0x1000}
    assert.equal(update(1,patch,part),false)
    blob.set(part,3)
    assert.equal(update(1),true)
    part[2]^=1
    assert.equal(update(1,patch,part),false)
    assert.equal(update(1),false)
    assert.equal(update(1,{lock_flags:0}),false)
    assert.equal(update(1),true)
    assert.equal(update(1,{},new Uint8Array(size+1).subarray(1)),false)
    assert.equal(update(1),false)
    mirror.track('UpdateBuffer',protocol.encode('UpdateBuffer',{resource_handle:1}))
    assert.equal(update(1),false)
    create(1)
    assert.equal(update(1),false)
    mirror.track('DestroyResource',protocol.encode('DestroyResource',{resource_handle:1,resource_kind:1}))
    assert.equal(mirror.stats.retained,0)
    assert.equal(update(1),false)
    assert.equal(update(2),false)
    assert.equal(update(2),true)
    mirror.track('Reset')
    assert.equal(mirror.stats.retained,0)
    assert.equal(update(2),false)
    assert.equal(update(2),true)
}

// Reusing a query header must preserve each outstanding response address and ID.
{
    const transfers=[],results=[]
    const batch=batches((msg,transfer)=>transfers.push(structuredClone(msg,{transfer})))
    const encode=commandEncoder((name,data,meta,view)=>batch.push(name,data,meta?.id,null,!!view),
        stateEncoder(protocol))
    encode('BeginScene',{device_handle:1})
    for(const id of [13,27])encode('EndQuery',{device_handle:1,resource_handle:2,
        request_id:id,response_offset:id*4},{id})
    encode('EndScene',{device_handle:1})
    encode('Present',{device_handle:1})
    batch.flush()
    assert.equal(transfers.length,1)
    assert.equal(transfers[0].reusable,true)
    unpack([],transfers[0],(name,data,id)=>{
        if(name==='EndQuery')results.push([id,data])
    })
    assert.deepEqual(results,[13,27].map(id=>[id,protocol.encode('QueryIssue',
        {device_handle:1,resource_handle:2,request_id:id,response_offset:id*4})]))
}
