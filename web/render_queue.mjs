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
    let data,view,used=0,add=[],drawn=false,submitted=false,eventDue=false
    function flush(partial=false){
        if(!used)return
        post({data:data.subarray(0,used),add,partial,reusable},[data.buffer])
        used=0
        reusable=true
        add=[]
    }
    function reserve(name,length,id){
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
        const start=used+12
        used+=size
        return start
    }
    function push(name,payload,id=0,blob,borrowed=false,queryKind){
        const length=payload.length+(blob?.length??0)
        const start=reserve(name,length,id)
        data.set(payload,start)
        if(blob)data.set(blob,start+payload.length)
        // Only handlers already allowed to consume borrowed guest views
        // or reusable state headers are eligible for transfer back.
        if(!borrowed)reusable=false
        if(length%4)data.fill(0,start+length,used)
        // Send the first completed query following indexed geometry to
        // the GPU while the guest continues drawing the rest of the frame.
        // A leading D3DQUERYTYPE_EVENT can run while the game prepares
        // geometry. Keep its real GPU completion and the later occlusion
        // submission independent. Timestamp requests stay in their batch.
        if(name==='DrawIndexedPrimitive')drawn=true
        else if(name==='EndQuery'&&eventDue&&!drawn&&queryKind===8){
            eventDue=false
            flush(true)
        }else if(name==='EndQuery'&&drawn&&!submitted){
            submitted=true
            flush(true)
        }else if(name==='Present'||name==='Reset'){
            eventDue=name==='Present'&&drawn
            drawn=submitted=false
        }
    }
    // Only the device shim uses these fixed field sets. Validate the
    // pinned wire layout once and fall back to the general encoder on drift.
    function stateWriter(protocol){
        const layouts={
            SetRenderState:'state value reserved',SetSamplerState:'sampler state value',
            SetTextureStageState:'stage state value',SetTexture:'stage texture_handle reserved',
            SetStreamSource:'stream buffer_handle stride offset_in_bytes reserved',
            SetIndices:'buffer_handle',SetShader:'shader_handle',SetVertexDeclaration:'declaration_handle',
            SetShaderConstantF:'start_register vector_count data_offset',
            DrawPrimitive:'primitive_type start_vertex primitive_count',
            DrawIndexedPrimitive:'primitive_type base_vertex_index min_vertex_index vertex_count start_index primitive_count'
        }
        for(const [schema,keys] of Object.entries(layouts)){
            const layout=protocol.STRUCTS[schema],names=('device_handle '+keys).split(' ')
            if(layout?.size!==4*names.length||names.some((key,i)=>{
                const f=layout.fields[key]
                return !f||f.offset!==4*i||f.count!==1||f.bytes!==4||
                    (f.type!=='uint32_t'&&f.type!=='int32_t')
            }))return
        }
        const put=(p,v)=>view.setUint32(p,v,true)
        return function write(name,id,f,meta){
            let p
            switch(name){
            case 'SetVertexShaderConstantF':case 'SetPixelShaderConstantF':{
                const blob=meta.blob
                if(blob.length>4096||blob.length!==16*f.vector_count)return false
                p=reserve(name,16+blob.length,0)
                put(p+4,f.start_register);put(p+8,f.vector_count);put(p+12,16)
                data.set(blob,p+16)
                break
            }
            case 'SetVertexShader':case 'SetPixelShader':
                p=reserve(name,8,0);put(p+4,f.shader_handle);break
            case 'SetVertexDeclaration':
                p=reserve(name,8,0);put(p+4,f.declaration_handle);break
            case 'SetIndices':
                p=reserve(name,8,0);put(p+4,f.buffer_handle);break
            case 'SetStreamSource':
                p=reserve(name,24,0);put(p+4,f.stream);put(p+8,f.buffer_handle)
                put(p+12,f.stride);put(p+16,f.offset_in_bytes);put(p+20,0);break
            case 'SetTexture':
                p=reserve(name,16,0);put(p+4,f.stage);put(p+8,f.texture_handle);put(p+12,0);break
            case 'SetRenderState':
                p=reserve(name,16,0);put(p+4,f.state);put(p+8,f.value);put(p+12,0);break
            case 'SetSamplerState':case 'SetTextureStageState':
                p=reserve(name,16,0);put(p+4,name==='SetSamplerState'?f.sampler:f.stage)
                put(p+8,f.state);put(p+12,f.value);break
            case 'DrawPrimitive':
                p=reserve(name,16,0);put(p+4,f.primitive_type);put(p+8,f.start_vertex);put(p+12,f.primitive_count);break
            case 'DrawIndexedPrimitive':
                p=reserve(name,28,0);put(p+4,f.primitive_type);put(p+8,f.base_vertex_index)
                put(p+12,f.min_vertex_index);put(p+16,f.vertex_count)
                put(p+20,f.start_index);put(p+24,f.primitive_count)
                drawn=true
                break
            default:return false
            }
            put(p,id)
            return true
        }
    }
    return {push,flush,recycle,stats,stateWriter}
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

