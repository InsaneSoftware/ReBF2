// Execute real guest COM calls. Track device copies independently of the CPU shadow.
import assert from 'node:assert/strict'
import {graphics} from '../web/d3d9.mjs'
const guest=new Uint8Array(1<<20),view=new DataView(guest.buffer),imports=new Map()
const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
const copies=new Map(),ops=[]
const gpu={generation:0,lost:false,create(){},
    command(op,fields,meta){
        const p=fields.resource_handle
        ops.push(op)
        if(op==='CreateBuffer'||op==='CreateTexture2D'){
            assert(!copies.has(p))
            copies.set(p,new Uint8Array(fields.byte_count??fields.width*fields.height*4))
        }else if(op==='UpdateBuffer'||op==='UpdateTexture'){
            copies.get(p).set(meta.blob,fields.destination_offset??0)
        }else if(op==='DestroyResource'){
            assert(copies.delete(p))
        }else if(['SetTexture','SetStreamSource','SetIndices'].includes(op)){
            const bound=fields.texture_handle??fields.buffer_handle
            assert(!bound||copies.has(bound))
        }
    }}
let heap=4096
const video=graphics({imports,handles:new Map([[1,{width:64,height:32}]]),gpu,guest,view,get,put,
    alloc:n=>{heap+=n;return heap-n},release:()=>{}})
function call(ptr,slot,...args){
    const result=video.invoke(get(get(ptr)+4*slot),i=>[ptr,...args][i])
    assert.equal(result.n,1+args.length)
    return result.value
}
const pp=256
;[64,32,22,1,0,0,1,1,1,1,75,2,0,0].forEach((v,i)=>put(pp+4*i,v))
assert.equal(call(video.create(32),16,0,1,1,80,pp,32),0)
const device=get(32)
for(const slot of [26,27,23]){
    const tex=slot===23
    const create=pool=>{
        const args=tex?[4,4,1,0,21,pool,36,0]:[64,0,slot===27?101:0,pool,36,0]
        assert.equal(call(device,slot,...args),0)
        return get(36)
    }
    const ptr=create(1),other=create(0)
    const refs=video.objects.get(ptr).refs
    const lock=()=>{
        if(tex)assert.equal(call(ptr,19,0,40,0,0),0)
        else assert.equal(call(ptr,11,0,64,40,0),0)
        return get(tex?44:40)
    }
    const unlock=()=>assert.equal(tex?call(ptr,20,0):call(ptr,12),0)
    const bind=p=>{
        const status=tex?call(device,65,0,p):slot===26?call(device,100,0,p,0,16):call(device,104,p)
        assert.equal(status,0)
    }
    const bytes=Uint8Array.from({length:64},(_,i)=>slot+i)
    guest.set(bytes,lock())
    assert.equal(call(device,5),0)
    assert(copies.has(ptr))
    unlock()
    assert.deepEqual(copies.get(ptr),bytes)
    assert.equal(call(device,5),0)
    assert(!copies.has(ptr)&&copies.has(other))
    ops.length=0
    assert.equal(call(other,9),0)
    assert.equal(call(device,5),0)
    gpu.lost=true
    assert.equal(call(ptr,9),0)
    assert.equal(call(device,5),0x88760868)
    gpu.lost=false
    assert.deepEqual(ops,[])
    assert.equal(call(ptr,9),0)
    assert.deepEqual(ops,tex?['CreateTexture2D','UpdateTexture']:['CreateBuffer','UpdateBuffer'])
    assert.deepEqual(copies.get(ptr),bytes)
    assert.equal(call(ptr,9),0)
    assert.equal(ops.length,2)
    assert.equal(video.objects.get(ptr).refs,refs)
    bind(ptr)
    assert.equal(call(device,5),0)
    assert(copies.has(ptr))
    bind(0)
    assert.equal(call(device,5),0)
    // A device replacement rebuilds resident resources, leaving evicted ones absent.
    copies.clear()
    gpu.generation++
    assert.equal(call(device,16,pp),0)
    assert(!copies.has(ptr)&&copies.has(other))
    const address=lock()
    assert.deepEqual(guest.slice(address,address+64),bytes)
    guest[address+31]=bytes[31]=244
    assert.equal(call(ptr,9),0)
    unlock()
    assert(!copies.has(ptr))
    bind(ptr)
    assert.deepEqual(copies.get(ptr),bytes)
    bind(0)
    assert.equal(call(device,5),0)
    assert.equal(call(ptr,2),0)
    assert.equal(call(other,2),0)
    assert.equal(copies.size,0)
}
