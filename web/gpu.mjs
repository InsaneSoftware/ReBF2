// Load the local v86 D9WG backend in a dedicated module Worker. D9WG's
// synchronous handlers consume the same schema used by its XP wire decoder.
export const scripts=['webgpu_host','d3d9_shader_pipeline','d9wg_protocol','d9wg_wire',
    'd9wg_state','d9wg_formats','d9wg_uploads','d9wg_resources','d9wg_surface_ops',
    'd9wg_ffp','d9wg_pipeline_state','d9wg_draw_recorder','d9wg_frame_replayer',
    'd9wg_present','d3d9_executor','ddraw_ops']

// submit() normally advances the program/uniform cache before dispatch.
// Worker commands bypass the batch decoder but still share its uniform ring.
export function directDispatch(executor,OP,fields){
    const ops=new Map(Object.entries(OP).map(([key,id])=>[key.replaceAll('_',''),id]))
    const resolved=new Map()
    return (name,data,metadata,view=new DataView(data.buffer,data.byteOffset,data.length))=>{
        let cached=resolved.get(name)
        if(!cached){
            const opcode=ops.get(name.toUpperCase()),handler=executor['on'+name]
            if(opcode===undefined||!handler)throw Error('no D9WG handler '+name)
            const constants=name==='SetVertexShaderConstantF'||name==='SetPixelShaderConstantF'
            const stream=name==='SetStreamSource'&&fields?.SetStreamSource
            cached={opcode,handler,constants,stream,indices:name==='SetIndices'}
            resolved.set(name,cached)
        }
        const {opcode,handler}=cached
        if(opcode<OP.DRAW_PRIMITIVE||opcode>OP.DRAW_INDEXED_PRIMITIVE_UP){
            // D9WG resolves actual buffers and byte offsets for every draw.
            // Its program layout depends on presence, stride and frequency.
            // SetStreamSource preserves frequency. Always invalidate for
            // a first bind, a stride change, an unbind or a UP transition.
            if(cached.stream){
                const f=cached.stream
                const state=executor.deviceState(view.getUint32(f.device_handle,true))
                const old=state.streams.get(view.getUint32(f.stream,true))
                if(old?.bufferHandle&&!old.userPointer&&view.getUint32(f.buffer_handle,true)&&
                    old.stride===view.getUint32(f.stride,true)){
                    ++executor.commandSerial
                    return handler.call(executor,data,view,0,data.length,metadata)
                }
            }
            // Only register writes affect uniforms. Index data is resolved
            // independently and never enters the uniform ring.
            if(cached.constants||cached.indices){
                ++executor.commandSerial
                if(cached.constants)++executor.uniformSerial
            }else executor.advanceDrawState(opcode,view,0)
            return handler.call(executor,data,view,0,data.length,metadata)
        }
        // programFor only enables the backend's guarded program cache
        // inside an identified draw. Restore the outer opcode on errors.
        const outer=executor.recordingOpcode
        executor.recordingOpcode=opcode
        try{return handler.call(executor,data,view,0,data.length,metadata)}
        finally{executor.recordingOpcode=outer}
    }
}

// The backend consumes these setters synchronously and copies their
// values into device state. Keep the wire layout, including zero padding.
// Ordinary draws decode all fields synchronously. UP draws and captures retain owned buffers.
export function stateEncoder(protocol){
    const plans=new Map()
    for(const schema of ['DeviceOnly','QueryIssue','Present','SetRenderState','SetSamplerState','SetTextureStageState','SetTexture',
        'SetStreamSource','SetStreamSourceFreq','SetIndices','SetShader','SetVertexDeclaration',
        'SetShaderConstantF','DrawPrimitive','DrawIndexedPrimitive']){
        const layout=protocol.STRUCTS[schema]
        if(!layout)continue
        const fields=Object.entries(layout.fields)
        if(fields.some(([,f])=>(f.type!=='uint32_t'&&f.type!=='int32_t')||f.count!==1||f.bytes!==4))continue
        plans.set(schema,{layout,fields,packets:new Map()})
    }
    return (schema,values,blob)=>{
        const plan=plans.get(schema)
        if(!plan||blob&&schema!=='SetShaderConstantF'||blob?.length>4096)return
        const {layout,fields,packets}=plan
        const size=layout.size+(blob?.length??0)
        let packet=packets.get(size)
        if(!packet){
            const data=new Uint8Array(size)
            packet={data,view:new DataView(data.buffer)}
            packets.set(size,packet)
        }
        const {data,view}=packet
        for(const key in values)
            if(!Object.hasOwn(layout.fields,key))throw Error('D9WG: unknown field '+schema+'.'+key)
        for(let i=0;i<fields.length;i++){
            const field=fields[i]
            view.setUint32(field[1].offset,values[field[0]]??0,true)
        }
        if(blob){
            view.setUint32(protocol.F[schema].data_offset,layout.size,true)
            data.set(blob,layout.size)
        }
        return packet
    }
}

