import {initialize} from './gpu.mjs'
import {pixels,flushDraws,discardDraws} from './replay.mjs'
self.onmessage=async({data:canvas})=>{
    let gpu
    try{
        gpu=await initialize(canvas)
        const ex=gpu.executor
        // Check uncaptured errors and each completed batch separately.
        const error=await ex.device.popErrorScope()
        if(error)throw error
        const writes=[]
        for(;;){
            const msg=await fetch('./next',{cache:'no-store'})
            const ownerToken=Number(msg.headers.get('X-Owner')),flags=Number(msg.headers.get('X-Flags'))
            const bytes=new Uint8Array(await msg.arrayBuffer())
            const before=globalThis.bf2Frame=ex.stats.presents
            if(flags===0xffffffff)await ex.endOwnerSessions(ownerToken)
            else await ex.submit(bytes.subarray(8),{ownerToken,flags,writeGuestMemory(offset,bytes){
                let str=''
                for(let i=0;i<bytes.length;i+=8192)str+=String.fromCharCode(...bytes.subarray(i,i+8192))
                writes.push([offset,btoa(str)])
            }})
            await ex.checkpointIdle();await flushDraws()
            await ex.pipelineCache.waitForDevice(ex.device,()=>ex.device.queue.onSubmittedWorkDone())
            if(ex.gpuErrors.errors.length||ex.hostErrors.length||ex.stats.commandsFailed||ex.stats.batchesFailed)
                throw Error('D9WG validation failed '+ex.hostErrors[0]+' '+ex.gpuErrors.errors[0])
            if(ex.stats.presents!==before){
                if(ex.stats.presents!==before+1)throw Error('multiple presents per packet')
                const texture=ex.backBufferTexture
                await fetch('./frame',{method:'POST',headers:{width:texture.width,height:texture.height},
                    body:await pixels(ex.device,texture)})
            }
            const {presents,drawCalls,indexedDrawCalls,shadersTranslated,shaderTranslationFailures}=ex.stats
            await fetch('./response',{method:'POST',body:JSON.stringify({writes,summary:{
                presents,drawCalls,indexedDrawCalls,shadersTranslated,shaderTranslationFailures}})})
            writes.length=0
        }
    }catch(e){discardDraws();gpu?.close();await fetch('./error',{method:'POST',body:String(e.stack||e)})}
}
