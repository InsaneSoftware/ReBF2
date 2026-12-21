// Exercise the two linked fastcall factories and their guest virtual methods.
import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'

const {invoke,run,report,guest,get,p,video}=await guestExports('textureatlasbuilder.dll',Number(process.argv[2]??4096))
const config='?create@ITextureAtlasConfiguration@textureatlas@@SIPAV12@XZ'
const atlas='?create@ITextureAtlas@textureatlas@@SIPAV12@PAUIDirect3DDevice9@@@Z'
const create=(name,ecx=0)=>{
    const ptr=invoke(name,'fastcall',ecx)
    assert(ptr&&ptr<=guest.length-4&&get(ptr))
    return ptr
}
const method=(obj,index,...args)=>run('virtual '+index,get(get(obj)+4*index),args,obj,'thiscall')
const destroy=obj=>assert.equal(method(obj,0,1),obj)
const path=(obj,index,expected)=>{
    const ptr=method(obj,index)
    assert(ptr>0&&ptr<guest.length)
    const bytes=Buffer.from(expected+'\0')
    assert.deepEqual(Buffer.from(guest.subarray(ptr,ptr+bytes.length)),bytes)
}
const first=create(config),second=create(config)
assert.notEqual(first,second)
for(const [setter,getter,input,expected] of [
    [4,5,'maps','maps/'],[3,6,'textures/longer-than-inline','textures/longer-than-inline/'],
    [4,5,'maps/','maps/'],[3,6,'out\\','out\\'],[4,5,'','']
]){
    guest.set(Buffer.from(input+'\0'),p)
    method(first,setter,p)
    guest.fill(0xcc,p,p+64)
    path(first,getter,expected)
    path(second,getter,'')
}
destroy(second)
path(first,6,'out\\')
destroy(first)

// Use the actual COM reference dispatcher, with no GPU or rendering methods.
const device=video.object('IDirect3DDevice9',['QueryInterface','AddRef','Release'],[3,1,1],()=>assert.fail('unexpected device method'))
const refs=()=>video.objects.get(device).refs
const empty=create(atlas)
assert.equal(refs(),1)
for(const slot of [7,8])assert.equal(method(empty,slot),0)
const a=create(atlas,device),b=create(atlas,device)
assert.equal(new Set([empty,a,b]).size,3)
assert.equal(refs(),3)
for(const slot of [7,8])assert.equal(method(a,slot),2048)
destroy(a)
assert.equal(refs(),2)
destroy(empty)
assert.equal(refs(),2)
assert.equal(method(b,7),2048)
destroy(b)
assert.equal(refs(),1)
assert.equal(video.drop(device),0)
assert(!video.objects.has(device))
console.log(JSON.stringify(report()))
