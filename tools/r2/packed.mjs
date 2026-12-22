import {buildId,engineSize,moduleURL} from './build.mjs'
export {moduleURL,buildId}
// Fetch exposes decompressed bytes. The HTTP Content-Length is Brotli size.
// Keep the original network Response (including its URL) for the browser's
// Wasm code cache. Drain the progress branch immediately, without buffering
// an arrayBuffer or passing a synthetic Response to compileStreaming.
export async function compileEngine(response,total=engineSize,emit=progress=>postMessage({progress})){
    let loaded=0,last=-Infinity
    const report=done=>emit({part:'engine',loaded,total,done})
    report(false)
    const streaming=response.headers.get('content-type')?.split(';')[0]==='application/wasm'
    if(!streaming){
        const bytes=await response.arrayBuffer()
        loaded=bytes.byteLength
        check()
        return WebAssembly.compile(bytes)
    }
    function check(){
        if(loaded!==total)throw Error('Unexpected engine size. Reload to get the latest client.')
        report(true)
    }
    const reader=response.clone().body.getReader()
    async function progress(){
        for(;;){
            const {value,done}=await reader.read()
            if(done)break
            loaded+=value.byteLength
            const now=performance.now()
            if(now-last>=100){last=now;report(false)}
        }
        check()
    }
    const [module]=await Promise.all([WebAssembly.compileStreaming(response),progress()])
    return module
}

export function openPack(trace=false){
    const events=trace?[]:undefined
    const worker=new Worker(new URL('./io.mjs',import.meta.url),{type:'module',name:trace?'bf2-trace':'bf2-io'})
    const requests=new Map()
    let serial=0,fatal,list
    function stop(error){
        fatal=error
        worker.terminate()
        for(const job of requests.values())job.reject(error)
        requests.clear()
    }
    function asyncRead(ranges){
        if(fatal)return Promise.reject(fatal)
        const id=++serial
        return new Promise((resolve,reject)=>{
            requests.set(id,{resolve,reject})
            worker.postMessage({id,ranges})
        })
    }
    const slot=new SharedArrayBuffer(4+4194304),flag=new Int32Array(slot,0,1)
    function read(ranges,n){
        if(fatal)throw fatal
        if(n>4194304)throw Error('oversize demand read')
        Atomics.store(flag,0,0)
        worker.postMessage({slot,ranges})
        Atomics.wait(flag,0,0,90000)
        if(Atomics.load(flag,0)!==1){
            const error=Error('Asset read failed for '+list[ranges[0][0]]?.path+'. Check your connection and select Try again.')
            if(!Atomics.load(flag,0))stop(error)
            throw error
        }
        return new Uint8Array(new Uint8Array(slot,4,n))
    }
    return new Promise((resolve,reject)=>{
        worker.onerror=e=>{
            const error=Error(e.message||'Asset worker failed')
            reject(error)
            stop(error)
        }
        worker.onmessage=({data})=>{
            if(data.event){events.push(data.event);return}
            if(data.progress){postMessage(data);return}
            if(data.list)list=data.list
            if(data.list)return resolve({...data,read,asyncRead,events,
                send:msg=>worker.postMessage(msg)})
            const job=requests.get(data.id)
            requests.delete(data.id)
            if(data.error)job.reject(Error(data.error))
            else job.resolve(data.bytes)
        }
    })
}

// Responses are local to this client build. No user data is sent.
export async function derived(path,options){
    const cache=await caches.open('bf2-derived-v1')
    const url=new URL(path,import.meta.url)
    url.searchParams.set('build',buildId)
    if(options?.method==='POST'){
        await cache.put(url,new Response(options.body,{headers:{'Last-Modified':new Date().toUTCString()}}))
        return new Response(null,{status:204})
    }
    return await cache.match(url)||new Response(null,{status:204})
}

export async function previews(pack){
    const missing=[],loaded=new Map()
    await Promise.all(pack.list.map(async (f,i)=>{
        if(!/\/info\/sp1_16_menumap\.png$/i.test(f.path)||f.size!==524416)return
        try{
            const data=new Uint8Array(await (await derived('./preview-'+i)).arrayBuffer())
            if(data.length===699192){loaded.set(i,data);f.size=data.length;return}
        }catch{}
        missing.push(i)
    }))
    return {missing,loaded,async save(i,chain){
        const bytes=await pack.asyncRead([[i,0,524416]])
        if(chain.length!==699064||!bytes.subarray(128).every((v,k)=>v===chain[k]))return
        const head=new DataView(bytes.buffer,bytes.byteOffset)
        head.setUint32(8,head.getUint32(8,true)|0x20000,true)
        head.setUint32(28,11,true)
        head.setUint32(108,head.getUint32(108,true)|0x400008,true)
        await derived('./preview-'+i,{method:'POST',body:new Blob([bytes,chain.subarray(524288)])})
    }}
}
