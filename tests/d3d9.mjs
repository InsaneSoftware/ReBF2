import {graphics} from '../web/d3d9.mjs'
import assert from 'node:assert/strict'
const guest=new Uint8Array(9*1024*1024),view=new DataView(guest.buffer),imports=new Map()
let heap=4096
const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
const handles=new Map([[1,{width:800,height:624,clientHeight:600}]])
let fields
const commands=[]
const gpu={create:f=>{fields=f},command:(op,fields,meta)=>commands.push({op,fields,meta:meta?.blob?{...meta,blob:meta.blob.slice()}:meta})}
const queued=new Map()
const video=graphics({bindQueued:(pc,key,n)=>queued.set(key,[pc,n]),guest,view,get,put,imports,handles,alloc:n=>{heap+=n;return heap-n},
    release:()=>{},gpu})
function call(ptr,slot,...args){
    const pc=get(get(ptr)+4*slot)
    const result=video.invoke(pc,i=>[ptr,...args][i])
    assert.equal(result.n,args.length+1)
    return result.value
}
assert.equal(video.create(31),0)
const root=video.create(32)
assert.equal(call(root,4),1)
assert.equal(call(root,1),2)
assert.equal(call(root,2),1)
assert.equal(call(root,6,0,22),5)
assert.equal(call(root,6,1,22),0)
assert.equal(call(root,7,0,22,0,2560),0)
assert.deepEqual([0,4,8,12].map(i=>get(2560+i)),[800,600,60,22])
assert.equal(call(root,7,0,22,5,2560),0x8876086c)
assert.equal(call(root,10,0,1,22,2,1,75),0)
assert.equal(call(root,10,0,1,22,2,1,22),0x8876086a)
assert.equal(call(root,11,0,1,22,1,0,2560),0)
assert.equal(get(2560),1)
assert.equal(call(root,11,0,1,22,1,4,2560),0x8876086a)
assert.equal(call(root,14,0,1,128),0)
assert.equal(get(128+196),0xfffe0300)
assert.equal(get(128+204),0xffff0300)
assert.equal(queued.size,0)
gpu.synchronousDraws=true
const pp=512
;[0,0,22,1,0,0,1,1,1,1,75,2,0,0x80000000].forEach((v,i)=>put(pp+4*i,v))
const rootRefs=video.objects.get(root).refs
for(const addr of [0,guest.length-3]){
    assert.equal(call(root,0,pp,addr),0x80004003)
    assert.equal(call(root,16,0,1,1,80,pp,addr),0x8876086c)
}
put(640,1234)
assert.equal(call(root,0,guest.length-15,640),0x80004003)
assert.equal(get(640),0)
assert.equal(video.objects.get(root).refs,rootRefs)
for(const addr of [0,guest.length-55]){
    assert.equal(call(root,16,0,1,1,80,addr,640),0x8876086c)
}
put(pp,8193)
assert.equal(call(root,16,0,1,1,80,pp,640),0x8876086c)
assert.equal(fields,undefined)
assert.equal(video.objects.size,1)
put(pp,0)
assert.equal(call(root,16,0,1,1,80,pp,640),0)
assert.equal(fields.width,800)
assert.equal(fields.height,600)
const device=get(640)
const truncated=guest.length-3
assert.equal(call(root,7,0,22,0,truncated),0x8876086c)
assert.equal(call(root,11,0,1,22,1,0,truncated),0x8876086c)
assert.equal(call(device,6,truncated),0x8876086c)
assert.equal(call(device,7,guest.length-303),0x8876086c)
assert.equal(call(device,8,0,truncated),0x8876086c)
assert.equal(call(device,9,truncated),0x8876086c)
assert.equal(call(device,70,truncated),0x8876086c)
assert.equal(call(device,18,0,0,0,truncated),0x8876086c)
assert.equal(call(device,38,0,truncated),0x8876086c)
assert.equal(call(device,86,truncated,2580),0x8876086c)
assert.equal(video.objects.size,2)
assert.equal(call(device,1),2)
assert.equal(call(device,2),1)
assert.equal(call(device,3),0)
assert.equal(call(device,6,2560),0)
assert.equal(get(2560),root)
assert.equal(call(root,2),2)
assert.equal(call(device,7,2560),0)
assert.equal(get(2560+196),0xfffe0300)
assert.equal(call(device,8,0,2560),0)
assert.deepEqual([0,4,8,12].map(i=>get(2560+i)),[1024,768,60,22])
assert.equal(call(device,9,2560),0)
assert.deepEqual([0,4,8,12].map(i=>get(2560+i)),[0,1,1,80])
assert.equal(call(device,70,2560),0)
assert.equal(get(2560),1)
assert.equal(call(device,16,guest.length-55),0x8876086c)
assert.equal(commands.length,0)
assert.deepEqual(queued.get('IDirect3DDevice9!DrawIndexedPrimitive'),[get(get(device)+82*4),7])
assert.deepEqual(queued.get('IDirect3DDevice9!SetTexture'),[get(get(device)+65*4),3])
assert.equal(queued.has('IDirect3DDevice9!Present'),false)
assert.equal(queued.has('IDirect3DDevice9!GetRenderTargetData'),false)
// Exercise every queued arity and reject errors before mutating state.
function direct(name,ptr,...args){
    const [pc,n]=queued.get(name)
    assert.equal(n,args.length+1)
    put(3004,ptr)
    args.forEach((v,i)=>put(3008+4*i,v))
    return video.invokeQueued(pc,3000,n)
}
assert.throws(()=>video.invokeQueued(get(get(device)+17*4),3000,5),/method/)
assert.throws(()=>video.invokeQueued(get(get(device)+65*4),3000,2),/method/)
assert.throws(()=>direct('IDirect3DDevice9!SetTexture',root,0,0),/receiver/)
for(const [name,slot,args] of [['SetIndices',104,[0]],['SetTexture',65,[0,0]],
    ['SetSamplerState',69,[0,1,1]],['SetStreamSource',100,[0,0,0,16]]]){
    assert.equal(call(device,slot,...args),0)
    const command=commands.at(-1)
    assert.equal(direct('IDirect3DDevice9!'+name,device,...args),0)
    assert.deepEqual(commands.at(-1),command)
}
assert.equal(call(device,41),0)
assert.equal(call(device,81,4,2,1),0)
assert.equal(commands.at(-1).op,'DrawPrimitive')
assert.equal(commands.at(-1).fields.start_vertex,2)
assert.equal(call(device,82,4,0xffffffff,0,3,0,1),0)
const indexed=commands.at(-1)
assert.equal(direct('IDirect3DDevice9!DrawIndexedPrimitive',device,4,0xffffffff,0,3,0,1),0)
assert.deepEqual(commands.at(-1),indexed)
{
    const count=commands.length
    let writes=0
    gpu.writeState=(op,id,fields,meta)=>{
        writes++
        assert.deepEqual({op,fields:{device_handle:id,...fields},meta},indexed)
        return true
    }
    for(const capturing of [false,true]){
        gpu.capturing=capturing
        assert.equal(direct('IDirect3DDevice9!DrawIndexedPrimitive',device,4,0xffffffff,0,3,0,1),0)
        assert.equal(writes,1)
        assert.equal(commands.length,count+Number(capturing))
    }
    delete gpu.writeState
    delete gpu.capturing
}
assert.equal(call(device,42),0)
assert.equal(call(device,48,800),0)
assert.deepEqual([get(808),get(812),view.getFloat32(820,true)],[800,600,1])
put(808,320);put(812,200)
assert.equal(call(device,47,800),0)
assert.equal(call(device,48,840),0)
assert.deepEqual([get(848),get(852)],[320,200])
put(808,800);put(812,600)
assert.equal(call(device,47,800),0)
assert.equal(call(device,14,0,644),0)
const swap=get(644)
assert.equal(call(swap,9,672),0)
assert.equal(get(672),800)
assert.equal(call(swap,5,0,0,648),0)
const surface=get(648)
assert.equal(call(surface,1),2)
assert.equal(call(surface,2),1)
assert.equal(call(surface,3,2560),0)
assert.equal(get(2560),device)
assert.equal(call(device,2),3)
assert.equal(call(device,18,0,0,0,2560),0)
assert.equal(get(2560),surface)
assert.equal(call(surface,2),1)
assert.equal(call(device,38,0,2560),0)
assert.equal(get(2560),surface)
assert.equal(call(surface,2),1)
assert.equal(call(swap,3,0,0,0,0,0),0)
assert.equal(commands.at(-1).op,'Present')
assert.equal(commands.at(-1).fields.width,800)
assert.equal(call(swap,3,0,0,0,0,1),0x8876086c)
{
    const elements=[0,0,0,0,2,0,0,0,255,0,0,0,17,0,0,0]
    guest.set(elements,2560)
    assert.equal(call(device,86,2560,2580),0)
    const decl=get(2580)
    put(2584,123)
    assert.equal(call(decl,4,guest.length-15,2584),0x8876086c)
    assert.equal(get(2584),123)
    assert.equal(call(decl,4,0,truncated),0x8876086c)
    assert.equal(commands.at(-1).op,'CreateVertexDeclaration')
    assert.equal(commands.at(-1).fields.element_count,1)
    assert.equal(call(decl,1),2)
    assert.equal(call(decl,4,0,2584),0)
    assert.equal(get(2584),2)
    guest.fill(0,2560,2576)
    assert.equal(call(decl,4,2560,2584),0)
    assert.deepEqual([...guest.slice(2560,2576)],elements)
    assert.equal(call(decl,2),1)
    assert.equal(call(decl,2),0)
}
function identity(ptr){
    guest.set([0,0,0,0,0,0,0,0,192,0,0,0,0,0,0,70],2560)
    assert.equal(call(ptr,0,2560,2580),0)
    assert.equal(get(2580),ptr)
    assert.equal(call(ptr,2),1)
    assert.equal(call(ptr,1),2)
    assert.equal(call(ptr,2),1)
}
assert.equal(call(surface,12,768),0)
assert.deepEqual([get(768),get(792),get(796)],[22,800,600])
// Exercise reference ownership and full-surface ARGB to XRGB conversion
// across two faces of separate cube textures.
assert.equal(call(device,25,8,1,0,21,1,850,0),0)
assert.equal(call(device,25,8,1,0,22,1,854,0),0)
const src=get(850),dst=get(854)
identity(src)
assert.equal(get(src),get(dst))
assert.deepEqual(queued.get('IDirect3DCubeTexture9!AddRef'),[get(get(src)+4),1])
assert.deepEqual(queued.get('IDirect3DCubeTexture9!Release'),[get(get(src)+8),1])
assert.equal(queued.has('IDirect3DCubeTexture9!LockRect'),false)
assert.equal(direct('IDirect3DCubeTexture9!AddRef',src),2)
assert.equal(direct('IDirect3DCubeTexture9!Release',src),1)
assert.equal(call(src,19,2,0,860,0,0),0)
assert.equal(get(860),32)
guest.fill(11,get(864),get(864)+256)
assert.equal(call(src,20,2,0),0)
assert.equal(call(src,18,2,0,870),0)
assert.equal(call(dst,18,4,0,874),0)
assert.equal(video.copySurface(get(874),get(870),0xffffffff),0)
assert.equal(commands.at(-1).op,'UpdateTexture')
assert.equal(commands.at(-1).fields.z,4)
assert.deepEqual([...commands.at(-1).meta.blob.slice(0,4)],[11,11,11,255])
assert.equal(call(src,2),1)
assert.equal(call(dst,2),1)
assert.equal(call(get(870),2),0)
assert.equal(call(get(874),2),0)
assert.equal(call(device,118,9,880),0)
const q=get(880)
assert.equal(video.queryPC,get(get(q)+7*4))
assert.equal(call(q,6,2),0)
assert.equal(call(q,6,1),0)
assert.equal(call(q,7,888,4,0),1)
const reply=new Uint8Array(16)
reply[0]=commands.at(-1).fields.request_id;reply[4]=13;reply[12]=1
const queryObject=video.objects.get(q)
const fence=Promise.withResolvers()
let returned=false
const resultWait=queryObject.waitResult(fence.promise).then(()=>returned=true)
const stale=reply.slice()
stale[0]--
commands.at(-1).meta.writeGuestMemory(0,stale)
await new Promise(resolve=>setTimeout(resolve,0))
assert.equal(returned,false)
commands.at(-1).meta.writeGuestMemory(0,reply)
await resultWait
assert.equal(queryObject.waitResult(fence.promise),null)
fence.resolve()
assert.equal(call(q,7,888,4,0),0)
assert.equal(get(888),13)
assert.equal(call(q,6,1),0)
await queryObject.waitResult(Promise.resolve())
assert.equal(call(q,7,888,4,0),1)
await assert.rejects(queryObject.waitResult(Promise.reject(Error('GPU failed'))),/GPU failed/)
assert.equal(call(q,2),0)
assert.equal(call(device,57,7,1),0)
// PreLoad is a void hint. The offline path currently queues no work.
function preload(ptr){
    const refs=video.objects.get(ptr).refs,before=commands.length
    assert.equal(call(ptr,9),0)
    assert.equal(video.objects.get(ptr).refs,refs)
    assert.equal(commands.length,before)
}
for(const slot of [26,27]){
    assert.equal(call(device,slot,64,0,slot===27?101:0,1,1400,0),0)
    const ptr=get(1400)
    preload(ptr)
    assert.equal(call(ptr,1),2)
    assert.equal(call(ptr,2),1)
    assert.equal(call(ptr,13,guest.length-19),0x8876086c)
    assert.equal(call(ptr,11,0,8,truncated,0),0x8876086c)
    assert.equal(call(ptr,13,2560),0)
    assert.deepEqual([0,4,8,12,16].map(i=>get(2560+i)),[slot===27?101:100,slot===27?7:6,0,1,64])
    assert.equal(call(ptr,11,60,5,1404,0),0x8876086c)
    assert.equal(call(ptr,11,60,0,1404,0),0)
    put(get(1404),0x44332211)
    assert.equal(call(ptr,12),0)
    assert.deepEqual([...commands.at(-1).meta.blob],[17,34,51,68])
    assert.equal(commands.at(-1).fields.destination_offset,60)
    assert.equal(call(ptr,2),0)
}
assert.equal(call(device,40,1500),0)
assert.equal(call(device,29,512,512,75,0,0,1,1504,0),0)
const depth=get(1504)
assert.equal(call(device,39,depth),0)
assert.equal(call(depth,2),1)
assert.equal(call(device,40,1508),0)
assert.equal(get(1508),depth)
assert.equal(call(depth,2),1)
assert.equal(call(device,39,0),0)
assert.equal(call(device,39,get(1500)),0)
assert.equal(commands.at(-1).fields.depth_texture_handle,0xffffffff)
assert.equal(call(get(1500),2),0)
const before=commands.length
assert.equal(call(device,60),0)
assert.equal(call(device,57,7,0),0)
assert.equal(commands.length,before)
assert.equal(call(device,61,1300),0)
const block=get(1300)
assert.equal(call(block,5),0)
assert.equal(commands.at(-1).fields.value,0)
assert.equal(call(device,57,7,1),0)
assert.equal(call(block,4),0)
assert.equal(call(device,57,7,0),0)
assert.equal(call(block,5),0)
assert.equal(commands.at(-1).fields.value,1)
assert.equal(call(block,2),0)
// One command per submitted range. State blocks still own individual
// registers, including overlaps and boolean registers with a shorter stride.
for(const [slot,stride] of [[94,16],[96,16],[98,4],[109,16],[111,16],[113,4]]){
    const at=2000
    guest.fill(0,at,at+64)
    assert.equal(call(device,60),0)
    assert.equal(call(device,slot,3,at,2),0)
    assert.equal(call(device,61,1320),0)
    const state=get(1320),start=commands.length
    for(let k=0;k<4;k++)put(at+k*stride,10+k)
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,start+1)
    assert.equal(commands.at(-1).fields.vector_count,4)
    assert.equal(commands.at(-1).meta.blob.length,4*stride)
    // Only a byte-identical repetition of the current range is redundant.
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,start+1)
    guest[at+stride*4-1]^=128
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,start+2)
    guest[at+stride*4-1]^=128
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,start+3)
    put(at,99)
    assert.equal(call(device,slot,4,at,1),0)
    assert.equal(call(state,4),0)
    guest.fill(0,at,at+64)
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(call(state,5),0)
    assert.deepEqual(commands.slice(-2).map(x=>[x.fields.start_register,x.fields.vector_count,x.meta.blob[0],x.meta.blob.length]),
        [[3,1,11,stride],[4,1,99,stride]])
    const applied=commands.length
    // Apply changed the middle two slots of the last all-zero range.
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,applied+1)
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(commands.length,applied+1)
    // State block recording must retain even a redundant write.
    assert.equal(call(device,60),0)
    assert.equal(call(device,slot,2,at,4),0)
    assert.equal(call(device,61,1324),0)
    const repeated=get(1324)
    assert.equal(call(repeated,5),0)
    assert.equal(commands.length,applied+5)
    assert.equal(call(repeated,2),0)
    assert.equal(call(state,2),0)
}
// Change each bit of an unaligned range independently. Float comparisons
// would lose a signed zero or merge different NaN payloads.
for(const [slot,length] of [[94,64],[109,16],[98,4]]){
    const address=2101
    guest.fill(0,address,address+length)
    if(length>4)put(address+4,0x7fc01000)
    const set=()=>assert.equal(call(device,slot,21,address,length===64?4:1),0)
    set()
    for(let bit=0;bit<length*8;bit++){
        const n=commands.length
        set()
        assert.equal(commands.length,n)
        const pos=address+(bit>>3),mask=1<<(bit&7)
        guest[pos]^=mask
        set()
        assert.equal(commands.length,n+1)
        assert.deepEqual(commands.at(-1).meta.blob,guest.slice(address,address+length))
        guest[pos]^=mask
        set()
        assert.equal(commands.length,n+2)
    }
}
// Capture a single mutable register. Replacing that register in place
// must leave both the earlier packet and the captured value intact.
{
    const set=n=>{put(2000,n);assert.equal(call(device,94,9,2000,1),0)}
    assert.equal(call(device,60),0)
    set(11)
    assert.equal(call(device,61,1324),0)
    const state=get(1324)
    set(22)
    const old=commands.at(-1)
    assert.equal(call(state,4),0)
    const count=video.constantWrites.reused
    set(33)
    assert.equal(video.constantWrites.reused,count+1)
    assert.equal(old.meta.blob[0],22)
    assert.equal(call(state,5),0)
    assert.equal(commands.at(-1).meta.blob[0],22)
    set(44)
    assert.equal(call(state,5),0)
    assert.equal(commands.at(-1).meta.blob[0],22)
    assert.equal(call(state,2),0)
}
for(const [slot,version,op] of [[91,0xfffe0101,'CreateVertexShader'],[106,0xffff0200,'CreatePixelShader']]){
    // Embedded END words inside a comment and DEF literal must not truncate code.
    const tokens=[version,0x1fffe,65535,81,0xa00f0000,65535,0,0,0,65535]
    tokens.forEach((v,i)=>put(1000+i*4,v))
    assert.equal(call(device,slot,1000,1100),0)
    const ptr=get(1100)
    const prior=video.objects.get(device).refs
    assert.equal(call(ptr,3,2560),0)
    assert.equal(get(2560),device)
    assert.equal(video.objects.get(device).refs,prior+1)
    assert.equal(call(device,2),prior)
    assert.equal(commands.at(-1).op,op)
    assert.equal(commands.at(-1).fields.instruction_token_count,tokens.length)
    assert.equal(call(ptr,4,0,1112),0)
    assert.equal(get(1112),40)
    assert.equal(call(ptr,4,1200,1112),0)
    assert.deepEqual(guest.slice(1000,1040),guest.slice(1200,1240))
    assert.equal(call(ptr,2),0)
}
assert.equal(call(device,28,4,4,21,0,0,0,1560,0),0)
assert.equal(call(device,36,4,4,21,2,1564,0),0)
const rt=get(1560),plain=get(1564)
const priorStretch=commands.length
assert.equal(call(device,34,rt,0,surface,truncated,2),0x8876086c)
assert.equal(commands.length,priorStretch)
assert.equal(call(device,34,rt,0,surface,0,2),0)
assert.equal(commands.at(-1).op,'StretchRect')
assert.equal(commands.at(-1).fields.source_right,4)
assert.equal(commands.at(-1).fields.destination_bottom,600)
assert.equal(call(device,32,rt,plain),0)
const readback=commands.at(-1)
assert.equal(readback.op,'ReadbackSurface')
const answer=new Uint8Array(16+4*4*4)
answer[0]=readback.fields.request_id
answer[4]=64;answer[12]=1
answer.set([9,8,7,6],16)
readback.meta.writeGuestMemory(0,answer)
assert.equal(call(plain,13,1568,0,16),0)
assert.equal(get(1572)>0,true)
assert.equal(get(get(1572)),0x06070809)
assert.equal(call(plain,14),0)
assert.equal(call(device,30,plain,0,rt,0),0)
assert.equal(commands.at(-1).op,'UpdateTexture')
assert.deepEqual([...commands.at(-1).meta.blob.slice(0,4)],[9,8,7,6])
assert.equal(call(rt,2),0)
assert.equal(call(plain,2),0)
assert.equal(call(device,41),0)
assert.equal(call(device,41),0x8876086c)
assert.equal(call(device,43,0,0,3,0xff123456,0x3f800000,0),0)
assert.equal(commands.at(-1).fields.depth,1)
assert.equal(call(device,83,3,3,1600,16),0)
assert.equal(commands.at(-1).meta.blob.length,64)
assert.equal(call(device,42),0)
assert.equal(call(device,17,0,0,0,0),0)
assert.equal(commands.at(-1).op,'Present')
const start=commands.length
assert.equal(call(device,94,7,2000,1),0)
assert.equal(call(device,94,7,2000,1),0)
assert.equal(commands.length,start+1)
gpu.capturing=true
assert.equal(call(device,94,7,2000,1),0)
assert.equal(commands.length,start+2)
gpu.capturing=false
assert.equal(call(device,16,pp),0)
assert.equal(commands.at(-1).op,'Reset')
assert.equal(call(device,94,7,2000,1),0)
assert.equal(commands.length,start+4)
assert.ok(video.constantWrites.redundant>=13)
// Dirty rectangles must reconstruct the same entire ARGB subresource.
assert.equal(call(device,36,4,4,21,2,2000,0),0)
assert.equal(call(device,23,8,8,1,0,21,0,2004,0),0)
const tile=get(2000),atlas=get(2004)
identity(atlas)
preload(atlas)
assert.equal(call(atlas,7,7),0)
assert.equal(call(atlas,7,0),7)
assert.equal(call(atlas,10),3)
assert.equal(call(atlas,13),1)
assert.equal(call(atlas,17,0,guest.length-31),0x8876086c)
assert.equal(call(atlas,17,0,2560),0)
assert.deepEqual([0,24,28].map(i=>get(2560+i)),[21,8,8])
assert.equal(call(atlas,17,1,2560),0x8876086c)
assert.equal(call(atlas,18,0,2008),0)
const dest=get(2008),image=new Uint8Array(256),expected=new Uint8Array(256)
assert.equal(call(tile,13,2012,0,0),0)
const tileAddr=get(2016)
for(let k=0;k<64;k++)guest[tileAddr+k]=k+1
assert.equal(call(tile,14),0)
for(const [dx,dy,full] of [[1,1,true],[3,4,false],[5,0,false],[1,2,true]]){
    gpu.capturing=dx===1&&dy===2
    ;[1,1,4,3,dx,dy].forEach((v,k)=>put(2020+k*4,v))
    assert.equal(call(device,30,tile,2020,dest,2036),0)
    const {op,fields:f,meta:{blob}}=commands.at(-1)
    assert.equal(op,'UpdateTexture')
    assert.equal(blob.length,full?256:24)
    assert.equal(f.row_pitch,f.width*4)
    for(let j=0;j<f.height;j++)
        image.set(blob.subarray(j*f.row_pitch,(j+1)*f.row_pitch),((f.y||0)+j)*32+(f.x||0)*4)
    for(let j=0;j<2;j++)
        expected.set(guest.subarray(tileAddr+20+j*16,tileAddr+32+j*16),(dy+j)*32+dx*4)
    assert.deepEqual(image,expected)
}
gpu.capturing=false
assert.equal(call(device,16,pp),0)
assert.equal(call(device,30,tile,2020,dest,2036),0)
assert.equal(commands.at(-1).meta.blob.length,256)
// Exercise ordinary and queued setters against the same live state.
function emitted(n,slot,...args){
    const before=commands.length
    assert.equal(call(device,slot,...args),0)
    assert.equal(commands.length-before,n,'slot '+slot)
}
for(const [slot,...args] of [[57,7,1],[69,2,5,2],[67,3,1,4],[65,2,atlas],
    [100,0,0,12,16],[104,0],[87,0],[92,0],[107,0]]){
    emitted(1,slot,...args)
    emitted(0,slot,...args)
    gpu.capturing=true
    emitted(1,slot,...args)
    gpu.capturing=false
}
const refs=video.objects.get(atlas).refs
assert.equal(direct('IDirect3DDevice9!SetTexture',device,2,atlas),0)
assert.equal(video.objects.get(atlas).refs,refs)
emitted(1,65,2,0)
assert.equal(video.objects.get(atlas).refs,refs-1)
emitted(1,100,0,0,24,16)
emitted(1,100,0,0,24,20)
emitted(1,41)
emitted(1,83,4,1,2400,12)
emitted(1,100,0,0,24,20)
emitted(0,100,0,0,24,20)
emitted(1,42)
emitted(0,60)
emitted(0,57,7,1) // Even the current value must be recorded.
emitted(0,61,2400)
emitted(1,57,7,0)
assert.equal(call(get(2400),5),0)
assert.equal(commands.at(-1).fields.value,1)
emitted(0,57,7,1)
assert.equal(call(get(2400),2),0)
emitted(1,69,1,65,3)
emitted(1,69,2,1,4)
emitted(1,69,1,65,3)
emitted(1,69,2,1,4)
emitted(1,16,pp)
emitted(1,57,7,1)
emitted(0,57,7,1)
assert.ok(video.stateSkips.SetRenderState>=3)
// Reusing an unlocked upload buffer must not change the texture's
// CPU copy, including a later partial edit through its surface.
assert.equal(call(device,23,128,64,1,0,21,1,1600,0),0)
const managed=get(1600)
assert.equal(call(managed,19,0,1616,0,0),0)
const staging=get(1620)
guest.fill(0x7b,staging,staging+32768)
assert.equal(call(managed,20,0),0)
guest.fill(0,staging,staging+32768)
assert.equal(call(managed,18,0,1640),0)
const level0=get(1640)
;[1,2,5,6].forEach((n,i)=>put(1700+i*4,n))
assert.equal(call(level0,13,1616,1700,0),0)
assert.equal(get(get(1620)),0x7b7b7b7b)
put(get(1620),0xaabbccdd)
assert.equal(call(level0,14),0)
assert.equal(call(managed,19,0,1616,0,16),0)
assert.equal(get(get(1620)+1028),0xaabbccdd)
assert.equal(get(get(1620)+32764),0x7b7b7b7b)
assert.equal(call(managed,20,0),0)
assert.equal(call(level0,2),0)
assert.equal(call(managed,2),0)
// High quality loads volume mipmaps. The locked box has two pitches,
// and releasing the level must not destroy its owning texture.
assert.equal(call(device,24,8,4,8,0,0,21,1,1600,0),0)
const volumeTex=get(1600)
assert.equal(commands.at(-1).op,'CreateTextureVolume')
assert.equal(commands.at(-1).fields.depth,8)
assert.equal(call(volumeTex,10),4)
assert.equal(call(volumeTex,13),4)
assert.equal(call(volumeTex,17,1,1616),0)
assert.deepEqual(Array.from({length:7},(_,i)=>get(1616+i*4)),[21,2,0,1,4,2,4])
assert.equal(call(volumeTex,18,1,1650),0)
const volume=get(1650)
assert.equal(call(volume,9,1664,0,0),0)
assert.deepEqual([get(1664),get(1668)],[16,32])
const voxels=get(1672)
put(voxels+32,0xaabbccdd)
assert.equal(call(volume,10),0)
assert.equal(commands.at(-1).fields.depth,4)
assert.equal(commands.at(-1).fields.slice_pitch,32)
assert.equal(commands.at(-1).fields.data_bytes,128)
assert.equal(commands.at(-1).meta.blob[32],0xdd)
assert.equal(call(volume,2),0)
;[1,1,4,2,2,4].forEach((v,i)=>put(1700+4*i,v))
assert.equal(call(volumeTex,19,1,1664,1700,16),0)
assert.equal(get(1672),voxels+64+16+4)
assert.equal(call(volumeTex,20,1),0)
assert.equal(call(device,65,0,volumeTex),0)
assert.equal(call(device,65,0,0),0)
assert.equal(call(volumeTex,2),0)
assert.equal(commands.at(-1).fields.resource_kind,5)
// A failed reset must not change the live device. Then switch to
// 1080p and reassemble the backbuffer from out-of-order GPU responses.
put(pp,1920);put(pp+4,1080);put(pp+16,4)
assert.equal(call(device,16,pp),0x8876086c)
assert.equal(call(swap,9,672),0)
assert.equal(get(672),800)
put(pp+16,0)
emitted(1,16,pp)
assert.equal(commands.at(-1).fields.width,1920)
assert.equal(call(device,48,800),0)
assert.deepEqual([get(808),get(812)],[1920,1080])
assert.equal(call(surface,12,768),0)
assert.deepEqual([get(792),get(796)],[1920,1080])
// A square minimap pass must not clip subsequent widescreen draws.
assert.equal(call(device,28,1024,1024,21,0,0,0,1560,0),0)
const square=get(1560)
for(const [target,w,h] of [[square,1024,1024],[surface,1920,1080]]){
    emitted(3,37,0,target)
    assert.deepEqual(commands.slice(-3).map(c=>c.op),['SetRenderTarget','SetViewport','SetScissorRect'])
    const rect=commands.at(-1).fields
    assert.deepEqual([rect.left,rect.top,rect.right,rect.bottom],[0,0,w,h])
    assert.equal(call(device,76,800),0)
    assert.deepEqual([get(800),get(804),get(808),get(812)],[0,0,w,h])
    const v=commands.at(-2).fields
    assert.deepEqual([v.x,v.y,v.width,v.height],[0,0,w,h])
    assert.equal(call(device,48,800),0)
    assert.deepEqual([get(808),get(812)],[w,h])
}
assert.equal(call(square,2),0)
assert.equal(call(device,36,1920,1080,22,2,1564,0),0)
const full=get(1564)
emitted(2,32,surface,full)
const parts=commands.slice(-2)
let row=0
for(const {op,fields:f} of parts){
    assert.equal(op,'ReadbackSurface')
    assert.equal(f.first_row,row)
    assert.equal(f.destination_bytes,7680*f.row_count)
    assert.ok(f.response_offset+16+f.destination_bytes<=4194304)
    row+=f.row_count
}
assert.equal(row,1080)
for(const {fields:f,meta} of parts.reverse()){
    const bytes=new Uint8Array(f.destination_bytes+16)
    new Uint32Array(bytes.buffer,0,4).set([f.request_id,f.destination_bytes,0,1])
    bytes.fill(f.first_row?2:1,16)
    meta.writeGuestMemory(f.response_offset,bytes)
}
assert.equal(call(full,13,1568,0,16),0)
const addr1080=get(1572),mid=addr1080+parts[0].fields.first_row*7680
assert.deepEqual([guest[addr1080],guest[mid-1],guest[mid],guest[addr1080+8294399]],[1,1,2,2])
assert.equal(call(full,14),0)
assert.equal(call(full,2),0)
put(pp,0);put(pp+4,0)
emitted(1,16,pp)
assert.deepEqual([get(pp),get(pp+4)],[800,600])
// The menu can leave a texture bound when BF2 posts WM_QUIT.
const beforeQuit=video.objects.get(atlas).refs
assert.equal(call(device,65,0,atlas),0)
assert.equal(video.objects.get(atlas).refs,beforeQuit+1)
video.objects.get(device).releaseBindings()
assert.equal(video.objects.get(atlas).refs,beforeQuit)
for(const ptr of [tile,dest,atlas])assert.equal(call(ptr,2),0)
for(const p of [surface,swap,device,root])assert.equal(call(p,2),0)
assert.throws(()=>call(device,1),/invalid COM receiver/)