// Let the guest prepare one frame while the GPU resolves the previous
// frame's queries. A real surface readback still suspends the guest at the
// original command. Never reuse or synthesize a query result.
export function presentQueue(executor){
    const generation=executor.readbackGeneration
    function check(){
        if(executor.readbackGeneration!==generation)throw Error('GPU device closed or lost')
    }
    let last
    function submit(){
        check()
        const previous=last
        last=executor.checkpointIdle()
        // Observe rejection immediately, then propagate it at the next
        // synchronization point even if no further Present is issued.
        last.catch(()=>{})
        return previous??Promise.resolve()
    }
    async function drain(){
        const tail=last
        last=undefined
        await tail
        check()
        await executor.checkpointIdle()
        check()
    }
    return {submit,drain,get inFlight(){return !!last}}
}

// Synchronous texture and buffer handlers read fields from the DataView and
// payloads from bytes.byteOffset + data_offset. Uploads copy the
// source before returning. Captures still require one owned wire packet.
export function dispatchUpload(dispatch,name,header,metadata){
    const view=new DataView(header.buffer,header.byteOffset,header.byteLength)
    dispatch(name,metadata.blob,metadata,view)
}

// A sender must consume reusable headers before returning. The local
// renderer can additionally borrow upload data for synchronous copies.
export function commandEncoder(send,encodeState,dispatch,upload){
    return function command(name,fields,metadata){
        const shader=name==='CreateVertexShader'||name==='CreatePixelShader'
        if(shader){
            const {low,high}=globalThis.D3D9ShaderPipeline.hashTokens(new Uint32Array(metadata.blob.buffer))
            fields={...fields,bytecode_hash_low:low,bytecode_hash_high:high,code_offset:24}
        }
        let schema=name
        if(name==='BeginScene'||name==='EndScene')schema='DeviceOnly'
        if(name==='Reset')schema='ResetDevice'
        if(shader)schema='CreateVertexShader'
        if(name==='BeginQuery'||name==='EndQuery')schema='QueryIssue'
        if(name==='SetPixelShader'||name==='SetVertexShader')schema='SetShader'
        if(name.includes('ShaderConstant'))schema='SetShaderConstantF'
        const packet=encodeState&&encodeState(schema,fields,metadata?.blob)
        if(packet){
            send(name,packet.data,metadata,packet.view)
            return
        }
        let data=globalThis.D9WGProtocol.encode(schema,fields)
        if((dispatch||upload)&&metadata?.blob&&!fields.data_offset&&
            (name==='UpdateTexture'&&fields.data_bytes===metadata.blob.byteLength||
             name==='UpdateBuffer'&&fields.byte_count===metadata.blob.byteLength)){
            if(upload){
                const view=new DataView(data.buffer,data.byteOffset,data.length)
                view.setUint32(globalThis.D9WGProtocol.F[schema].data_offset,data.length,true)
                return upload(name,data,metadata.blob)
            }
            return dispatchUpload(dispatch,name,data,metadata)
        }
        if(metadata?.blob){
            const payload=data,blob=metadata.blob
            data=new Uint8Array(payload.length+blob.length)
            data.set(payload);data.set(blob,payload.length)
            const keys=globalThis.D9WGProtocol.F[schema]
            const offset=keys.data_offset??keys.code_offset??keys.vertex_data_offset
            if(offset!==undefined)new DataView(data.buffer).setUint32(offset,payload.length,true)
        }
        send(name,data,metadata)
    }
}

