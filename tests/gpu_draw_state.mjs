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
