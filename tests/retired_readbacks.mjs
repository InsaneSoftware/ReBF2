// Resolve a fence and a surface map after a replacement reuses the response slots.
import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
const require=createRequire(import.meta.url)
const {D3D9WebGPUExecutor}=require('../web/gpu/d3d9_executor.js')
const {F,C}=require('../web/gpu/d9wg_protocol.js')
const ex=new D3D9WebGPUExecutor({}, {})
const sent=[]
const metadata={writeGuestMemory(_,bytes){
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.byteLength)
    sent.push([view.getUint32(0,true),view.getUint32(12,true)])
}}
function fields(kind,values){
    const view=new DataView(new ArrayBuffer(128))
    for(const [key,value] of Object.entries(values)){
        const at=F[kind][key]
        assert.ok(Number.isInteger(at))
        view.setUint32(at,value,true)
    }
    return view
}
const create=fields('CreateQuery',{resource_handle:1,query_type:8,response_offset:16})
const issue=id=>fields('QueryIssue',{resource_handle:1,response_offset:16,request_id:id})
function submit(id){
    ex.ensureFrame=()=>({record(){}})
    ex.onCreateQuery(null,create,0,128)
    ex.onEndQuery(null,issue(id),0,128,metadata)
    return ex.resources.get(1)
}
const surface=fields('ReadbackSurface',{device_handle:1,texture_handle:2,format:21,width:1,
    height:1,row_count:1,destination_pitch:4,destination_bytes:4,
    response_offset:C.D9WG_QUERY_REGION_BYTES,request_id:20})
let finish,destroyed=0
ex.resources.set(2,{width:1,height:1,gpuFormat:'bgra8unorm',gpuTexture:{}})
ex.device={
    createBuffer:()=>({mapAsync:()=>new Promise(done=>finish=done),destroy(){destroyed++}}),
    createCommandEncoder:()=>({copyTextureToBuffer(){},finish(){}}),
    queue:{submit(){}}
}
const surfaceDone=ex.onReadbackSurface(null,surface,0,128,metadata)
assert.equal(typeof finish,'function')
const old=submit(10)
let signal
ex.trackReadback(new Promise(done=>signal=done).then(()=>ex.writeQueryResponse(old,10,123,1,metadata)))
const waiting=ex.checkpointIdle()
await Promise.resolve()
ex.retireDevice()
await waiting
await surfaceDone
assert.equal(destroyed,1)
assert.deepEqual(sent,[[10,2],[20,2]])
assert.equal(ex.pendingReadbacks.size+ex.pendingQueries.size+ex.readbackCancels.size,0)
const current=submit(10)
signal()
finish()
await Promise.resolve()
assert.deepEqual(sent,[[10,2],[20,2]])
ex.onEndQuery(null,issue(11),0,128,metadata)
assert.equal(ex.writeQueryResponse(current,10,456,1,metadata),false)
assert.equal(ex.writeQueryResponse(current,11,456,1,metadata),true)
assert.equal(ex.writeQueryResponse(current,11,456,1,metadata),false)
ex.retireDevice()
assert.deepEqual(sent,[[10,2],[20,2],[11,1]])

// A device can retire before the checkpoint even reaches its readbacks.
const delayed=new D3D9WebGPUExecutor({}, {})
const work=Promise.withResolvers()
delayed.work=work.promise
const checkpoint=delayed.checkpointIdle()
delayed.retireDevice()
const fresh=Promise.withResolvers()
delayed.trackReadback(fresh.promise)
await checkpoint
assert.equal(delayed.readbackCancels.size,0)
work.resolve()
await Promise.resolve()
assert.equal(delayed.readbackCancels.size,0)
assert.equal(delayed.pendingReadbacks.size,1)
fresh.resolve()
await delayed.checkpointIdle()
assert.equal(delayed.pendingReadbacks.size,0)