// BF2 VS 1.1 terrain. ZFillLightmap and LowDiffuse subtract the morph
// delta in a MAD. FullDetail scales and translates first, then subtracts.
// One rounding difference can fail LESSEQUAL on a previously drawn tile.
// Use the same multiply-add for both forms, retaining the Y translation.
// Match D9WG's morph table and register flow, never a transient pipeline ID.
export function terrainHeight(source){
    if(!source.startsWith('// translated from vertex shader model 1.1')||
        !source.includes('dot((d9c.f[clamp(a0.x + 4, 0, d9_float_constant_max)]).xyz, (vin2).xyz)'))return source

    const direct=/\(\(vin1\)\.xxxx\) \* \(\(d9c\.f\[(\d+)\]\)\.xxxx\) \+ \(-\(\((r\d+)\)\.wwww\)\)/
    if(direct.test(source))return source.replace(direct,'fma(vin1.xxxx, d9c.f[$1].xxxx, -$2.wwww)')

    const scale=/let (_v\d+) = \(\(vin1\)\.xxzw\) \* \(\(d9c\.f\[(\d+)\]\)\.xxzy\) \+ \(\(d9c\.f\[\2\]\)\.xzzw\);\s+(r\d+)\.y = \1\.y;/
    const match=scale.exec(source)
    if(!match)return source
    const [,,index,position]=match
    const start=match.index+match[0].length
    const tail=source.slice(start)
    const subtract=/let (_v\d+) = \(\((r\d+)\)\.yyyy\) \+ \(-\(\((r\d+)\)\.wwww\)\);\s+\2\.y = \1\.y;/
    const delta=subtract.exec(tail)
    if(!delta||delta[2]!==position||tail.slice(0,delta.index).includes(position+'.y ='))return source
    const scaleY='d9c.f['+index+']'
    return source.slice(0,start)+tail.replace(subtract,
        'let $1 = fma(vin1.xxxx, '+scaleY+'.xxxx, '+scaleY+'.zzzz - $3.wwww);\n    $2.y = $1.y;')
}

// RecompCore: variants
// Persistent hints select pairs of programs and states already observed in this
// session. Never interpret strings from storage as shader code or descriptors.
class CoreVariants {
    // One in-flight write and one replaceable snapshot per storage key.
    // Hold only serialized hints and storage, never a retired program/cache.
    static writes=new Map()
    static persist(storage,raw){
        const key=storage.scope??storage
        let slot=CoreVariants.writes.get(key)
        if(slot){
            slot.next={storage,raw}
            return slot.done
        }
        slot={next:{storage,raw}}
        CoreVariants.writes.set(key,slot)
        slot.done=Promise.resolve().then(async()=>{
            try{
                while(slot.next){
                    const current=slot.next
                    slot.next=null
                    try{await current.storage.write(current.raw)}catch{}
                }
            }finally{CoreVariants.writes.delete(key)}
        })
        return slot.done
    }
    constructor(cache,version,storage,create){
        this.cache=cache
        this.epoch=cache.epoch
        this.version=version
        this.storage=storage
        this.create=create
        this.programs=new Map()
        this.states=new Map()
        this.counts=new Map()
        this.hints=[]
        this.left=16
    }
    dispose(){
        this.retired=true
        this.reading=null
        clearTimeout(this.saveTimer)
        clearTimeout(this.runTimer)
        this.programs.clear()
        this.states.clear()
        this.counts.clear()
        this.hints=[]
        this.left=0
    }
    async load(){
        if(this.retired||this.epoch!==this.cache.epoch)return
        const request=this.reading={}
        this.hints=[]
        try{
            const raw=await this.storage.read()
            if(request!==this.reading||this.epoch!==this.cache.epoch||
               typeof raw!=='string'||!raw||raw.length>65536)return
            const {version,rows}=JSON.parse(raw)
            if(version!==this.version || !Array.isArray(rows))return
            const seen=new Set()
            if(rows.length>128)return
            for(const row of rows){
                if(!Array.isArray(row)||row.length!==3)return
                const [id,key,n]=row
                if(typeof id!=='string'||!/^[0-9a-f]{1,8}$/.test(id)||typeof key!=='string'||!key||
                   !Number.isSafeInteger(n)||n<=0||seen.has(id+'|'+key))return
                seen.add(id+'|'+key)
            }
            this.hints=rows.sort((a,b)=>b[2]-a[2])
            this.schedule()
        }catch{} // A storage miss only affects prewarming.
    }
    observe(program,key,state,topology,strip){
        if(this.retired||this.cache.epoch!==this.epoch)return
        // The short ID ranks hints only. Pipeline lookup always uses the full key.
        if(!program.warmId){
            let h=2166136261
            for(let i=0;i<program.pipelineLayoutKey.length;i++)
                h=Math.imul(h^program.pipelineLayoutKey.charCodeAt(i),16777619)
            program.warmId=(h>>>0).toString(16)
        }
        const id=program.warmId
        let fresh=false
        if(!this.programs.has(id)&&this.programs.size<256){this.programs.set(id,program);fresh=true}
        if(!this.states.has(key)&&this.states.size<256){
            this.states.set(key,[structuredClone(state),topology,strip])
            fresh=true
        }
        const pair=id+'|'+key
        let row=this.counts.get(pair)
        if(!row&&this.counts.size<1024){row=[id,key,0];this.counts.set(pair,row)}
        if(row)row[2]++
        if(fresh)this.schedule()
        if(!this.saveTimer)this.saveTimer=setTimeout(()=>this.save(),5000)
    }
    async save(){
        clearTimeout(this.saveTimer)
        this.saveTimer=null
        if(this.retired||this.epoch!==this.cache.epoch)return
        const rows=[...this.counts.values()].sort((a,b)=>b[2]-a[2]).slice(0,128)
        const raw=JSON.stringify({version:this.version,rows})
        if(raw.length<=65536)await CoreVariants.persist(this.storage,raw)
    }
    schedule(){
        if(!this.running&&this.hints.length&&this.left){
            this.running=true
            this.runTimer=setTimeout(()=>this.run(),0)
        }
    }
    async run(){
        const until=performance.now()+8
        while(this.left&&this.epoch===this.cache.epoch){
            const i=this.hints.findIndex(([id,key])=>this.programs.has(id)&&this.states.has(key))
            if(i<0)break
            const [[id,key]]=this.hints.splice(i,1)
            if(this.counts.has(id+'|'+key))continue
            this.left--
            try{await this.create(this.programs.get(id),...this.states.get(key))}catch{}
            if(this.left&&performance.now()>=until){
                this.runTimer=setTimeout(()=>this.run(),0)
                return
            }
        }
        this.running=false
    }
}
// End RecompCore

