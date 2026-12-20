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
await pending
resolve()
assert.equal(draw(),sync)
target.pipelineCache.clear()
const stale=warm()
target.pipelineCache.clear()
await stale
resolve()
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
await removed
resolve()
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
const vs={},ps={}
const original=variant({vertexModule:vs,fragmentModule:ps})
assert.equal(variant({vertexModule:vs,fragmentModule:ps}),original)
assert.notEqual(variant({vertexModule:vs,fragmentModule:{}}),original)
assert.notEqual(variant({vertexModule:{},fragmentModule:ps}),original)
const attrs=[{shaderLocation:0,offset:0,format:'float32'}]
const vb=stride=>[{arrayStride:stride,attributes:attrs}]
assert.notEqual(variant({vertexBuffers:vb(4)}),variant({vertexBuffers:vb(8)}))
// The stream selects the guest resource. WebGPU sees only the ordered layouts.
const vertex=(layout={},attribute={})=>variant({vertexBuffers:[{arrayStride:16,stream:0,
    attributes:[{shaderLocation:0,offset:0,format:'float32',...attribute}],...layout}]})
const standardVertex=vertex()
assert.equal(vertex({stream:4,stepMode:'vertex',bufferHandle:77}),standardVertex)
assert.equal(vertex({attributes:[{format:'float32',offset:0,shaderLocation:0}]}),standardVertex)
assert.notEqual(vertex({stepMode:'instance'}),standardVertex)
for(const attr of [{shaderLocation:1},{offset:4},{format:'float32x2'}])
    assert.notEqual(vertex({},attr),standardVertex)
assert.notEqual(draw(program,state,'line-list'),draw(program,state,'triangle-list'))
const dynamic=draw()
for(const patch of [{scissor:[0,0,4,4]},{uniform:123},{texture:{}},{stencilReference:2},{alphaTest:{reference:128}},{bufferHandle:3}])
    assert.equal(draw(program,{...state,...patch}),dynamic)
const multisample={...state,sampleCount:4,sampleMask:15,alphaToCoverage:false}
for(const patch of [{sampleMask:7},{alphaToCoverage:true}])
    assert.notEqual(draw(program,multisample),draw(program,{...multisample,...patch}))
const depth={...state,hasDepth:true,depthEnabled:true,depthCompare:'less',depthWrite:true}
for(const patch of [{depthCompare:'equal'},{depthWrite:false},{depthBias:1},{depthBiasSlopeScale:1}])
    assert.notEqual(draw(program,depth),draw(program,{...depth,...patch}))
const retired={_d9wgBinding:target.pipelineCache.binding}
target.pipelineCache.bind({})
assert.throws(()=>variant({vertexModule:retired}),/retired shader/)

// A second material can reuse a layout, but a change in binding type cannot.
target.pipelineCache.bind(device)
const material=(type,dim='2d',module=ps)=>variant({fragmentModule:module,
    samplerIndices:[0],samplerBindingTypes:[type],samplerDimensions:[dim]})
const textured=material('filterable')
assert.equal(material('filterable','2d',{}).desc.layout,textured.desc.layout)
for(const next of [material('unfilterable'),material('filterable','cube')]){
    assert.notEqual(next,textured)
    assert.notEqual(next.desc.layout,textured.desc.layout)
}
const stencil={...depth,stencilEnabled:true,stencilReadMask:255,stencilWriteMask:255}
for(const face of ['stencilFront','stencilBack']){
    for(const [k,v] of Object.entries({compare:'greater',failOp:'zero',depthFailOp:'replace',passOp:'invert'}))
        assert.notEqual(draw(program,stencil),draw(program,{...stencil,[face]:{[k]:v}}))
}
for(const k of ['stencilReadMask','stencilWriteMask'])
    assert.notEqual(draw(program,stencil),draw(program,{...stencil,[k]:1}))
const blended={...state,blendEnabled:true,srcFactor:'one',dstFactor:'zero',blendOp:'add',
    alphaSrcFactor:'one',alphaDstFactor:'zero',alphaBlendOp:'add'}
for(const k of ['srcFactor','dstFactor','blendOp','alphaSrcFactor','alphaDstFactor','alphaBlendOp'])
    assert.notEqual(draw(program,blended),draw(program,{...blended,[k]:k.endsWith('Op')?'subtract':'src-alpha'}))

const mrtProgram={...program,pipelineVariants:undefined,pixelReflection:{colorOutputs:[0,1]}}
const mrt={...blended,colorFormats:['rgba8unorm','bgra8unorm'],extraWriteMasks:[15],srcFactor:'dst-alpha'}
const baseMrt=draw(mrtProgram,mrt)
for(const patch of [{colorFormats:['bgra8unorm','rgba8unorm']},{extraWriteMasks:[3]},
                    {colorBlendMask:1},{opaqueTargetMask:2}]){
    const other=draw(mrtProgram,{...mrt,...patch})
    assert.notEqual(other,baseMrt)
    assert.notDeepEqual(other.desc.fragment.targets,baseMrt.desc.fragment.targets)
    assert.equal(other.desc.layout,baseMrt.desc.layout)
}
const compare=material('depth-compare'),fetch=material('depth-fetch')
assert.notEqual(compare.desc.layout,fetch.desc.layout)
assert.notEqual(fetch.desc.layout,material('unfilterable').desc.layout)

executor.device=device
device.createSampler=desc=>({desc})
const sample=(pairs=[],lod=0,unfilterable=false)=>executor.samplerFor(
    {samplerStates:new Map(pairs)},0,unfilterable,{levelCount:4,lod})
const linear=[[5,2],[6,2],[7,2]]
const filtered=sample(linear)
assert.equal(sample([...linear,[10,8]]).desc.maxAnisotropy,8)
assert.equal(sample([...linear,[9,2]]).desc.lodMinClamp,2)
const bits=x=>new Uint32Array(Float32Array.of(x).buffer)[0]
assert.equal(sample([...linear,[62,bits(0.5)]]).desc.lodMinClamp,0.5)
assert.equal(sample([...linear,[63,bits(2.5)]]).desc.lodMaxClamp,2.5)
assert.equal(sample([...linear,[8,bits(1)]]),filtered)
const basic=sample()
assert.equal(sample(),basic)
for(const id of [1,2,3,5,6,7])assert.notEqual(sample([[id,2]]),basic)
assert.notEqual(sample([],1),basic)
assert.equal(sample([[5,2]],0,true),sample([],0,true))
target.pipelineCache.clear()
assert.notEqual(sample(),basic)
assert.notEqual(material('filterable').desc.layout,textured.desc.layout)

device.createShaderModule=desc=>({desc})
const oldModule=executor.moduleFor('vertex','test')
const previous=variant({vertexModule:oldModule})
let disposed=false
executor.variantHints={dispose(){disposed=true}}
executor.bindGroupCache.set('old',{})
await executor.clearShaderCache()
assert(disposed)
assert.equal(executor.pipelineCache.size,0)
assert.equal(executor.bindGroupCache.size,0)
assert.throws(()=>variant({vertexModule:oldModule}),/retired shader/)
const replacement=executor.moduleFor('vertex','test')
assert.notEqual(replacement,oldModule)
assert.notEqual(variant({vertexModule:replacement}),previous)
replacement._d9wgBroken=true
assert.throws(()=>variant({vertexModule:replacement}),/retired shader/)
