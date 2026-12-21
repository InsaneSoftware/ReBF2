// Compare the linked Final exports to register states from the locked x86 image.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {dispatcher,digest} from './guest_dispatch.mjs'
import {moduleTable} from '../web/boot.mjs'

const {base,sp,ret,cases}=JSON.parse(readFileSync(0,'utf8'))
const step=Number(process.argv[2])
assert(step===1||step===4096)
Date.now=()=>1700000000000
const {w,r,guest,get,put,symbols,execute,build,teb,threads}=await dispatcher()
const modules=moduleTable(w),dll='Memory.dll',image=modules[dll]
assert.equal(image.base,base)
assert(await execute(dll))
const trace=[],counts={}
const scratch=0x3000
for(const {api,rva,before,after,args} of cases){
    const pc=base+rva
    assert.equal(symbols.get('memory.dll!'+api),pc)
    let sites=0
    for(const mod of Object.values(modules))for(const [off,lib,name] of mod.imports){
        if(lib.toLowerCase()!=='memory.dll'||name!==api)continue
        assert.equal(get(mod.base+off),pc)
        sites++
    }
    assert(sites>0)
    w.enter(pc,sp)
    r.set(before)
    assert.equal(r[4],sp)
    assert.equal(r[8],pc)
    guest.set(Buffer.from('memory fixture\0'),scratch)
    guest.fill(0x5a,sp-64,sp+64)
    put(sp,ret)
    args.forEach((x,i)=>put(sp+4+4*i,x))
    put(teb+52,77);put(teb+0x400,55)
    const thread=threads.id
    const state=()=>[thread,get(teb+52),get(teb+0x400),digest(guest.subarray(sp-64,sp+64)),
        digest(guest.subarray(scratch,scratch+128)),digest(guest.subarray(base,base+image.size))]
    const original=state()
    let status
    for(let i=0;i<5;i++){
        status=w.run(step,thread)
        if(status)break
    }
    assert.equal(status,10,api)
    assert.equal(threads.id,thread)
    assert.deepEqual([...r],after,api)
    assert.deepEqual(state(),original,api)
    counts[api]=(counts[api]??0)+1
    trace.push([api,[...r],original])
}
console.log(JSON.stringify({wasm:build,counts,trace:digest(JSON.stringify(trace))}))