async function startWarmup(executor){
    try{
        if(!globalThis.caches||!executor.device.createRenderPipelineAsync)return
        const {device,pipelineCache}=executor
        const epoch=pipelineCache.epoch
        const db=await caches.open('ReBF2-pipeline-hints')
        if(pipelineCache.device!==device||pipelineCache.epoch!==epoch)return
        const key=new URL('pipeline-hints.json',import.meta.url).href
        const storage={
            scope:key,
            read:async()=>{const row=await db.match(key);return row?.text()},
            write:data=>db.put(key,new Response(data))
        }
        const version=JSON.stringify(['core-pipelines-2',globalThis.D3D9ShaderPipeline.TRANSLATOR_REVISION,executor.format,[...device.features].sort()])
        const hints=executor.variantHints=new CoreVariants(pipelineCache,version,storage,
            (program,...args)=>executor.pipelineFor(program,...args,true))
        await hints.load()
    }catch{} // Storage may be disabled in private contexts.
}

export async function initialize(canvas,capture,onDeviceState){
    for(const script of scripts)await import('./gpu/'+script+'.js')
    class BF2Executor extends globalThis.D3D9WebGPUExecutor {
        // Specialize once per translated vertex program, before GPU compilation.
        terrainSources=new Map()
        moduleFor(source,label){
            if(label.startsWith('d3d9 vs')){
                if(!this.terrainSources.has(source))this.terrainSources.set(source,terrainHeight(source))
                source=this.terrainSources.get(source)
            }
            return super.moduleFor(source,label)
        }
    }
    const errors=[]
    let deviceEvents,queue,pending,pendingName,generation=-1,lost=false,needsCreate=false
    // A verification report describes surfaces on one device generation.
    let surfaces=[]
    const hosts=globalThis.V86GPUHost
    const host=hosts.acquireExclusive(canvas,{recoverDevice:true})
    const executor=new BF2Executor(canvas,{host,useShaderWorker:false,onDeviceReady(current){
        const {device}=current
        surfaces=[]
        queue=presentQueue(current)
        pending=pendingName=undefined
        lost=false
        needsCreate=++generation>0
        if(needsCreate)onDeviceState?.({generation,lost})
        if(!capture)void startWarmup(current)
        deviceEvents?.abort()
        deviceEvents=new AbortController()
        device.addEventListener('uncapturederror',e=>errors.push(e.error.message),{signal:deviceEvents.signal})
        device.lost.then(info=>{
            if(current.destroyed||current.device!==device)return
            lost=true
            deviceEvents.abort()
            // Adapter replacement may fail or never finish. Release guest waits now.
            current.retireDevice()
            current.adapter=current.gpuErrors=null
            queue=undefined
            onDeviceState?.({generation,lost})
            if(info.reason!=='destroyed')errors.push('device lost '+info.reason+' '+info.message)
        })
        device.pushErrorScope('validation')
    }})
    function close(){
        if(executor.destroyed)return
        executor.destroyed=true
        deviceEvents?.abort()
        executor.detachLossHandler?.()
        try{
            executor.retireDevice()
            executor.pipelineCache.bind(null)
            executor.adapter=executor.gpuErrors=null
            surfaces=[]
            queue=pending=pendingName=undefined
        }finally{hosts.releaseExclusive(host)}
    }
    try{await executor.initialize()}catch(e){close();throw e}
    const dispatch=directDispatch(executor,globalThis.D9WGProtocol.OP,globalThis.D9WGProtocol.F)
    const encodeState=!capture&&stateEncoder(globalThis.D9WGProtocol)
    const encode=commandEncoder(accept,encodeState,capture?null:dispatch)
    function ensureOpen(){
        if(executor.destroyed)throw Error("D9WG executor closed")
    }
    function command(name,fields,metadata){
        ensureOpen()
        if(!lost&&!needsCreate)return encode(name,fields,metadata)
    }
    function accept(name,data,metadata,view){
        ensureOpen()
        if(lost||needsCreate)return
        capture?.record(name,data)
        const result=dispatch(name,data,metadata,view)
        if(name==='Present'){
            executor.finishFrame(true)
            // Keep menu initialization and capture fully synchronous.
            pending=(capture||!executor.stats.indexedDrawCalls)?executor.checkpointIdle():queue.submit()
        }else if(result?.then)pending=pending?Promise.all([pending,result]):result
        if(pending)pendingName=name
    }
    function create(fields){
        ensureOpen()
        if(lost)throw Error('D9WG device lost')
        needsCreate=false
        const {width,height,device_handle:id}=fields
        canvas.width=width;canvas.height=height
        command('CreateDevice',fields)
        const state=executor.devices.get(id)
        const color=executor.ensureBackBufferTexture(width,height,state)
        if(!color||fields.enable_auto_depth_stencil&&!state.depthTexture)throw Error('missing render target')
        surfaces.push({id,width:color.width,height:color.height,color:color.format,depth:state.depthTexture?.format})
    }
    function drain(){
        ensureOpen()
        const current=queue
        return executor.pipelineCache.waitForDevice(executor.device,()=>current.drain())
    }
    async function verify(){
        const {device,pipelineCache}=executor
        await drain()
        await pipelineCache.waitForDevice(device,()=>device.queue.onSubmittedWorkDone())
        const error=await pipelineCache.waitForDevice(device,()=>{
            // Keep the next validation interval open while the result is pending.
            const checked=device.popErrorScope()
            device.pushErrorScope('validation')
            return checked
        })
        if(executor.device!==device||lost)throw Error('D9WG device lost')
        if(error)errors.push(error.message)
        const {shadersTranslated,shaderTranslationFailures,drawCalls,indexedDrawCalls,presents}=executor.stats
        if(shaderTranslationFailures||executor.hostErrors.length||executor.gpuErrors.errors.length)
            errors.push('D9WG errors '+JSON.stringify({shaderTranslationFailures,host:executor.hostErrors,gpu:executor.gpuErrors.errors}))
        return {surfaces,errors,features:executor.deviceFeatures,
            stats:{shadersTranslated,shaderTranslationFailures,drawCalls,indexedDrawCalls,presents,
                uniformSlotReuses:executor.stats.uniformSlotReuses,
                programCacheHits:executor.stats.programCacheHits,programBuilds:executor.stats.programBuilds}}
    }
    return {create,command,accept,verify,executor,errors,close,drain,capturing:!!capture,
        get generation(){return generation},
        get lost(){return lost},
        get needsCreate(){return needsCreate},
        get inFlight(){return !!queue?.inFlight},
        get pendingName(){return pendingName},
        takePending(){const p=pending;pending=null;return p}}
}
