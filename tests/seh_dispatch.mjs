// Actual import and continuation trampolines, simulated x86 funclet bodies.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,put,get,host,teb,symbols,build,threads,finishThread,execute,records}=await dispatcher()
const crt='msvcr71.dll!',old='msvcrt.dll!',kernel='kernel32.dll!'
const sp=0xeffd000,frame=sp+0x600,second=frame+256,ret=0xfdfff00,end=0xffffffff
const rec=0x4000,ctx=0x4200,table=0x4600,info=0x4700,map=0x4800,ptr=0x4900
const filter=0x401000,cleanup=filter+32,landing=filter+64,cpp=0xe06d7363
const methods={},trace=[]
function words(p,...values){values.forEach((x,i)=>put(p+4*i,x))}
function dispatch(){
    assert.equal(w.run(1,threads.id),1)
    host()
}
function start(key,args,eax=0,stack=sp){
    const pc=symbols.get(key)
    assert(pc,key)
    const entry=methods[key]??={words:args.length,count:0}
    entry.count++;assert.equal(args.length,entry.words)
    w.enter(pc,stack);r[0]=eax
    for(const i of [3,5,6,7])r[i]=0xbbb0+i
    words(stack,ret,...args);put(teb+52,991)
    dispatch()
}
function resume(pc,result=0,pop=0){
    assert.equal(r[8],pc)
    assert.equal(get(r[4]),0xfff0010)
    trace.push([pc,r[5],get(frame+12),get(teb),result])
    r[0]=result;r[8]=get(r[4]);r[4]+=4+pop
    dispatch()
}
function returned(result,pop=0,stack=sp){
    assert.equal(r[8],ret)
    assert.equal(r[4],stack+4+pop)
    if(result!==undefined)assert.equal(r[0],result)
    for(const i of [3,5,6,7])assert.equal(r[i],0xbbb0+i)
    assert.equal(get(teb+52),991)
}
const set=kernel+'SetUnhandledExceptionFilter',top=kernel+'UnhandledExceptionFilter'
words(rec,cpp,0);words(ptr,rec,ctx)
start(top,[ptr]);returned(1,4)
start(set,[filter]);returned(0,4)
const worker=threads.create(filter,0,0,false)
assert(threads.schedule()&&threads.id===worker.id)
start(top,[ptr],0,worker.top-128)
assert.equal(get(r[4]+4),ptr)
resume(filter,end,4);returned(end,4,worker.top-128)
finishThread(0);assert(threads.schedule()&&threads.id===1)
for(const api of ['__CppXcptFilter','_XcptFilter']){
    start(crt+api,[cpp,ptr]);assert.equal(get(r[4]+4),ptr)
    resume(filter,end,4);returned(end)
    start(crt+api,[0xc0000005,ptr])
    if(api==='_XcptFilter')resume(filter,1,4)
    returned(api==='_XcptFilter'?1:0)
}
start(set,[0]);returned(filter,4)
words(table,end,filter,landing,0,0,cleanup,1,0,cleanup+4)
words(frame,end,symbols.get(crt+'_except_handler3'),table,2)
start(crt+'_local_unwind2',[frame,1])
assert.equal(r[5],0xbbb5);assert.equal(get(frame+12),1)
resume(cleanup+4);returned()
for(const lib of [crt,old]){
    const api=lib+'_except_handler3',args=[rec,frame,ctx,0]
    for(const value of [0,end]){
        put(rec+4,0);put(frame+8,table);put(frame+12,2)
        start(api,args)
        assert.equal(r[5],frame+16)
        const pair=get(frame-4)
        assert.deepEqual([get(pair),get(pair+4)],[rec,ctx])
        resume(filter,value);returned(value===end?0:1)
        assert.equal(get(frame+12),2)
    }
    put(rec+4,2);start(api,args)
    assert.equal(r[5],frame+16)
    resume(cleanup+4);resume(cleanup);returned(1)
    assert.equal(get(frame+12),end)
    words(info,0x19930520,3,map,0,0)
    words(map,end,cleanup,0,0,1,cleanup+4)
    put(frame+8,2)
    start(lib+'__CxxFrameHandler',args,info)
    assert.equal(r[5],frame+12);assert.equal(get(frame+8),1)
    resume(cleanup+4);assert.equal(get(frame+8),end)
    resume(cleanup);returned(1)
    put(rec+4,0)
    start(lib+'__CxxFrameHandler',args,info);returned(1)
}
// Search the inner frame, select an outer filter, unwind inner then outer
// finally blocks, and enter the selected body without returning to throw.
const throwKey=crt+'_CxxThrowException',obj=0x5000,ti=0x5100
words(frame,second,symbols.get(crt+'_except_handler3'),table,1)
words(second,end,symbols.get(old+'_except_handler3'),table,2)
put(second-8,frame+128);put(teb,frame)
start(throwKey,[obj,ti])
assert.equal(r[8],get(frame+4))
const record=get(r[4]+4),context=get(r[4]+12)
assert.deepEqual(Array.from({length:8},(_,i)=>get(record+i*4)),[cpp,1,0,ret,3,0x19930520,obj,ti])
assert.equal(get(context+184),ret)
dispatch();resume(filter,0);dispatch()
assert.equal(r[8],get(second+4));dispatch()
assert.equal(r[5],second+16)
resume(filter,1)
assert.equal(get(record+4),3);assert.equal(r[8],get(frame+4))
dispatch();resume(cleanup);dispatch()
assert.equal(get(teb),second);assert.equal(get(record+4),1)
assert.equal(r[5],second+16)
resume(cleanup+4);resume(cleanup)
assert.equal(r[8],landing);assert.equal(r[4],frame+128)
assert.equal(r[5],second+16);assert.equal(get(second+12),end)
// Simulate the guest handler thunk's mov eax,FuncInfo before each import.
const tries=0x5300,handlers=0x5400,types=0x5500,ct=0x5600,type=0x5700,alias=0x5800
const slot=second-64,body=filter+96,copy=body+16,dtor=copy+16
for(const lib of [crt,old]){
    const key=lib+'__CxxFrameHandler'
    for(const mode of ['value','ref','copy','miss','const','virtual']){
        const ref=mode==='ref'||mode==='const',ctor=mode==='copy',vb=mode==='virtual'
        const fallback=mode==='miss'||mode==='const'
        words(frame,second,symbols.get(crt+'_except_handler3'),table,1)
        words(second,end,symbols.get(key),2)
        put(second-4,frame+128);put(slot,0);put(teb,frame)
        words(info,0x19930520,4,map,2,tries)
        words(map,end,0,0,cleanup,1,cleanup+4,0,0)
        words(tries,0,2,3,1,handlers,1,2,3,1,handlers+16)
        words(handlers,0,0,0,body+4,ref?8:0,alias,slot-second-12,body)
        words(ti,mode==='const'?1:0,dtor,0,types)
        words(types,1,ct)
        words(type+8,0x48412e,0);words(alias+8,mode==='miss'?0x49412e:0x48412e,0)
        words(ct,ctor?4:ref?2:vb?0:1,type,ref?4:0,vb?0:end,0,4,ctor?copy:0)
        words(obj,vb?0x5900:0xdeadbeef,123);put(0x5900,4)
        start(throwKey,[obj,ti])
        dispatch();resume(filter,0);dispatch()
        assert.equal(r[8],symbols.get(key))
        methods[key].count++
        r[0]=info;dispatch()
        if(ctor){
            assert.deepEqual([r[1],r[5],get(r[4]+4),get(r[4]+8)],[slot,second+12,obj,1])
            put(slot,get(obj));resume(copy,slot,8)
        }
        assert.equal(get(slot),fallback?0:ref?obj+4:vb?123:get(obj))
        dispatch();resume(cleanup);dispatch()
        assert.equal(get(teb),second)
        assert.equal(get(second+8),1)
        resume(cleanup+4)
        if(fallback)resume(cleanup)
        assert.equal(r[5],second+12);assert.equal(get(second+8),fallback?0:1)
        resume(fallback?body+4:body,landing)
        assert.equal(r[1],obj);resume(dtor)
        assert.deepEqual([r[0],r[4],r[5],r[8]],[landing,frame+128,second+12,landing])
    }
}
// With no registrations the outer loop must stop on the noncontinuable code.
put(teb,end)
w.enter(symbols.get(throwKey),sp);words(sp,ret,obj,ti)
await execute('BF2.exe',true)
assert.equal(records.at(-1).reason,'exit')
assert.equal(records.at(-1).exitCode>>>0,cpp)
methods[throwKey].count++
console.log(JSON.stringify({wasm:build,methods,trace:digest(JSON.stringify(trace))}))
