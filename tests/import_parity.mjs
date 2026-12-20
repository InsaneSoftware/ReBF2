// Compare the linked guest dispatcher and JS fallback in separate, fresh VMs.
// No game data, checkpoint or production host source is modified.
import assert from 'node:assert/strict'
import {execFileSync} from 'node:child_process'
import {createHash} from 'node:crypto'
import {mkdtempSync,readFileSync,readdirSync,rmSync,symlinkSync,writeFileSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {fileURLToPath,pathToFileURL} from 'node:url'

const root=fileURLToPath(new URL('../',import.meta.url))
const digest=b=>createHash('sha256').update(b).digest('hex')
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
    const dir=mkdtempSync(join(tmpdir(),'bf2-abi-'))
    try{
        const source=join(root,'web')
        for(const name of readdirSync(source))if(name!=='boot.mjs')symlinkSync(join(source,name),join(dir,name))
        const boot=readFileSync(join(source,'boot.mjs'),'utf8')
        const marker='    return {receive,resume,execute,records,calls,'
        assert.equal(boot.split(marker).length,2)
        writeFileSync(join(dir,'boot.mjs'),boot.replace(marker,
            '    return {w,r,view,guest,put,get,host,symbols,fastCounters,handles,live,threads,cpuBytes,teb,'+marker.split('{')[1]))
        const {load}=await import(pathToFileURL(join(dir,'boot.mjs')))
        const read=name=>readFileSync(join(root,'build/web',name))
        const binary=read('bf2fx.wasm')
        Object.defineProperty(performance,'now',{value:()=>4294968.25})
        const vm=await load(name=>name==='bf2fx.wasm'?binary:read(name),{list:[]},{d3dx:true})
        const {w,r,guest,put,get,host,symbols,fastCounters,handles,threads,cpuBytes,teb,live}=vm
        const counters=new Map(fastCounters)
        const sp=0xefffe00,ret=0xfdfff00,a=0x3101,b=0x3183
        const rows=[]
        const file={f:{data:Uint8Array.of(8,7,6,5,4),size:5},pos:0}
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
            if(float!==undefined){w.push_float(123);w.push_float(float)}
            if(mode==='js')host()
            else assert.equal(w.run(32,threads.id),0,name)
            assert.equal(counter[0],before+Number(mode==='wasm'),name)
            assert.equal(r[8],ret,name)
            assert.equal(r[4],sp+4+(dll==='KERNEL32.dll'?4*args.length:0),name)
            for(const i of [1,2,3,5,6,7])assert.equal(r[i],0xfa01+i)
            const state=[digest(cpuBytes),digest(guest.subarray(a-1,b+64)),file.pos,!!file.eof,
                         threads.id,threads.blocked,get(teb+52),get(teb+0x400),live.get(args[0]),live.get(r[0])]
            rows.push([name,digest(JSON.stringify(state))])
            if(float!==undefined){assert.equal(w.pop_float(),Math.sinh(float));assert.equal(w.pop_float(),123)}
            return r[0]
        }
        const crt=(name,...args)=>call('MSVCR71.dll!'+name,args)
        const kernel=(name,...args)=>call('KERNEL32.dll!'+name,args)
        for(const x of [0,9,32,48,65,97,127,128,255,0xffffffff])
            for(const name of ['tolower','toupper','isalpha','isalnum','isspace'])crt(name,x)
        for(const x of [-1,0,0.5])call('MSVCR71.dll!_CIsinh',[],x)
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
        console.log(JSON.stringify({build:digest(binary),rows}))
    }finally{rmSync(dir,{recursive:true,force:true})}
}
