import {commandEncoder,stateEncoder} from './gpu.mjs'

// One ordered channel carries control messages and transferred packets.
// Never transfer Wasm memory or the encoder's reusable scratch buffers.
export function batches(post,capacity=65536){
    const names=new Map()
    const pool=[],limit=8*1024*1024
    let retained=0,reusable=true
    const stats={allocated:0,reused:0}
    function recycle(buffers){
        for(const buffer of buffers){
            if(!buffer.byteLength||buffer.byteLength>limit)continue
            while(pool.length>=32||retained+buffer.byteLength>limit)
                retained-=pool.shift().byteLength
            pool.push(buffer)
            retained+=buffer.byteLength
        }
    }
    function acquire(size){
        for(let i=pool.length-1;i>=0;i--){
            if(pool[i].byteLength!==size)continue
            const buffer=pool[i]
            pool.splice(i,1)
            retained-=size
            stats.reused+=size
            return new Uint8Array(buffer)
        }
        stats.allocated+=size
        return new Uint8Array(size)
    }
    let data,view,used=0,add=[],drawn=false,submitted=false
    function flush(partial=false){
        if(!used)return
        post({data:data.subarray(0,used),add,partial,reusable},[data.buffer])
        used=0
        reusable=true
        add=[]
    }
    function push(name,payload,id=0,blob,borrowed=false){
        const length=payload.length+(blob?.length??0)
        const size=12+Math.ceil(length/4)*4
        if(!used||used+size>data.length){
            flush()
            data=acquire(Math.max(capacity,size))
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
        // Only handlers already allowed to consume borrowed guest views
        // or reusable state headers are eligible for transfer back.
        if(!borrowed)reusable=false
        if(length%4)data.fill(0,used+12+length,used+size)
        used+=size
        // Send the first completed query following indexed geometry to
        // the GPU while the guest continues drawing the rest of the frame.
        // The leading timestamp query alone must not split the frame.
        if(name==='DrawIndexedPrimitive')drawn=true
        else if(name==='EndQuery'&&drawn&&!submitted){
            submitted=true
            flush(true)
        }else if(name==='Present'||name==='Reset'){
            drawn=submitted=false
        }
    }
    return {push,flush,recycle,stats}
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

// D9WG maintains a byte-exact shadow of each vertex buffer. A full
// DISCARD with identical bytes cannot change any subsequent draw.
// Require a prior upload to the same resource, not just the same handle.
export function repeatedDiscard(ex,bytes,fields,seen){
    if(bytes.length<524288)return false
    const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
    const get=k=>view.getUint32(fields[k],true)
    const len=get('byte_count'),start=get('data_offset')
    if(get('lock_flags')!==0x2000||get('destination_offset')||len%4||
        start+len!==bytes.length||(bytes.byteOffset+start)%4)return false
    const resource=ex.resources.get(get('resource_handle'))
    if(resource?.kind!==1||resource.byteCount!==len||resource.shadow?.length!==len||
        resource.shadow.byteOffset%4)return false
    if(!seen.has(resource)){seen.add(resource);return false}
    const source=new Uint32Array(bytes.buffer,bytes.byteOffset+start,len/4)
    const shadow=new Uint32Array(resource.shadow.buffer,resource.shadow.byteOffset,len/4)
    for(let i=0;i<source.length;i++)if(source[i]!==shadow[i])return false
    return true
}

export async function threaded(canvas,profile){
    const records=[]
    function recordStats(){
        if(!profile?.time)return
        const sample=records.splice(0)
        return {samples:sample.length,ready:sample.filter(x=>x[1]<=x[2]).length,
            fenceMs:sample.reduce((n,[s,f])=>n+f-s,0),
            beforeWaitMs:sample.reduce((n,[s,,d])=>n+d-s,0),
            remainingMs:sample.reduce((n,[,f,d])=>n+Math.max(0,f-d),0),
            observedMs:sample.reduce((n,[,,d,r])=>n+r-d,0)}
    }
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
            if(msg.buffers)batch.recycle(msg.buffers)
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
    const command=commandEncoder((name,data,meta,view)=>{
        if(failure)throw failure
        let write=0
        if(name==='ReadbackSurface'||name==='EndQuery'){
            write=++sequence
            writes.set(write,meta.writeGuestMemory)
        }
        batch.push(name,data,write,null,!!view)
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
        batch.push(name,header,0,blob,true)
    })
    let observed
    function observe(wait){
        if(!profile?.time||!tail||observed===tail)return
        observed=tail
        // Measure the first demand once per submission. A result may be
        // consumed before the full fence. drain() still joins the latter.
        const now=()=>performance.timeOrigin+performance.now()
        const row=[executor.stats.submitted,undefined,now(),undefined]
        records.push(row)
        tail.then(finished=>row[1]=finished,()=>{})
        if(wait)wait.then(()=>row[3]=now(),()=>{})
        else row[3]=row[2]
    }
    function waitQuery(query){
        if(!query?.waitResult)return drain()
        const wait=query.waitResult(tail)
        observe(wait)
        return wait
    }
    async function drain(){
        const wait=tail
        observe(wait)
        tail=undefined
        await wait
        if(failure)throw failure
    }
    return {command,executor,drain,recordStats,synchronousDraws:true,
        create(fields){batch.flush();post({op:'create',fields})},
        pixels:()=>request('pixels'),
        async verify(){
            await drain()
            // The transferred canvas belongs to the renderer. Keep it
            // alive until the parent Worker is closed by the page.
            return {...await request('verify'),transferBytes:batch.stats}
        },
        // Present messages are serialized. Leave the full fence intact
        // for drain() even when a particular result arrives earlier.
        waitQuery,
        get inFlight(){return !!tail},
        get pendingName(){return pendingName},
        takePending(){const p=pending;pending=null;return p}}
}
