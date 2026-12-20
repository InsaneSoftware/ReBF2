// Nonreturning imports need an exception record and exit check instead of RET.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
import {moduleTable} from '../web/boot.mjs'
const step=Number(process.argv[2])
assert([1,4096].includes(step))
Date.now=()=>1700000000000
Object.defineProperty(performance,'timeOrigin',{value:1700000000000})
const result={},now=()=>4294968.25
for(const [api,message,classes] of [
    ['?_Nomemory@std@@YAXXZ','bad allocation',['bad_alloc','exception']],
    ['?_Xran@_String_base@std@@QBEXXZ','invalid string position',['out_of_range','logic_error','exception']]
]){
    const {w,r,guest,put,get,host,symbols,execute,records,build,teb,threads}=await dispatcher({now})
    const modules=moduleTable(w),dll='msvcp71.dll'
    const owner=Object.keys(modules).find(name=>name.toLowerCase()===dll)
    const pc=symbols.get(dll+'!'+api),sites=new Set()
    for(const [name,m] of Object.entries(modules))for(const [off,lib,s] of m.imports){
        if(lib.toLowerCase()!==dll||s!==api)continue
        assert.equal(get(m.base+off),pc);sites.add(name)
    }
    assert(sites.size)
    assert(await execute(owner))
    const sp=0xefffe00,ret=0xfdfff00,filter=0x401080
    const text=p=>Buffer.from(guest.subarray(p,guest.indexOf(0,p))).toString()
    w.enter(symbols.get('kernel32.dll!SetUnhandledExceptionFilter'),sp)
    put(sp,ret);put(sp+4,filter)
    assert.equal(w.run(step,threads.id),1);host()
    assert.equal(r[8],ret)
    w.enter(pc,sp);put(sp,ret);r[1]=0x3000
    const frames=[]
    for(let i=0;r[8]!==filter&&i<200000;i++){
        const s=w.run(step,threads.id)
        if(!s)continue
        assert.equal(s,1,api+' at '+r[8].toString(16))
        if(r[8]===symbols.get('msvcr71.dll!__CxxFrameHandler')){
            assert.equal(get(r[4]+8),get(teb))
            frames.push(r[0]-modules[owner].base)
        }
        host()
    }
    assert.equal(r[8],filter)
    assert.equal(get(r[4]),0xfff0010)
    const rec=get(get(r[4]+4)),obj=get(rec+24),ti=get(rec+28),types=get(ti+12)
    assert.deepEqual([get(rec),get(rec+4),get(rec+16),get(rec+20)],[0xe06d7363,1,3,0x19930520])
    assert.equal(get(types),classes.length)
    const names=classes.map((_,i)=>text(get(get(types+4+i*4)+4)+8))
    assert.deepEqual(names,classes.map(s=>'.?AV'+s+(s==='exception'?'@@':'@std@@')))
    assert.equal(text(get(obj+(classes.length===2?4:16))),message)
    assert.deepEqual(frames,classes.length===2?[]:[0x38304])
    const trace=digest(JSON.stringify([names,message,frames,r[4],obj,ti,get(obj)]))
    // Simulate the filter returning EXCEPTION_EXECUTE_HANDLER.
    r[0]=1;r[8]=get(r[4]);r[4]+=8
    await execute('BF2.exe',true)
    assert.equal(records.at(-1).reason,'exit')
    assert.equal(records.at(-1).exitCode>>>0,0xe06d7363)
    result[api]={wasm:build,rva:pc-modules[owner].base,owners:[...sites].sort(),trace}
}
console.log(JSON.stringify(result))