function equalWords(a,b){
    let i=0
    for(;i+3<a.length;i+=4){
        if(a[i]!==b[i]||a[i+1]!==b[i+1]||a[i+2]!==b[i+2]||a[i+3]!==b[i+3])return false
    }
    for(;i<a.length;i++)if(a[i]!==b[i])return false
    return true
}

// Each live copy owns two equal-sized slots. On a mismatch the new
// bytes become the reference by swapping slots, without another copy.
// No Wasm guest memory is imported or retained.
function vertexCopy(blob,module){
    if(module){
        try{
            const {memory,equal}=new WebAssembly.Instance(module).exports
            const n=blob.length
            memory.grow(Math.ceil(2*n/65536))
            let bytes=new Uint8Array(memory.buffer,65536,n)
            let scratch=new Uint8Array(memory.buffer,65536+n,n)
            bytes.set(blob)
            return {simd:true,storage:memory.buffer.byteLength,get bytes(){return bytes},matches(next){
                scratch.set(next)
                if(equal(bytes.byteOffset,scratch.byteOffset,n))return true
                const prev=bytes
                bytes=scratch
                scratch=prev
                return false
            }}
        }catch(e){
            if(!(e instanceof RangeError||e instanceof WebAssembly.LinkError))throw e
        }
    }
    const bytes=new Uint8Array(blob)
    const words=new Uint32Array(bytes.buffer)
    return {simd:false,storage:bytes.byteLength,bytes,matches(next){
        const source=new Uint32Array(next.buffer,next.byteOffset,words.length)
        if(equalWords(source,words))return true
        words.set(source)
        return false
    }}
}

// Mirror only large, whole vertex-buffer DISCARDs. Compare every word,
// never a hash. A private marker preserves command and cache serials in
// the ordered renderer stream without retransmitting the unchanged blob.
export function discardMirror(fields,limit=8*1024*1024,simd){
    const sizes=new Map(),copies=new Map()
    const stats={skipped:0,bytesSaved:0,retained:0,storage:0,created:0,unknown:0,partial:0,patched:0,full:0,simdChecks:0,changed:0,miss:0,capacity:0}
    function drop(id){
        const copy=copies.get(id)
        if(copy){
            stats.retained-=copy.bytes.byteLength
            stats.storage-=copy.storage
            copies.delete(id)
        }
    }
    function track(name,data){
        if(name==='Reset'){
            // Managed buffers survive Reset, but must upload again.
            copies.clear()
            stats.retained=stats.storage=0
            return
        }
        if(name!=='CreateBuffer'&&name!=='DestroyResource'&&name!=='UpdateBuffer')return
        const view=new DataView(data.buffer,data.byteOffset,data.length)
        const id=view.getUint32(fields[name].resource_handle,true)
        drop(id)
        if(name==='UpdateBuffer')return // Unrecognized upload encoding.
        sizes.delete(id)
        if(name==='CreateBuffer'&&view.getUint32(fields.CreateBuffer.resource_kind,true)===1){
            const size=view.getUint32(fields.CreateBuffer.byte_count,true)
            if(size>=524288&&size<=limit&&!(size%4)){sizes.set(id,size);stats.created++}
        }
    }
    function repeat(header,blob){
        const view=new DataView(header.buffer,header.byteOffset,header.length)
        const f=fields.UpdateBuffer,id=view.getUint32(f.resource_handle,true)
        const size=sizes.get(id)
        if(!size){if(blob.length>=524288)stats.unknown++;return false}
        const start=view.getUint32(f.destination_offset,true)
        const copy=copies.get(id)
        if(start+blob.length>size||view.getUint32(f.byte_count,true)!==blob.length||
            view.getUint32(f.data_offset,true)!==header.length){
            drop(id)
            return false
        }
        // The renderer's shadow includes all intermediate writes, even
        // NOOVERWRITE. Replay them byte-for-byte before the next DISCARD.
        if(blob.length!==size||blob.byteOffset%4||view.getUint32(f.lock_flags,true)!==0x2000){
            stats.partial++
            if(copy){
                copy.bytes.set(blob,start)
                stats.patched++
            }
            return false
        }
        stats.full++
        if(!copy){
            if(stats.retained+size<=limit){
                stats.miss++
                const snapshot=vertexCopy(blob,simd?.module)
                copies.set(id,snapshot)
                stats.storage+=snapshot.storage
                stats.retained+=size
            }else stats.capacity++
            return false
        }
        if(copy.simd)stats.simdChecks++
        if(!copy.matches(blob)){
            stats.changed++
            return false
        }
        stats.skipped++
        stats.bytesSaved+=size
        return true
    }
    return {track,repeat,stats}
}

