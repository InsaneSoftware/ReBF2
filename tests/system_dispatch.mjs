// Linked Win32 imports with an in-memory audio sink and a simulated guest callback.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,get,put,host,symbols,threads,cpuBytes,teb,build,handles,video,live,alloc}=await dispatcher({audio:()=>{}})
const sp=0xefffe00,ret=0xfdfff00,cb=0xfdffe00,p=0x30000,q=p+96,bad=guest.length-3
const counts={},words={},rows=[]
const str=a=>Buffer.from(guest.subarray(a,guest.indexOf(0,a))).toString()
const text=s=>{guest.set(Buffer.from(s+'\0'),p);return p}
let callback
function invoke(key,...args){
    const pc=symbols.get(key.replace('!#','!'))
    assert(pc,key)
    if(!rows.length)w.enter(pc,sp)
    r[8]=pc;r[4]=sp
    for(const i of [3,5,6,7])r[i]=0xabc0+i
    put(sp,ret)
    args.forEach((v,i)=>put(sp+4+i*4,v))
    const caller=threads.id
    host()
    while(r[8]===cb){
        assert(callback)
        const s=r[4]
        assert.equal(get(s),0xfff0010)
        const result=callback(get(s+4)?str(get(s+4)):null,get(s+8),get(s+12),get(s+16))
        r[0]=result;r[8]=get(s);r[4]+=20;host()
    }
    assert.equal(threads.id,caller,key)
    assert.equal(r[8],ret,key)
    assert.equal(r[4],sp+4+args.length*4,key)
    for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i)
    rows.push([key,digest(cpuBytes),digest(guest.subarray(p,q+96)),get(teb+52)])
    if(!key.startsWith('kernel32.dll!')||key.endsWith('!OpenProcess')){
        words[key]??=args.length
        assert.equal(words[key],args.length)
        counts[key]=(counts[key]||0)+1
    }
    return r[0]
}
const kernel=(name,...args)=>invoke('kernel32.dll!'+name,...args)
const ps=(name,...args)=>invoke('psapi.dll!'+name,...args)
const lib=kernel('LoadLibraryA',text('psapi.dll'))
assert(lib)
for(const name of ['GetProcessMemoryInfo','GetPerformanceInfo']){
    const pc=kernel('GetProcAddress',lib,text(name))
    assert(pc)
    assert.equal(pc,symbols.get('psapi.dll!'+name))
}
put(p,77);put(q,88)
assert.equal(ps('EnumProcesses',p,3,q),1)
assert.equal(get(p),77);assert.equal(get(q),0)
assert.equal(ps('EnumProcesses',p,4,bad),0)
assert.equal(get(p),77);assert.equal(get(teb+52),998)
assert.equal(ps('EnumProcesses',p,4,q),1)
assert.equal(get(p),1);assert.equal(get(q),4)
assert.equal(kernel('OpenProcess',0x400,0,2),0)
assert.equal(get(teb+52),87)
const processHandle=kernel('OpenProcess',0x400,0,get(p))
assert.equal(handles.get(processHandle).process,1)
guest.fill(0xcc,q,q+96)
assert.equal(ps('GetProcessMemoryInfo',processHandle,q,39),0)
assert.equal(get(teb+52),122)
assert.equal(ps('GetProcessMemoryInfo',processHandle,bad,40),0)
assert.equal(get(teb+52),998)
assert.equal(get(q),0xcccccccc)
assert.equal(ps('GetProcessMemoryInfo',processHandle,q,40),1)
assert.equal(get(q),40);assert.equal(get(q+40),0xcccccccc)
const committed=get(q+12)
assert(committed>0);assert.equal(get(q+32),committed)
assert.equal(ps('GetPerformanceInfo',q,55),0)
assert.equal(get(teb+52),122)
assert.equal(ps('GetPerformanceInfo',q,56),1)
assert.equal(get(q),56);assert.equal(get(q+56),0xcccccccc)
assert.equal(get(q+4),Math.ceil(committed/4096))
assert.equal(get(q+8),guest.length/4096)
assert.equal(get(q+40),4096);assert.equal(get(q+52),threads.count)
const enumerate=(h,fn)=>invoke('dbghelp.dll!EnumerateLoadedModules',h,fn,123)
assert.equal(enumerate(processHandle,0),0)
assert.equal(get(teb+52),87)
for(const more of [0,1]){
    const seen=[]
    callback=(name,base,size,ctx)=>{
        assert.equal(ctx,123);assert(base&&size)
        seen.push(name);return more
    }
    assert.equal(enumerate(processHandle,cb),1)
    assert.deepEqual(seen,['BF2.exe'])
}
callback=null
assert.equal(kernel('CloseHandle',processHandle),1)
assert.equal(ps('GetProcessMemoryInfo',processHandle,q,40),0)
assert.equal(get(teb+52),6)
assert.equal(enumerate(processHandle,cb),0)
assert.equal(get(teb+52),6)
assert.equal(ps('GetProcessMemoryInfo',-1,q,40),1)

