import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,view,get,put,host,symbols,threads,cpuBytes,teb,build,alloc,live}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,obj=0x30000,name=obj+320,out=name+64
const methods={},rows=[],objects=[]
const pc=api=>symbols.get('novinthfx.dll!'+api)
function call(api,self,...args){
    const addr=typeof api==='number'?api:pc(api)
    assert(addr,api)
    w.enter(addr,sp);r[1]=self;put(sp,ret);put(teb+52,55)
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    args.forEach((a,i)=>put(sp+4+4*i,a))
    const id=threads.id
    assert.equal(w.run(1,id),1)
    host()
    assert.equal(r[4],sp+4+args.length*4,api)
    assert.equal(r[8],ret)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    assert.equal(threads.id,id);assert.equal(get(teb+52),55)
    if(typeof api==='string'){
        const item=methods[api]??={words:args.length,count:0}
        assert.equal(item.words,args.length)
        item.count++
    }
    rows.push([addr,digest(cpuBytes),digest(guest.subarray(obj-1,out+32))])
    return r[0]
}
const text=(p,s)=>guest.set(Buffer.from(s+'\0'),p)
const str=p=>Buffer.from(guest.slice(p,guest.indexOf(0,p))).toString()
const base='@BaseEffectParams@NovintHFX@@',dtor='??1BaseEffectParams@NovintHFX@@UAE@XZ'
const setter='?SetVar'+base+'UAE_NPBD0@Z',run='?RunSetCommand'+base+'UAE_NPAD@Z'
const seen=new Set()
for(const [cls,size,n] of [['Constant',32,3],['ControlBox',288,14],['Envelope',64,6]]){
    const suffix=cls+'EffectParams@NovintHFX@@',ctor='??0'+suffix+'QAE@XZ'
    const standard='?StandardEffectName@'+suffix+'UBEPBDXZ',info='?GetStaticInfoClass@'+suffix+'UAEPAUParamsStaticClass@2@XZ'
    guest.fill(0xcd,obj-1,obj+size+1)
    assert.equal(call(ctor,obj),obj)
    assert.equal(guest[obj-1],205);assert.equal(guest[obj+size],205)
    const vt=get(obj),slot=i=>get(vt+4*i)
    assert(vt&&!seen.has(vt));seen.add(vt)
    const slots=[]
    for(let j=0;j<44;j++){
        const entry=slot(j)
        assert(entry)
        if(j===38){slots.push('delete');continue}
        const key=[...symbols].find(([,v])=>v===entry)?.[0]
        assert(key?.startsWith('novinthfx.dll!'))
        slots.push(key.split('!')[1])
    }
    objects.push({cls,slots,bytes:Buffer.from(guest.slice(obj+4,obj+size)).toString('hex')})
    assert.equal(str(call(standard,obj)),'Anchor')
    assert.equal(call(standard,obj),call(slot(1),obj))
    const desc=call(info,obj),list=get(desc+4)
    assert.equal(call(info,obj),call(slot(41),obj))
    assert.equal(str(get(desc+8)),'BaseEffectParams')
    assert.equal(get(list+16)-get(list+12),16*n)
    for(let p=get(list+12);p<get(list+16);p+=16){
        const key=get(p)
        assert(str(get(p+4)).length)
        assert.equal(call(slot(40),obj,key,out),guest[p+8])
        assert.equal(get(out),get(p+12))
    }
    text(name,'forceScale');text(out,'2.5')
    assert.equal(call(setter,obj,name,out),1)
    assert.equal(view.getFloat64(obj+8,true),2.5)
    text(name,'manualStart');text(out,'true')
    assert.equal(call(slot(39),obj,name,out),1)
    assert.equal(guest[obj+16],205)
    text(name,'unknown')
    assert.equal(call(setter,obj,name,out),0)
    text(name,'d forceScale -3.25')
    assert.equal(call(run,obj,name),1)
    assert.equal(str(name),'d');assert.equal(str(name+2),'forceScale')
    assert.equal(view.getFloat64(obj+8,true),-3.25)
    text(name,'b manualStart 0')
    assert.equal(call(slot(0),obj,name),1);assert.equal(guest[obj+16],204)
    text(name,'broken');assert.equal(call(run,obj,name),0)
    text(name,'forceScale')
    assert.equal(call(slot(25),obj,name,0,0x40180000),1)
    assert.equal(view.getFloat64(obj+8,true),6)
    if(cls!=='Constant'){
        const first=cls==='Envelope'?40:72
        text(name,cls==='Envelope'?'force':'pos_max')
        const next=view.getFloat64(obj+first+8,true)
        text(out,'1.25')
        assert.equal(call(setter,obj,name,out),0)
        text(out,'1.25, 9.5, 8')
        assert.equal(call(setter,obj,name,out),1)
        assert.equal(str(out),'1.25, 9.5, 8')
        assert.equal(view.getFloat64(obj+first,true),1.25)
        assert.equal(view.getFloat64(obj+first+8,true),next)
        text(name,'nd '+(cls==='Envelope'?'force':'pos_max')+' 1 4.5')
        assert.equal(call(run,obj,name),1)
        text(name,cls==='Envelope'?'force':'pos_max')
        assert.equal(call(slot(32),obj,name,1,out),1)
        assert.equal(view.getFloat64(out,true),4.5)
    }
    const custom=alloc(16)
    text(custom,'custom');put(obj+20,custom)
    assert.equal(call(standard,obj),custom)
    call(dtor,obj)
    assert(!live.get(custom));assert.notEqual(get(obj),vt)
    const heap=alloc(size)
    assert.equal(call(ctor,heap),heap)
    assert.equal(get(heap),vt)
    assert.equal(call(slot(38),heap,1),heap)
    assert(!live.get(heap))
    const array=alloc(4+size*2);put(array,2)
    const refs=[]
    for(const p of [array+4,array+4+size]){
        call(ctor,p)
        const ref=alloc(8)
        put(p+20,ref);refs.push(ref)
    }
    assert.equal(call(slot(38),array+4,3),array)
    for(const p of [array,...refs])assert(!live.get(p))
}
console.log(JSON.stringify({wasm:build,methods,objects,trace:digest(JSON.stringify(rows))}))
