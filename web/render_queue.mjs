import {commandEncoder,stateEncoder} from './gpu.mjs'

// One ordered channel carries control messages and transferred packets.
// Never transfer Wasm memory or the encoder's reusable scratch buffers.
export function batches(post,capacity=65536){
    const names=new Map()
    let data,view,used=0,add=[]
    function flush(){
        if(!used)return
        post({data:data.subarray(0,used),add},[data.buffer])
        used=0
        add=[]
    }
    function push(name,payload,id=0,blob){
        const length=payload.length+(blob?.length??0)
        const size=12+Math.ceil(length/4)*4
        if(!used||used+size>data.length){
            flush()
            data=new Uint8Array(Math.max(capacity,size))
            view=new DataView(data.buffer)
        }
        if(!names.has(name)){
            names.set(name,names.size)
            add.push(name)
        }
        view.setUint32(used,names.get(name),true)
        view.setUint32(used+4,length,true)
        view.setUint32(used+8,id,true)
        data.set(payload,used+12)
        if(blob)data.set(blob,used+12+payload.length)
        used+=size
    }
    return {push,flush}
}

export function unpack(names,{data,add},accept){
    names.push(...add)
    const view=new DataView(data.buffer,data.byteOffset,data.length)
    for(let pos=0;pos<data.length;){
        const name=names[view.getUint32(pos,true)]
        const len=view.getUint32(pos+4,true)
        const id=view.getUint32(pos+8,true)
        pos+=12
        if(!name||pos+len>data.length)throw Error('invalid render batch')
        accept(name,data.subarray(pos,pos+len),id)
        pos+=Math.ceil(len/4)*4
    }
}

export async function threaded(canvas){
    const renderer=new Worker(new URL('./render_worker.mjs',import.meta.url),{type:'module'})
    const post=(msg,transfer=[])=>renderer.postMessage(msg,transfer)
    const batch=batches(post)
    const requests=new Map(),writes=new Map()
    let sequence=0,pending,pendingName,failure,tail
    const executor={stats:{presents:0,indexedDrawCalls:0},flushRequested:false,
        finishFrame(){batch.flush();post({op:'flush'})}}
    function fail(err){
        failure=err
        for(const job of requests.values())job.reject(err)
        requests.clear()
        writes.clear()
        renderer.terminate()
    }
    renderer.onerror=e=>fail(Error(e.message||'render worker failed'))
    renderer.onmessage=({data:msg})=>{
        try{
            if(msg.error)throw Error(msg.error)
            if(msg.write){
                const callback=writes.get(msg.write)
                writes.delete(msg.write)
                callback(msg.offset,msg.bytes)
                return
            }
            const job=requests.get(msg.id)
            requests.delete(msg.id)
            job.resolve(msg.value)
        }catch(e){fail(e)}
    }
    function ticket(){
        if(failure)throw failure
        const id=++sequence
        const promise=new Promise((resolve,reject)=>requests.set(id,{resolve,reject}))
        promise.catch(()=>{})
        return {id,promise}
    }
    function request(op,extra={},transfer){
        batch.flush()
        const {id,promise}=ticket()
        post({op,id,...extra},transfer)
        return promise
    }
    await Promise.all([request('init',{canvas},[canvas]),(async()=>{
        for(const file of ['d3d9_shader_pipeline','d9wg_protocol','d9wg_state'])
            await import('./gpu/'+file+'.js')
    })()])
    const command=commandEncoder((name,data,meta)=>{
        if(failure)throw failure
        let write=0
        if(name==='ReadbackSurface'||name==='EndQuery'){
            write=++sequence
            writes.set(write,meta.writeGuestMemory)
        }
        batch.push(name,data,write)
        if(name==='EndQuery')executor.flushRequested=true
        if(name==='ReadbackSurface'||name==='Present'){
            pendingName=name
            if(name==='ReadbackSurface')pending=request('read')
            else{
                const done=ticket()
                tail=done.promise
                pending=request('present',{done:done.id}).then(stats=>{
                    executor.stats=stats
                    executor.flushRequested=false
                })
            }
        }
    },stateEncoder(globalThis.D9WGProtocol),null,(name,header,blob)=>{
        if(failure)throw failure
        batch.push(name,header,0,blob)
    })
    async function drain(){
        const wait=tail
        tail=undefined
        await wait
        if(failure)throw failure
    }
    return {command,executor,drain,
        create(fields){batch.flush();post({op:'create',fields})},
        pixels:()=>request('pixels'),
        async verify(){
            await drain()
            // The transferred canvas belongs to the renderer. Keep it
            // alive until the parent Worker is closed by the page.
            return request('verify')
        },
        get inFlight(){return !!tail},
        get pendingName(){return pendingName},
        takePending(){const p=pending;pending=null;return p}}
}
