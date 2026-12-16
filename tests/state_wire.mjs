// Compare direct writes to the same byte stream, including flush boundaries.
import assert from 'node:assert/strict'
import {createRequire} from 'node:module'
import {commandEncoder,stateEncoder} from '../web/gpu.mjs'
import {batches} from '../web/render_queue.mjs'
const protocol=globalThis.D9WGProtocol=createRequire(import.meta.url)(
    '../../v86/src/browser/glbridge/d3d9-webgpu/d9wg_protocol.js')
const id=0xf0000004
const commands=[
    ['SetRenderState',{state:12,value:0xffffffff}],
    ['SetSamplerState',{sampler:2,state:10,value:8}],
    ['SetTextureStageState',{stage:0,state:4,value:1}],
    ['SetTexture',{stage:2,texture_handle:103}],
    ['SetStreamSource',{stream:2,buffer_handle:567,stride:20,offset_in_bytes:48}],
    ['SetIndices',{buffer_handle:0}],
    ['SetPixelShader',{shader_handle:53}],
    ['SetVertexShader',{shader_handle:0}],
    ['SetVertexDeclaration',{declaration_handle:42}],
    ['SetVertexShaderConstantF',{start_register:7,vector_count:4},{blob:new Uint8Array(64).fill(55)}],
    ['SetPixelShaderConstantF',{start_register:0,vector_count:1},{blob:new Uint8Array(16).fill(0xff)}],
    ['DrawPrimitive',{primitive_type:1,start_vertex:2,primitive_count:3}],
    ['DrawIndexedPrimitive',{primitive_type:4,base_vertex_index:-42,min_vertex_index:17,
        vertex_count:300,start_index:12,primitive_count:100}]
]
function fixture(direct,record){
    const packets=[]
    const q=batches(msg=>{
        if(record)packets.push(structuredClone(msg))
        q.recycle([msg.data.buffer])
    },record?128:65536)
    const write=q.stateWriter(protocol)
    assert.equal(typeof write,'function')
    assert.equal(q.stateWriter({STRUCTS:{}}),undefined)
    const encode=commandEncoder((name,data,meta,view)=>q.push(name,data,0,null,!!view),stateEncoder(protocol))
    function run(n){
        for(let i=0;i<n;i++){
            for(let j=0;j<commands.length;j++){
                const [name,fields,meta]=commands[j]
                if(direct){
                    if(!write(name,id,fields,meta))throw Error(name)
                }else encode(name,{device_handle:id,...fields},meta)
            }
            if(record){
                assert.equal(write('Present',id,{}),false)
                q.push('EndQuery',new Uint8Array(8),5)
                q.push('Present',new Uint8Array(9))
            }
        }
        q.flush()
        return packets
    }
    return run
}
const expected=fixture(false,true)(20)
assert.deepEqual(fixture(true,true)(20),expected)
assert.equal(expected.filter(p=>p.partial).length,20)
console.log('Matched',expected.length,'packets including query boundaries and recycled padding')
if(process.argv.includes('--bench')){
    const run=[fixture(false,false),fixture(true,false)],times=[[],[]]
    for(let i=0;i<19;i++)for(const j of [i%2,1-i%2]){
        const t=performance.now()
        run[j](10000)
        if(i>=8)times[j].push(performance.now()-t)
    }
    console.log('130k commands, median ms',times.map(a=>a.sort((a,b)=>a-b)[5]))
}
