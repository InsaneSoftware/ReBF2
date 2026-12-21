// Dynamically resolved guest export, no static IAT slot or playback device.
import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'

const {symbols,image,run,report,get,popFloat,trace}=await guestExports('bf2audio.dll',Number(process.argv[2]??4096))
const name='getSoundEngine',pc=symbols.get('bf2audio.dll!'+name)
const acquire=ecx=>run(name,pc,[],ecx,'cdecl')
const engine=acquire(0)
assert(engine&&get(engine)>=image.base&&get(engine)<image.base+image.size)
function read(){
    run('read level',get(get(engine)+32),[],engine,'thiscall')
    return popFloat()
}
const initial=read()
assert(initial>=0&&initial<=1)
for(const input of [-1,0,0.25,1,3,initial]){
    const bits=new Uint32Array(new Float32Array([input]).buffer)[0]
    run('set level',get(get(engine)+28),[bits],engine,'thiscall')
    assert.equal(acquire(0x1234),engine)
    assert.equal(read(),Math.max(0,Math.min(input,1)))
}
const data=report()
data.entries[name]={rva:pc-image.base,cc:'cdecl',words:0,calls:trace.filter(([label])=>label===name).length,owners:[],resolution:'dynamic'}
console.log(JSON.stringify(data))
