import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
import {moduleTable} from '../web/boot.mjs'

const devices=[]
const {w,r,guest,view,get,put,host,symbols,threads,cpuBytes,teb,build,live}=await dispatcher({hapticDevices:devices})
const sp=0xefffe00,ret=0xfdfff00,p=0x30000,out=p+64,app=p+96,obj=p+144
const lib='novinthfx.dll!',system=symbols.get(lib+'Haptics'),sites=[],methods={},rows=[]
assert.equal(system,teb+0x5900)
for(const [owner,m] of Object.entries(moduleTable(w))){
    for(const [off,dll,s] of m.imports)if(dll.toLowerCase()+'!'+s===lib+'Haptics'){
        assert.equal(get(m.base+off),system)
        sites.push(owner)
    }
}
assert.deepEqual(sites,['BF2.exe'])
function call(prefix,self,...args){
    let address,api
    if(typeof prefix==='string'){
        const keys=[...symbols.keys()].filter(k=>k.startsWith(lib+prefix))
        assert.equal(keys.length,1,prefix)
        api=keys[0].slice(lib.length);address=symbols.get(keys[0])
    }else address=prefix
    assert(address)
    w.enter(address,sp);r[1]=self;put(sp,ret);put(teb+52,71)
    args.forEach((a,i)=>put(sp+4+4*i,a))
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    const id=threads.id
    assert.equal(w.run(1,id),1)
    host()
    assert.equal(r[8],ret);assert.equal(r[4],sp+4+4*args.length)
    assert.equal(get(teb+52),71);assert.equal(threads.id,id)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    if(api&&!api.startsWith('??0')){
        const item=methods[api]??={words:args.length,count:0}
        assert.equal(item.words,args.length);item.count++
    }
    rows.push([address,digest(cpuBytes),digest(guest.subarray(p,p+256)),digest(guest.subarray(system,system+192))])
    return r[0]
}
const sys=(op,...args)=>call('?'+op+'@HapticsSystem',system,...args)
const text=(addr,s)=>guest.set(Buffer.from(s+'\0'),addr)
guest.fill(0x1a,app,app+32)
assert.equal(sys('AttachApplication',app),0)
assert.deepEqual(guest.slice(system+64,system+96),guest.slice(app,app+32))
assert.equal(sys('ConnectedDeviceCount'),0)
assert.equal(sys('InputUpdate'),0)
put(p,0xcafe)
assert.equal(sys('RunDevice',p,0),0);assert.equal(get(p),0xcafe)
put(p,0);assert.equal(sys('StopRunningDevice',p),0)
const events=[]
devices.push({buttons:5,position:[1,-0,3.5],effects:[{type:'Anchor',name:'example',
    create:e=>{events.push(e);return p+240}}]},{buttons:8,position:[-1,-2,-3]})
assert.equal(sys('AttachApplication',app),1)
assert.equal(sys('ConnectedDeviceCount'),0)
sys('RecountConnectedDevices')
assert.equal(sys('ConnectedDeviceCount'),2)
assert.equal(sys('RunDevice',p,2),0)
assert.equal(sys('RunDevice',p,0),1)
assert.equal(sys('RunDevice',p+4,0),0)
assert.equal(sys('RunDevice',p+4,1),1)
const a=get(p),b=get(p+4)
assert.deepEqual([get(get(system+16)),get(get(system+16)+4)],[a,b])
assert.equal(get(system+20)-get(system+16),8)
assert.equal(get(system+100),a)
sys('StartMouse',b)
assert.equal(get(system+100),b);assert.equal(guest[system+108],1)
const owned=[a,b].flatMap(d=>[d,get(d),get(d+16),get(get(d+16)+16)])
assert(owned.every(v=>live.get(v)))
const position=d=>{
    call('?GetToolPosition@',d,out)
    return [0,8,16].map(i=>view.getFloat64(out+i,true))
}
const buttons=d=>{
    call('?GetButtonData@',d,out,out+4,out+8)
    return [0,4,8].map(i=>get(out+i))
}
assert.equal(sys('InputUpdate'),2)
assert.deepEqual(position(a),devices[0].position);assert.deepEqual(position(b),devices[1].position)
assert.deepEqual(buttons(a),[5,5,0]);assert.deepEqual(buttons(b),[8,8,0])
devices[0].buttons=6
call('?InputUpdate@Device',a)
assert.deepEqual(buttons(a),[6,2,1])
call('?GetButtonData@',a,0,out,0);assert.equal(get(out),2)
call('?InputUpdate@Device',a)
assert.deepEqual(buttons(a),[6,0,0])
const stack=call('?GetEffectStack@',a)
assert.equal(stack,get(a+16));assert.notEqual(stack,call('?GetEffectStack@',b))
call('??0ConstantEffectParams@',obj)
text(p+16,'ANCHOR');text(p+32,'Example')
for(const [op,self,args] of [
    ['?CreateNewEffect@',stack,[p+16,obj]],
    ['?CreateStandardEffect@BaseEffectParams@NovintHFX@@UAE_NPAVStack',obj,[stack]],
    ['?CreateStandardEffect@BaseEffectParams@NovintHFX@@UAE_NPAVDevice',obj,[a]],
    [get(get(obj)+42*4),obj,[stack]],
    [get(get(obj)+43*4),obj,[a]]
]){
    put(out,0xdead)
    assert.equal(call(op,self,...args,p+16,out),0);assert.equal(get(out),0xdead)
    guest[obj+16]=events.length%2
    assert.equal(call(op,self,...args,p+32,out),1);assert.equal(get(out),p+240)
    assert.deepEqual(events.at(-1),{device:a,stack,params:obj,manual:!!guest[obj+16]})
}
assert.equal(events.length,5)
assert.equal(sys('StopRunningDevice',p),1)
assert.equal(get(p),0);assert.equal(get(get(system+16)),b)
assert.equal(sys('InputUpdate'),1);assert.equal(get(system+100),b)
assert.equal(sys('StopRunningDevice',p+4),1)
assert.equal(get(system+100),0)
assert.equal(sys('StopRunningDevice',p+4),0)
assert(owned.every(v=>!live.get(v)))
devices.length=0
sys('RecountConnectedDevices')
assert.equal(sys('ConnectedDeviceCount'),0)
assert.equal(sys('InputUpdate'),0)
console.log(JSON.stringify({wasm:build,sites,methods,trace:digest(JSON.stringify(rows))}))
