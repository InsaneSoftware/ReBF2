// Run the linked guest DLL, including DllMain. No renderer required.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
import {moduleTable} from '../web/boot.mjs'

export async function guestExports(dll,step){
    assert([1,4096].includes(step))
    // DllMain reads the clock. Each test runs in a fresh Node process.
    Date.now=()=>1700000000000
    Object.defineProperty(performance,'timeOrigin',{value:1700000000000})
    const {w,r,guest,view,put,get,host,symbols,execute,build,teb,threads,video}=await dispatcher()
    const modules=moduleTable(w),slots=new Map()
    const moduleName=Object.keys(modules).find(name=>name.toLowerCase()===dll)
    const image=modules[moduleName]
    assert(image,dll)
    for(const [owner,mod] of Object.entries(modules))for(const [off,lib,name] of mod.imports){
        if(lib.toLowerCase()!==dll)continue
        if(!slots.has(name))slots.set(name,[])
        slots.get(name).push([owner,mod.base+off])
    }
    assert(await execute(moduleName))
    const sp=0xefffe00,ret=0xfdfff00,p=0x3000,q=p+128,m=q+128,out=m+128,tmp=out+128
    const entries={},trace=[],callbacks=new Map()
    function run(label,pc,args,self=0,cc='stdcall'){
        assert(pc>=image.base&&pc<image.base+image.size,label)
        w.enter(pc,sp)
        r[1]=self
        put(sp,ret)
        args.forEach((x,i)=>put(sp+4+4*i,x))
        const top=sp+4+4*args.length
        put(top,0xfeedbeef)
        for(const i of [3,5,6,7])r[i]=0xabc0+i
        const thread=threads.id
        let status
        const start=w.count()
        const limit=dll==='dice_py.dll'?20000000:200000
        for(let i=0;i<limit&&w.count()-start<limit;i++){
            status=w.run(step,thread)
            if(status===1){
                const callback=callbacks.get(r[8])
                if(callback){
                    const base=r[4]
                    assert(callback.words===0||callback.words===1)
                    r[0]=callback.invoke(r[1],callback.words?get(base+4):undefined)
                    r[8]=get(base)
                    r[4]=base+4+4*callback.words
                }else host()
            }
            else if(status)break
        }
        assert.equal(status,10,label+' stop at '+r[8].toString(16))
        assert.equal(r[8],ret,label)
        assert.equal(r[4],cc==='cdecl'?sp+4:top,label)
        assert.equal(get(top),0xfeedbeef,label)
        for(const i of [3,5,6,7])assert.equal(r[i],0xabc0+i,label)
        assert.equal(threads.id,thread)
        trace.push([label,[...r],get(teb+52),digest(guest.subarray(p,tmp+128))])
        return r[0]
    }
    function imported(api){
        const pc=symbols.get(dll+'!'+api)
        const sites=slots.get(api)
        assert(sites?.length,'missing IAT '+api)
        for(const [,address] of sites)assert.equal(get(address),pc,api)
        assert(pc>=image.base&&pc<image.base+image.size,api)
        return {pc,sites}
    }
    function invoke(api,cc,self,...args){
        const {pc,sites}=imported(api)
        if(cc==='fastcall'){
            assert.equal(dll,'textureatlasbuilder.dll')
            assert.equal(args.length,0)
            if(api.startsWith('?create@ITextureAtlasConfiguration@'))assert.equal(self,0)
        }else assert.equal(cc==='thiscall',!!self)
        const entry=entries[api]??={rva:pc-image.base,words:args.length,calls:0,cc,owners:[...new Set(sites.map(([name])=>name))].sort()}
        assert.equal(entry.words,args.length,api)
        assert.equal(entry.cc,cc)
        entry.calls++
        return run(api,get(sites[0][1]),args,self,cc)
    }
    function report(){
        return {wasm:build,dll,entries,trace:digest(JSON.stringify(trace)),calls:trace.length}
    }
    return {run,invoke,imported,popFloat:()=>w.pop_float(),report,symbols,trace,p,q,m,out,tmp,get,put,view,guest,image,video,callbacks}
}
