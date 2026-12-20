// Disabled services still receive real thiscall objects and owned arguments.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,threads,guest,view,get,put,host,symbols,video,cpuBytes,teb,build,live}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,obj=0x30000,out=obj+96,bad=guest.length-3
const counts={},words={},rows=[]
function invoke(dll,prefix,self,...args){
    const keys=[...symbols.keys()].filter(k=>k.startsWith(dll+'.dll!'+prefix))
    assert.equal(keys.length,1,prefix)
    const [key]=keys,pc=symbols.get(key)
    if(!rows.length)w.enter(pc,sp)
    r[8]=pc;r[4]=sp;r[1]=self
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    put(teb+52,55)
    put(sp,ret)
    args.forEach((v,i)=>put(sp+4+i*4,v))
    const caller=threads.id
    host()
    assert.equal(threads.id,caller,key)
    assert.equal(r[8],ret,key)
    assert.equal(r[4],sp+4+(dll==='msvcr71'?0:4*args.length),key)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    assert.equal(get(teb+52),55)
    if(dll!=='msvcr71'){
        words[key]??=args.length
        assert.equal(words[key],args.length)
        counts[key]=(counts[key]||0)+1
        rows.push([key,digest(cpuBytes),digest(guest.subarray(obj-1,out+64))])
    }
    return r[0]
}
const voice=(name,...args)=>invoke('bf2voipserver',name+'CBF2VoipServer@',obj,...args)
guest.fill(0xcc,obj-1,out+64)
assert.equal(voice('??0'),obj)
assert(guest.subarray(obj,obj+32).every(v=>!v))
assert.equal(guest[obj-1],0xcc);assert.equal(guest[obj+32],0xcc)
assert.equal(voice('?Initialize@',0),0xffffffff)
assert.equal(voice('?Update@'),0xffffffff)
const create=(str,len,cap,dest)=>voice('?CreateInstance@',16567,0,str,0,0,0,len,cap,dest)
const heap=invoke('msvcr71','malloc',0,32)
assert(live.get(heap))
assert.equal(create(heap,4,15,out),0xffffffff)
assert(live.get(heap)) // inline bytes are not an owned pointer
assert.equal(get(out),0xffffffff)
assert.throws(()=>create(heap,16,31,bad),/invalid voice output/)
assert(live.get(heap))
put(out,7)
assert.equal(create(heap,16,31,out),0xffffffff)
assert.equal(get(out),0xffffffff);assert(!live.get(heap))
put(obj,123)
assert.equal(voice('?Shutdown@'),0)
assert.equal(get(obj),0)
put(obj,456)
voice('??1')
assert.equal(get(obj),0)
const vector=(...args)=>invoke('novinthfx','??0Vect3@',obj,...args)
for(const [i,v] of [1.5,-0,-3.25].entries())view.setFloat64(obj+8*i,v,true)
assert.throws(()=>vector(obj,obj+8,bad),/invalid Vect3 range/)
assert.equal(vector(obj+16,obj+8,obj),obj)
assert.deepEqual([0,8,16].map(i=>view.getFloat64(obj+i,true)),[-3.25,-0,1.5])
guest.fill(0xcc,obj-1,obj+32)
assert.equal(invoke('novinthfx','??0mouse_settings@',obj),obj)
assert.deepEqual([...guest.slice(obj,obj+4)],[0,1,0,0xcc])
assert.deepEqual([4,8,12,16,20,24].map(i=>get(obj+i)),[14,0,0,1,1,1])
assert.equal(guest[obj+28],0xcc)
assert.equal(invoke('novinthfx','?AttachApplication@',obj,out),0)
const bink=(name,...args)=>invoke('binkw32','_Bink'+name+'@',0,...args)
assert.equal(bink('SetSoundSystem',0,0),0)
guest.set(Buffer.from('intro.bik\0'),out)
assert.equal(bink('Open',out,0),0)
assert.deepEqual(video.events.at(-1),{op:'MediaUnavailable',path:'intro.bik',reason:'Bink decoder unavailable'})
bink('Close',0)
assert.throws(()=>bink('Close',1),/unknown Bink handle/)
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
