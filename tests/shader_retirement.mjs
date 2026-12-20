import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
const require=createRequire(import.meta.url)
const {D3D9WebGPUExecutor}=require('../web/gpu/d3d9_executor.js')
const {D3D9ShaderCache,hashTokens,compileShader}=require('../web/gpu/d3d9_shader_pipeline.js')
const tokens=new Uint32Array([0xfffe0200,0xffff])
const {low,high}=hashTokens(tokens)
const cache=new D3D9ShaderCache()
cache.compile(tokens,low,high)
const payload=cache.exportEntries()
const data=new Uint32Array([0,17,tokens.length,24,low,high,...tokens])
const create=executor=>executor.onCreateVertexShader(new Uint8Array(data.buffer),new DataView(data.buffer),0)

{
    let finish
    const storage={load:()=>new Promise(resolve=>finish=resolve)}
    const e=new D3D9WebGPUExecutor({},{shaderCacheStorage:storage})
    const read=e.restorePersistentShaderCache()
    await e.clearShaderCache()
    await read
    finish(payload)
    await Promise.resolve()
    assert.equal(e.shaderCache.entries.size,0)
    assert.equal(e.stats.shaderCachePersistentLoads,0)
}
for(const failure of [true,false]){
    const written=[]
    let release
    const storage={save:async(key,value)=>{
        if(value.entries.length)await new Promise((resolve,reject)=>release=failure?reject:resolve)
        written.push(value.entries.length)
    }}
    const e=new D3D9WebGPUExecutor({},{shaderCacheStorage:storage})
    e.shaderCache.importEntries(payload)
    e.shaderCacheDirty=true
    const flush=e.flushPersistentShaderCache()
    await Promise.resolve()
    const clear=e.clearShaderCache()
    assert.deepEqual(written,[])
    release(Error('old write'))
    await Promise.all([flush,clear])
    assert.deepEqual(written,failure?[0]:[1,0])
    assert.equal(e.shaderCacheDirty,false)
}
class Worker {
    postMessage({id}){this.id=id}
    terminate(){this.stopped=true}
    reply(){this.onmessage({data:{id:this.id,result:compileShader(tokens)}})}
}
for(const clear of [false,true]){
    const e=new D3D9WebGPUExecutor({},{Worker,shaderWorkerUrl:'test'})
    e.initializeShaderWorker()
    if(clear)e.shaderCache.compile(tokens,0,0)
    const old=e.shaderWorker
    const pending=create(e)
    assert.equal(e.shaderWorkerRequests.size,1)
    if(clear)await e.clearShaderCache()
    else e.retireDevice()
    await pending
    assert.equal(e.shaderWorkerRequests.size,0)
    assert.equal(e.resources.has(17),clear)
    assert.equal(e.shaderCache.entries.size,+clear)
    if(clear){
        assert(e.resources.get(17).translated.ok)
        assert.equal(e.shaderCacheDirty,true)
        old.reply()
        assert.equal(e.shaderCache.stats.compiles,1)
    }else{
        assert(old.stopped)
        e.initializeShaderWorker()
        const fresh=create(e)
        old.reply()
        old.onerror({message:'late error'})
        assert.equal(e.shaderWorkerRequests.size,1)
        e.shaderWorker.reply()
        await fresh
        assert(e.resources.get(17).translated.ok)
    }
}

// Serialized shader snapshots must be atomic even when only the last row is corrupt.
{
    const pixel=new Uint32Array([0xffff0200,0x02000001,0x800f0800,0x90e40000,0xffff])
    const id=hashTokens(pixel)
    cache.compile(pixel,id.low,id.high)
    const snapshot=JSON.parse(JSON.stringify(cache.exportEntries()))
    assert.notEqual(snapshot.revision,'node')
    assert.equal(new D3D9ShaderCache().importEntries(snapshot),2)
    for(const corrupt of [
        data=>data.revision='node',
        data=>data.version=1,
        data=>delete data.checksum,
        data=>data.entries[1].key='1234:5678',
        data=>data.entries[1].result.wgsl+='?',
        data=>data.entries[1].result.reflection.kind='vertex',
        data=>data.entries.pop(),
        data=>data.entries[1].key=data.entries[0].key,
        data=>data.entries[1].key='bad',
        data=>data.entries[1].result.ok='yes',
        data=>data.entries[1].result.program.maps.samplers=[null],
        data=>delete data.entries[1].result.reflection.inputs
    ]){
        const copy=structuredClone(snapshot),live=new D3D9ShaderCache()
        corrupt(copy)
        assert.equal(live.importEntries(copy),0)
        assert.equal(live.entries.size,0)
        assert.equal(live.totalWGSLBytes,0)
        assert.equal(live.compile(tokens,low,high).ok,true)
    }
}

// A manual retirement can precede GPUDevice.lost by an arbitrary interval.
{
    let lose
    const e=new D3D9WebGPUExecutor({},{})
    const cache=e.pipelineCache
    e.device={lost:new Promise(resolve=>lose=resolve)}
    cache.bind(e.device)
    cache.set('scene',{})
    e.retireDevice()
    assert.equal(cache.device,null)
    assert.equal(cache.size,0)
    await assert.rejects(cache.request('render','scene',()=>assert.fail('detached compile')),/retired/)
    e.device={}
    cache.bind(e.device)
    const replacement={}
    cache.set('scene',replacement)
    lose()
    await Promise.resolve()
    assert.equal(cache.get('scene'),replacement)
    assert.equal(cache.device,e.device)
}
