import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
const require=createRequire(import.meta.url)
const {D3D9WebGPUExecutor}=require('../web/gpu/d3d9_executor.js')
const {createMethods}=require('../web/gpu/d9wg_pipeline_state.js')
const executor=new D3D9WebGPUExecutor({}, {})
let layouts=0
const device={
    createBindGroupLayout(desc){return desc},
    createPipelineLayout(desc){layouts++;return desc},
    createRenderPipeline(desc){return {desc}}
}
const target={
    device,pipelineCache:executor.pipelineCache.bind(device),
    stats:{pipelineHits:0,pipelineCreations:0},
    gpuErrors:{scoped(label,make){return {object:make(),checked:Promise.resolve()}}},
    objectId:()=>1,
    ...createMethods({SHADER_STAGE_VERTEX:1,SHADER_STAGE_FRAGMENT:2,isBlendableGPUFormat:()=>true})
}
const program={vertexKey:'vs',fragmentKey:'ps',vertexBuffers:[],samplerIndices:[]}
const state={stencilFront:{},stencilBack:{},extraWriteMasks:[],colorFormats:['rgba8unorm'],writeMask:15}
const draw=(p=program,s=state,topology='triangle-list',index)=>target.pipelineFor(p,s,topology,index)
const first=draw()
assert.equal(draw(),first)
assert.equal(draw(program,{...state,viewport:[1,2,3,4],blendConstant:[0,0,0,0]}),first)
for(const patch of [{writeMask:1},{sampleCount:4},{hasDepth:true},{cullMode:'back'},
        {colorFormats:['bgra8unorm']},{stencilFront:{compare:'less'}},{blendEnabled:true}])
    assert.notEqual(draw(program,{...state,...patch}),first)
assert.notEqual(draw(program,state,'triangle-strip','uint16'),draw(program,state,'triangle-strip','uint32'))
assert.equal(layouts,1)
const variant=patch=>draw({...program,pipelineVariants:undefined,...patch})
assert.notEqual(variant({pixelUniformBytes:16}),first)
assert.notEqual(variant({vertexReflection:{constantBufferType:'storage'}}),first)
assert.equal(layouts,3)
assert.notEqual(variant({pixelReflection:{colorOutputs:[0,1]}}),first)
const sampler={index:0,type:'2d',textureBinding:4,samplerBinding:5}
assert.notEqual(variant({vertexSamplers:[sampler]}),variant({vertexSamplers:[{...sampler,samplerBinding:6}]}))
const key=program.pipelineVariants.values().next().value
assert.equal(typeof key,'string')
assert(target.pipelineCache.delete(key))
assert.notEqual(draw(),first)
target.pipelineCache.clear()
assert.notEqual(draw(),first)
assert(target.stats.pipelineCreateMs>=0)
const counter=variant({queryCounter:true})
const standard=draw()
assert.notEqual(counter,standard)
assert.equal(counter.desc.fragment.targets.length,2)
assert.equal(standard.desc.fragment.targets.length,1)
const points=variant({pointExpansion:true})
assert.notEqual(points,standard)
assert.equal(points.desc.primitive.cullMode,'none')
target.pipelineCache.bind(device)
target.pipelineCache.clear()
let resolve
device.createRenderPipelineAsync=desc=>new Promise(done=>{resolve=()=>done({desc})})
const warm=()=>target.pipelineFor(program,state,'triangle-list',undefined,true)
const pending=warm()
const sync=draw()
resolve()
await pending
assert.equal(draw(),sync)
target.pipelineCache.clear()
const stale=warm()
target.pipelineCache.clear()
resolve()
await stale
assert.equal(target.pipelineCache.size,0)
const hot=warm()
resolve()
await hot
assert.equal(target.stats.pipelinesWarmed,1)
assert.equal(draw().desc.fragment.targets.length,1)
target.pipelineCache.clear()
const removed=warm()
assert.equal(warm(),removed)
target.pipelineCache.delete(key)
resolve()
await removed
assert.equal(target.pipelineCache.size,0)
let rejectPipeline
target.gpuErrors.scoped=(_,make)=>({object:make(),checked:new Promise(resolve=>{rejectPipeline=resolve})})
const bad=draw()
rejectPipeline(Error('invalid'))
await Promise.resolve()
assert(bad._d9wgRejected)
assert.equal(target.pipelineCache.size,0)
const retry=draw()
assert.notEqual(retry,bad)
const rejectOld=rejectPipeline
target.pipelineCache.clear()
const fresh=draw()
rejectOld(Error('obsolete'))
await Promise.resolve()
assert.equal(draw(),fresh)
assert.equal(target.pipelineCache.stats.failed,1)
