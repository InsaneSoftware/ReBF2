// Run real VC71 import trampolines and virtual calls in the linked guest.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,get,put,host,symbols,teb,alloc,live,build}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,a=0x3000,b=a+32,c=a+64,ref=a+96,msg=a+128
const methods={},trace=[]
let response=0
const fn=0x401080,handler='?_set_new_handler@@YAP6AHI@ZP6AHI@Z@Z'
function call(api,self,...args){
    const pc=typeof api==='number'?api:symbols.get('msvcr71.dll!'+api)
    assert(pc,api)
    const cc=self?'thiscall':'cdecl'
    if(typeof api==='string'){
        const slot=methods[api]??={cc,words:args.length,count:0}
        assert.equal(slot.cc,cc);assert.equal(slot.words,args.length)
        slot.count++
    }
    w.enter(pc,sp)
    r[1]=self
    for(const i of [3,5,6,7])r[i]=0xa110+i
    put(sp,ret);put(teb+52,71)
    args.forEach((arg,i)=>put(sp+4+i*4,arg))
    assert.equal(w.run(1,1),1)
    host()
    if(r[8]===fn){
        assert.equal(api,'_callnewh')
        assert.equal(get(r[4]+4),args[0])
        assert.equal(get(r[4]),0xfff0010)
        r[8]=get(r[4]);r[4]+=4;r[0]=response
        host()
    }
    assert.equal(r[4],sp+4+(self?4*args.length:0))
    assert.equal(r[8],ret)
    for(const i of [3,5,6,7])assert.equal(r[i],0xa110+i)
    assert.equal(get(teb+52),71)
    trace.push([api,r[0],r[4],digest(guest.slice(a,msg+32))])
    return r[0]
}
const what='?what@exception@@UBEPBDXZ'
const string=p=>Buffer.from(guest.subarray(p,guest.indexOf(0,p))).toString()
guest.set(Buffer.from('cast failed\0'),msg)
put(ref,msg);put(a+12,0xabcdef01)
assert.equal(call('??0exception@@QAE@XZ',a),a)
assert.equal(get(a+12),0xabcdef01)
const base=get(a)
assert.equal(get(a+4)|get(a+8),0)
assert.equal(string(call(what,a)),'Unknown exception')
assert.equal(call(get(base+4),a),call(what,a))
put(a+4,msg)
assert.equal(call('??0exception@@QAE@ABV0@@Z',b,a),b)
assert.equal(call(what,b),msg)
assert.equal(get(b+8),0)
call('??1exception@@UAE@XZ',b)
call('??1exception@@UAE@XZ',a)
for(const kind of ['exception','bad_cast']){
    const direct=kind==='bad_cast'
    const ctor=direct?'??0bad_cast@@QAE@PBD@Z':'??0exception@@QAE@ABQBD@Z'
    assert.equal(call(ctor,a,direct?msg:ref),a)
    assert.equal(get(a)!==base,direct)
    assert.equal(get(a+8),1)
    assert.equal(call('??0'+kind+'@@QAE@ABV0@@Z',b,a),b)
    assert.equal(get(b),get(a))
    const first=call(what,a),second=call(get(get(b)+4),b)
    assert(first!==msg && first!==second && live.get(first) && live.get(second))
    guest[first]=88
    assert.equal(string(second),'cast failed')
    assert.equal(string(msg),'cast failed')
    call('??1'+kind+'@@UAE@XZ',a)
    assert(!live.get(first) && live.get(second))
    assert.equal(get(a),base)
    call('??1'+kind+'@@UAE@XZ',b)
    assert(!live.get(second))
    const obj=alloc(12)
    call(ctor,obj,direct?msg:ref)
    const owned=get(obj+4)
    assert.equal(call(get(get(obj)),obj,1),obj)
    assert(!live.get(obj) && !live.get(owned))
    const array=alloc(28)
    put(array,2)
    for(const p of [array+4,array+16])call(ctor,p,direct?msg:ref)
    const buffers=[get(array+8),get(array+20)]
    assert.equal(call(get(get(array+4)),array+4,3),array)
    assert(!live.get(array) && buffers.every(p=>!live.get(p)))
}
const cached=alloc(16)
put(c+4,cached);put(c+8,0xbadcafe)
call('??1type_info@@UAE@XZ',c)
assert(!live.get(cached) && get(c+8)===0xbadcafe)
put(c+4,0);call('??1type_info@@UAE@XZ',c)
assert.equal(call('_callnewh',0,123),0)
assert.equal(call(handler,0,fn),0)
for(response of [0,1,0xffffffff])assert.equal(call('_callnewh',0,0x80000001),+!!response)
assert.equal(call(handler,0,0),fn)
assert.equal(call('_callnewh',0,5),0)
console.log(JSON.stringify({wasm:build,methods,trace:digest(JSON.stringify(trace))}))