export async function threaded(canvas,profile,vertexURL='./vertex.wasm'){
    // Warm up alongside GPU initialization. A missing module or an older
    // browser keeps the JS comparator and never delays the first frame.
    const simd={}
    fetch(vertexURL).then(async response=>{
        if(response.ok)simd.module=await WebAssembly.compile(await response.arrayBuffer())
    }).catch(()=>{})
    const records=[]
    let indexed=0,issues=[]
    const queryFrames=profile?.time?[]:null
    function trackCommand(name,meta){
        if(name==='DrawIndexedPrimitive')indexed++
        if(name==='EndQuery'){
            const issue={kind:meta.queryKind,indexed,end:performance.now()}
            issues.push(issue)
            return (offset,bytes)=>{
                issue.ready=performance.now()
                meta.writeGuestMemory(offset,bytes)
            }
        }
        if(name==='Present'){
            queryFrames.push({indexed,issues,present:performance.now()})
            indexed=0
            issues=[]
        }
    }
    function recordStats(){
        if(!profile?.time)return
        profile.queryFrames=queryFrames.splice(0)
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
    let sequence=0,pending,pendingName,failure,tail,generation=0,lost=false,needsCreate=false,retiredWrite=0
    const executor={stats:{presents:0,indexedDrawCalls:0},flushRequested:false,
        finishFrame(){batch.flush();post({op:'flush'})}}
    function fail(err){
        if(failure)return
        failure=err
        renderer.onmessage=renderer.onerror=null
        for(const job of requests.values())job.reject(err)
        requests.clear()
        writes.clear()
        renderer.terminate()
    }
    renderer.onerror=e=>fail(Error(e.message||'render worker failed'))
    renderer.onmessage=({data:msg})=>{
        try{
            if(msg.error)throw Error(msg.error)
            if(msg.deviceState){
                lost=msg.deviceState.lost
                generation=msg.deviceState.generation
                needsCreate=true
                retiredWrite=sequence
                writes.clear()
                return
            }
            if(msg.write){
                if(msg.write<=retiredWrite)return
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
    const mirror=discardMirror(globalThis.D9WGProtocol.F,undefined,simd)
    const encode=commandEncoder((name,data,meta,view)=>{
        if(failure)throw failure
        const response=queryFrames&&trackCommand(name,meta)
        let write=0
        if(name==='ReadbackSurface'||name==='EndQuery'){
            write=++sequence
            writes.set(write,response||meta.writeGuestMemory)
        }
        if(!view)mirror.track(name,data)
        // Clear and viewport decode their scalar fields synchronously.
        // Keep rectangle blobs on the conservative ownership path.
        const borrowed=!!view||(!meta?.blob&&(name==='Clear'||name==='SetViewport'))
        batch.push(name,data,write,null,borrowed,meta?.queryKind)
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
        if(name==='UpdateBuffer'&&mirror.repeat(header,blob))
            batch.push('RepeatBuffer',header,0,null,true)
        else batch.push(name,header,0,blob,true)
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
    let directStates=0
    const write=batch.stateWriter(globalThis.D9WGProtocol)
    return {executor,drain,recordStats,synchronousDraws:true,
        close(){fail(Error('D9WG executor closed'))},
        command(name,fields,meta){
            if(failure)throw failure
            if(!needsCreate)return encode(name,fields,meta)
        },
        get generation(){return generation},
        get lost(){return lost},
        writeState:write&&((name,id,fields,meta)=>{
            if(failure)throw failure
            if(needsCreate)return true
            if(!write(name,id,fields,meta))return false
            if(queryFrames&&name==='DrawIndexedPrimitive')indexed++
            directStates++
            return true
        }),
        create(fields){
            if(failure)throw failure
            if(lost)throw Error('D9WG device lost')
            batch.flush()
            if(needsCreate)mirror.track('Reset')
            needsCreate=false
            post({op:'create',fields,generation})
        },
        pixels:()=>request('pixels'),
        async verify(){
            await drain()
            // The transferred canvas belongs to the renderer. Keep it
            // alive until the parent Worker is closed by the page.
            return {...await request('verify'),directStates,transferBytes:batch.stats,discardMirror:mirror.stats}
        },
        // Present messages are serialized. Leave the full fence intact
        // for drain() even when a particular result arrives earlier.
        waitQuery,
        get inFlight(){return !!tail},
        get pendingName(){return pendingName},
        takePending(){const p=pending;pending=null;return p}}
}