guest.set(Buffer.from('308079bf3a48a24daa995d64ed369700','hex'),p)
guest.fill(0xcc,q,q+96)
const guid=(a,b,c)=>invoke('ole32.dll!StringFromGUID2',a,b,c)
for(const args of [[p,q,38],[p,q,-1],[bad,q,39],[p,bad,39]])assert.equal(guid(...args),0)
assert.equal(get(q),0xcccccccc)
assert.equal(guid(p,q,39),39)
assert.equal(Buffer.from(guest.subarray(q,q+78)).toString('utf16le'),'{BF798030-483A-4DA2-AA99-5D64ED369700}\0')
assert.equal(guest[q+78],0xcc)
const input=(v,iid,out,outer=0)=>invoke('dinput8.dll!DirectInput8Create',0x400000,v,iid,out,outer)
assert.equal(input(0x700,p,q),0x80070057)
assert.equal(input(0x800,p,bad),0x80070057)
assert.equal(input(0x800,p,q,1),0x80070057)
assert.equal(input(0x800,q,q),0x80004002)
assert.equal(input(0x800,p,q),0)
assert(get(q)&&get(get(q))&&get(get(get(q))))
// Exercise the linked OLE imports with a real DirectInput receiver.
{
    const v=p+32,ptr=get(q),obj=video.objects.get(ptr)
    const clear=()=>invoke('oleaut32.dll!VariantClear',v)
    const set=(type,value)=>{put(v,type);put(v+8,value)}
    const empty=()=>guest.subarray(v,v+16).every(x=>x===0)
    put(teb+52,77)
    guest.fill(0xcd,v-1,v+17)
    invoke('oleaut32.dll!VariantInit',v)
    assert(empty() && guest[v-1]===0xcd && guest[v+16]===0xcd)
    assert.equal(obj.refs,1)
    set(0x400d,ptr)
    assert.equal(clear(),0)
    assert(empty() && obj.refs===1)
    let disposed=0
    const dispose=obj.dispose
    obj.dispose=()=>{
        assert(empty() && !video.objects.has(ptr))
        ++disposed
        dispose?.call(obj)
    }
    set(13,ptr)
    assert.equal(clear(),0)
    assert.equal(disposed,1)
    assert.equal(clear(),0)
    assert.equal(disposed,1)
    const raw=alloc(12)
    put(raw,6)
    guest.set([65,0,0,0,66,0,0,0],raw+4)
    set(0x4008,raw+4)
    assert.equal(clear(),0)
    assert(empty() && live.get(raw))
    set(8,raw+4)
    put(raw,5)
    assert.equal(clear(),0x80070057)
    assert(live.get(raw) && get(v+8)===raw+4)
    put(raw,6)
    guest[raw+10]=1
    assert.equal(clear(),0x80070057)
    assert(live.get(raw) && get(v+8)===raw+4)
    guest[raw+10]=0
    assert.equal(clear(),0)
    assert(empty() && !live.get(raw))
    for(const [type,value,error] of [[13,ptr,0x80004002],[0x8003,0,0x80020008],[8,bad,0x80070057]]){
        set(type,value)
        const before=digest(guest.subarray(v,v+16))
        assert.equal(clear(),error)
        assert.equal(digest(guest.subarray(v,v+16)),before)
    }
    assert.equal(invoke('oleaut32.dll!VariantClear',bad),0x80070057)
    assert.equal(get(teb+52),77)
}
const sound=(id,...args)=>invoke('dsound.dll!#'+id,...args)
put(teb+52,77)
assert.equal(sound(2,0,123),0x80070057)
assert.equal(get(teb+52),77)
for(const more of [0,1]){
    const seen=[]
    callback=(guid,name,driver,ctx)=>{
        assert.equal(ctx,123)
        seen.push([guid,str(name),str(driver)])
        return more
    }
    assert.equal(sound(2,cb,123),0)
    const expected=[[null,'Primary Sound Driver','']]
    if(more)expected.push(['BF2-WebAudio-001','Web Audio','web-audio'])
    assert.deepEqual(seen,expected)
    assert.equal(get(teb+52),77)
}
callback=null
for(const id of [1,6]){
    assert.equal(sound(id,0,bad,0),0x80070057)
    put(q,42)
    assert.equal(sound(id,0,q,0),0x88780078)
    assert.equal(get(q),0)
}
assert.equal(sound(7,0,123),0x80070057)
assert.equal(sound(7,cb,123),0) // No capture device, so no callback.
assert.equal(sound(9,p,bad),0x80070057)
assert.equal(sound(9,p,q),0)
assert.deepEqual(guest.slice(q,q+16),guest.slice(p,p+16))
put(p,0xdef00000)
assert.equal(sound(9,p,q),0)
assert.equal(Buffer.from(guest.subarray(q,q+16)).toString(),'BF2-WebAudio-001')
put(p,0xdef00001)
assert.equal(sound(9,p,q),0x88780078)
assert(guest.subarray(q,q+16).every(v=>v===0))
const mixer=(name,...args)=>invoke('winmm.dll!mixer'+name,...args)
guest.fill(0xcc,q,q+96)
put(teb+52,77)
assert.equal(mixer('Open',q,0,0,0,0),6)
assert.equal(mixer('Open',q,1,0,0,0),2)
assert.equal(mixer('Open',q,0,cb,0,0x10000),6)
assert.equal(mixer('Open',q,0,cb,0,0x30000),10)
assert.equal(mixer('Open',bad,0,0,0,0),11)
assert.equal(mixer('Close',42),5)
assert.equal(mixer('GetDevCapsA',0,q,48),2)
assert.equal(mixer('GetDevCapsA',0,bad,48),11)
for(const [name,limit] of [['GetLineInfoA',4],['GetLineControlsA',2],
                            ['GetControlDetailsA',1],['SetControlDetails',1]]){
    assert.equal(mixer(name,0,q,limit),2)
    assert.equal(mixer(name,42,q,0x80000000),5)
    assert.equal(mixer(name,42,q,limit+1),10)
    assert.equal(mixer(name,0,bad,0),11)
}
assert.equal(get(teb+52),77)
assert(guest.subarray(q,q+96).every(x=>x===0xcc))
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
