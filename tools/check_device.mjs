// S4 is measured from cold process attach through the first successful
// IDirect3D9::CreateDevice return. Later failures remain in the report.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const run=JSON.parse(readFileSync(process.argv[2]||'build/browser.json','utf8'))
assert(!run.error,run.error)
const {records,calls,gpu,memory}=run
assert.deepEqual(records.map(r=>r.name),['msvcp71.dll','Memory.dll','dice_py.dll','BF2.exe'])
for(const dll of records.slice(0,-1)){
    assert.equal(dll.reason,'returned')
    assert.equal(dll.regs[0],'0x1')
}
const exe=records.at(-1)
const fx=exe.attached.includes('d3dx9_25.dll')
assert.deepEqual(exe.attached.slice(0,fx?8:7),['msvcp71.dll','memory.dll','dice_py.dll',
    'bf2audio.dll',...(fx?['d3dx9_25.dll']:[]),'textureatlasbuilder.dll','pcregexp.dll','renddx9.dll'])
assert(calls['d3d9.dll!Direct3DCreate9']&&calls['IDirect3D9!CreateDevice'])
assert(calls['IDirect3DDevice9!GetSwapChain'],'guest must consume the returned device')
const [factory,request,created]=exe.graphics
assert.deepEqual(factory,{op:'Direct3DCreate9',version:32})
assert.equal(request.op,'CreateDevice')
assert.equal(request.pp[2],22)
assert.equal(request.pp[10],75)
assert.equal(created.op,'DeviceCreated')
assert(created.id&&created.width>0&&created.height>0)
assert.deepEqual(gpu.errors,[])
assert.deepEqual(gpu.surfaces[0],{id:created.id,width:created.width,height:created.height,
    color:'bgra8unorm',depth:'depth24plus-stencil8'})
assert(memory.samples>0&&memory.peakTreeRSSKiB>0)
console.log('S4 device',gpu.surfaces[0], 'next stop',exe.reason)
