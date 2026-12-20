// Direct thiscall imports. The caller owns each parameter block and result.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,view,get,put,host,symbols,threads,cpuBytes,teb,build}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,obj=0x30000,name=obj+320,out=name+64
const counts={},words={},rows=[]
function invoke(api,...args){
    const pc=symbols.get('novinthfx.dll!'+api)
    assert(pc,api)
    w.enter(pc,sp);r[1]=obj;put(sp,ret);put(teb+52,55)
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    args.forEach((a,i)=>put(sp+4+4*i,a))
    const id=threads.id
    host()
    assert.equal(r[4],sp+4+args.length*4,api)
    assert.equal(r[8],ret)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    assert.equal(threads.id,id);assert.equal(get(teb+52),55)
    words[api]??=args.length
    assert.equal(words[api],args.length)
    counts[api]=(counts[api]||0)+1
    rows.push([api,digest(cpuBytes),digest(guest.subarray(obj-1,out+32))])
    return r[0]
}
const vec=(prefix,...args)=>{
    const keys=[...symbols.keys()].filter(k=>k.startsWith('novinthfx.dll!'+prefix+'Vect3@'))
    assert.equal(keys.length,1)
    return invoke(keys[0].split('!')[1],...args)
}
const coords=p=>[0,8,16].map(i=>view.getFloat64(p+i,true))
const real=(p,x)=>view.setFloat64(p,x,true)
guest.fill(0xcc,obj-1,out+32)
for(const [i,x] of [3,4,-0].entries())real(name+i*8,x)
assert.equal(vec('??4',name),obj)
assert.deepEqual(coords(obj),[3,4,-0])
assert.equal(vec('??4',obj),obj)
for(const i of [0,1,2])assert.equal(vec('??A',i),obj+8*i)
assert.equal(vec('?Normalize@',out),out)
assert.deepEqual(coords(out),[0.6,0.8,-0])
real(name,-2)
assert.equal(vec('??D',out,name),out)
assert.deepEqual(coords(out),[-6,-8,0])
assert.equal(vec('??D',obj,obj),obj)
assert.deepEqual(coords(obj),[9,36,-0])
guest.fill(0,obj,obj+24)
assert.equal(vec('?Normalize@',obj),obj)
assert(coords(obj).every(Number.isNaN))
assert.equal(guest[obj-1],204);assert.equal(guest[out+24],204)
assert.throws(()=>vec('??D',guest.length-16,name),/haptic range/)
const fields={
    Constant:[['smoothTime','i',24]],
    ControlBox:[['msFadeTimeIn','i',276],['msFadeTimeOut','i',280],
        ...['clampInput','clampForce','useBreakForce','noMouseInput'].map((s,i)=>[s,'b',270+i]),
        ...['pos_min','pos_max','stiffness','output','break_force'].map((s,i)=>[s,'d',24+48*i,6]),
        ['useWall','b',264,6]],
    Envelope:[['msRamp','i',24],['msSustain','i',28],['msDecay','i',32],['force','d',40,3]]
}
const label=s=>guest.set(Buffer.from(s+'\0'),name)
const buffer=()=>guest.slice(obj-1,out+32)
const changed=(expected,at,n)=>expected.set(guest.slice(at,at+n),at-obj+1)
for(const [cls,vars] of Object.entries(fields)){
    const method=(verb,sig)=>'?'+verb+'@'+cls+'EffectParams@NovintHFX@@'+sig
    const type=method('GetVarType','UBEDPBDPAH@Z')
    const key=(verb,sig)=>method(verb,'UAE_NPBD'+sig+'@Z')
    const double=[0,0xc0040000] // -2.5
    for(const [field,kind,at,n=0] of [...vars,['forceScale','d',8],['manualStart','b',16]]){
        guest.fill(0xcc,obj-1,out+32)
        label(field.toUpperCase())
        assert.equal(invoke(type,name,out),kind.charCodeAt(0))
        assert.equal(get(out),n)
        assert.equal(invoke(type,name,0),kind.charCodeAt(0))
        const code={i:'H',d:'N',b:'_N'}[kind],size={i:4,d:8,b:1}[kind]
        const set=key('SetVar',(n?'H':'')+code),getKey=key('GetVar',(n?'H':'')+'AA'+code)
        for(const i of n?[0,n-1]:[0]){
            const index=n?[i]:[],p=obj+at+size*i
            const args=kind==='d'?double:[kind==='i'?0xffffffd6:1]
            const snapshot=buffer()
            assert.equal(invoke(set,name,...index,...args),1,set)
            assert.equal(kind==='d'?view.getFloat64(p,true):kind==='i'?get(p)|0:guest[p],
                kind==='d'?-2.5:kind==='i'?-42:at===16?205:1)
            changed(snapshot,p,size)
            assert.deepEqual(buffer(),snapshot)
            real(out,1.25)
            const before=buffer()
            const supported=!n||kind==='d'
            assert.equal(invoke(getKey,name,...index,out),+supported,getKey)
            if(n&&kind==='d'){
                assert.equal(view.getFloat64(out,true),-2.5)
                changed(before,out,8)
            }else if(at===8||at===16){
                assert.equal(at===8?view.getFloat64(p,true):guest[p],at===8?1.25:204)
                changed(before,p,size)
            }
            assert.deepEqual(buffer(),before)
        }
        if(n){
            const before=buffer()
            assert.equal(invoke(set,name,n,...(kind==='d'?double:[1])),0)
            assert.equal(invoke(getKey,name,n,out),0)
            assert.deepEqual(buffer(),before)
        }
    }
    label('missing')
    put(out,33);assert.equal(invoke(type,name,out),0);assert.equal(get(out),33)
    for(const [verb,sigs] of [['GetVar',['AAH','AAM','AAN','AA_N','PAX']],
        ['SetVar',['H','M','N','_N','PAX']]]){
        for(const sig of sigs)for(const array of [false,true]){
            const api=key(verb,(array?'H':'')+sig)
            const args=[name,...(array?[1]:[]),...(sig==='N'?double:[out])]
            label('missing')
            const before=buffer()
            assert.equal(invoke(api,...args),0,api)
            assert.deepEqual(buffer(),before)
            // A recognized field must still reject the wrong overload.
            label(array?'forceScale':sig.includes('_N')?'forceScale':'manualStart')
            const wrong=buffer()
            assert.equal(invoke(api,...args),0,api)
            assert.deepEqual(buffer(),wrong)
        }
    }
}
assert.equal(Object.keys(counts).length,67)
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
