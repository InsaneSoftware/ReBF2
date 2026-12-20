// Compare the linked guest dispatcher and JS fallback in separate, fresh VMs.
// No game data, checkpoint or production host source is modified.
import assert from 'node:assert/strict'
import {execFileSync} from 'node:child_process'
import {fileURLToPath} from 'node:url'
import {dispatcher,digest} from './guest_dispatch.mjs'
const mode=process.argv[2]
if(!mode){
    const invoke=kind=>JSON.parse(execFileSync(process.execPath,[fileURLToPath(import.meta.url),kind],{encoding:'utf8'}))
    const js=invoke('js'),wasm=invoke('wasm')
    assert.deepEqual(wasm,js)
    const counts={}
    for(const [key] of js.rows)counts[key]=(counts[key]||0)+1
    console.log(JSON.stringify({wasm:wasm.build,counts,trace:digest(JSON.stringify(js.rows))}))
}else{
    assert(['js','wasm'].includes(mode))
    const vm=await dispatcher()
    const {w,r,guest,put,get,host,symbols,fastCounters,handles,threads,cpuBytes,teb,live}=vm
    const counters=new Map(fastCounters)
    const sp=0xefffe00,ret=0xfdfff00,a=0x3101,b=0x3183
    const rows=[]
    const file={stream:true,f:{data:Uint8Array.of(8,7,6,5,4),size:5},pos:0}
    handles.set(777,file)
    function call(name,args=[],float){
        const [dll,s]=name.split('!')
        const pc=symbols.get(dll.toLowerCase()+'!'+s)
        const counter=counters.get(name)
        assert(pc&&counter,name)
        const before=counter[0]
        w.enter(pc,sp)
        put(sp,ret)
        for(let i=0;i<5;i++)put(sp+4+4*i,args[i]??0)
        for(const i of [1,2,3,5,6,7])r[i]=0xfa01+i
        if(float!==undefined){w.push_float(123);for(const x of float.inputs)w.push_float(x)}
        if(mode==='js')host()
        else assert.equal(w.run(32,threads.id),0,name)
        assert.equal(counter[0],before+Number(mode==='wasm'),name)
        assert.equal(r[8],ret,name)
        assert.equal(r[4],sp+4+(dll==='KERNEL32.dll'?4*args.length:0),name)
        for(const i of [1,2,3,5,6,7])assert.equal(r[i],0xfa01+i)
        const state=[digest(cpuBytes),digest(guest.subarray(a-1,b+64)),file.pos,!!file.eof,
                     threads.id,threads.blocked,get(teb+52),get(teb+0x400),live.get(args[0]),live.get(r[0])]
        rows.push([name,digest(JSON.stringify(state))])
        if(float!==undefined){assert.equal(w.pop_float(),float.expected,name);assert.equal(w.pop_float(),123)}
        return r[0]
    }
    const crt=(name,...args)=>call('MSVCR71.dll!'+name,args)
    const kernel=(name,...args)=>call('KERNEL32.dll!'+name,args)
    for(const x of [0,9,32,48,65,97,127,128,255,0xffffffff])
        for(const name of ['tolower','toupper','isalpha','isalnum','isspace'])crt(name,x)
    for(const x of [-1,0,0.5,-1000,1000])call('MSVCR71.dll!_CIsinh',[],{inputs:[x],expected:Math.sinh(x)})
    const legacy=(name,...args)=>call('msvcrt.dll!'+name,args)
    for(const x of [-1,0,9,32,48,57,65,70,71,90,97,102,103,122,127,128,255]){
        const char=String.fromCharCode(x)
        for(const [name,pattern] of Object.entries({isdigit:/[0-9]/,isxdigit:/[a-fA-F0-9]/,
            isupper:/[A-Z]/,islower:/[a-z]/,isalpha:/[a-zA-Z]/,isalnum:/[a-zA-Z0-9]/})){
            if(!['isalpha','isalnum'].includes(name))assert.equal(!!crt(name,x),pattern.test(char),name)
            if(!['isupper','islower'].includes(name))assert.equal(!!legacy(name,x),pattern.test(char),name)
        }
        assert.equal(legacy('tolower',x),(/[A-Z]/.test(char)?x+32:x)>>>0)
    }
    for(const dll of ['MSVCR71.dll','msvcrt.dll']){
        for(const x of [-2,-1,-0,0.5,1,2]){
            call(dll+'!_CIacos',[],{inputs:[x],expected:Math.acos(x)})
            if(dll==='MSVCR71.dll')call(dll+'!_CIasin',[],{inputs:[x],expected:Math.asin(x)})
        }
        for(const [x,y] of [[-2,3],[4,0.5],[2,-3],[0,0],[-1,0.5],[-0,-3],[2,1024]])
            call(dll+'!_CIpow',[],{inputs:[x,y],expected:x**y})
        for(const x of [-2.75,-0,0.25,Number.MIN_VALUE,Infinity,-Infinity,NaN]){
            const args=[...new Uint32Array(Float64Array.of(x).buffer)]
            assert.equal(call(dll+'!_finite',args),+Number.isFinite(x))
            if(dll==='MSVCR71.dll')for(const name of ['floor','ceil'])
                call(dll+'!'+name,args,{inputs:[],expected:Math[name](x)})
        }
    }
    assert.equal(crt('_errno'),teb+0x400)
    assert.equal(crt('__uncaught_exception'),0)
    guest.set(new TextEncoder().encode('AbcdEFghiJklM\0'),a)
    guest.set(new TextEncoder().encode('ABCDEFGHIJKLn\0'),b)
    assert.equal(crt('strlen',a),13)
    assert.equal(crt('_stricmp',a,b),0xffffffff)
    for(const n of [0,8,12,13,14]){
        crt('_strnicmp',a,b,n)
        crt('memcmp',a,b,n)
        crt('memchr',a,0x14d,n)
    }
    assert.equal(legacy('_stricmp',a,b),0xffffffff)
    assert.equal(crt('_strcmpi',a,b),0xffffffff)
    assert((crt('strcmp',a,b)|0)>0)
    assert.equal(crt('strcmp',a,a),0)
    assert.equal(crt('strncmp',a,b,0),0)
    assert.equal(crt('strncmp',a,b,1),0)
    assert((crt('strncmp',a,b,2)|0)>0)
    const original=guest.slice(a,a+14)
    assert.equal(legacy('memmove',a+1,a,14),a+1)
    assert.deepEqual(guest.slice(a+1,a+15),original)
    assert.equal(legacy('memmove',a,a+1,14),a)
    assert.equal(crt('memcpy',b,a,14),b)
    assert.equal(crt('memmove',a+2,a,14),a+2)
    assert.equal(crt('memmove',a,a+2,14),a)
    assert.equal(crt('memset',a,0x1ff,17),a)
    for(const size of [0,1,32,81]){
        const p=crt('malloc',size)
        assert(live.get(p)>=size)
        crt('free',p)
        assert(!live.get(p))
        const q=call('msvcrt.dll!malloc',[size])
        assert.equal(q,p)
        crt('??3@YAXPAX@Z',q)
        assert(!live.get(q))
    }
    for(const release of ['??3@YAXPAX@Z','free']){
        const ptr=legacy('??2@YAPAXI@Z',33)
        assert(live.get(ptr)>=33)
        legacy(release,ptr)
        assert(!live.get(ptr))
    }
    for(const byte of [8,7,6,5,4,0xffffffff])assert.equal(crt('getc',777),byte)
    assert(file.eof)
    file.pos=0;file.eof=false
    assert.equal(crt('fread',a,1,1,778),0)
    assert.equal(get(teb+0x400),9)
    assert.equal(crt('fread',guest.length-1,2,3,777),0)
    assert.equal(get(teb+0x400),22)
    assert(file.error&&!file.eof&&!file.pos)
    file.error=false
    put(teb+0x400,0)
    assert.equal(crt('fread',a,0,1,777),0)
    assert.equal(crt('fread',a,2,3,777),2)
    assert.equal(file.pos,5)
    assert(file.eof)
    assert.equal(crt('fread',a,1,1,777),0)
    assert.equal(kernel('GetCurrentThreadId'),threads.id)
    kernel('InitializeCriticalSection',a)
    for(const depth of [1,2,1,0]){
        kernel(get(a+8)<depth?'EnterCriticalSection':'LeaveCriticalSection',a)
        assert.equal(get(a+8),depth)
        assert.equal(get(a+12),depth?threads.id:0)
    }
    kernel('DeleteCriticalSection',a)
    kernel('QueryPerformanceFrequency',a)
    assert.equal(get(a),1000000)
    kernel('QueryPerformanceCounter',a)
    assert.equal(get(a+4),1)
    console.log(JSON.stringify({build:vm.build,rows}))
}
