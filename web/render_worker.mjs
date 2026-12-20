import {initialize} from './gpu.mjs'
import {unpack,repeatedDiscard} from './render_queue.mjs'
import {pixels} from './replay.mjs'

let gpu,work=Promise.resolve()
const names=[],buffers=[],seen=new WeakSet()
let redundantBuffers=0
let retained=0
function fail(e){
    // verify() cannot run after a fatal command. Keep any earlier device
    // loss or uncaptured errors alongside the failing command's stack.
    const ex=gpu?.executor
    const context={presents:ex?.stats?.presents,deviceLosses:ex?.stats?.deviceLosses,
        devices:ex?.devices&&Array.from(ex.devices.keys()),errors:gpu?.errors?.slice(-4)}
    postMessage({error:(e.stack||String(e))+'\nRenderer '+JSON.stringify(context)})
    gpu?.close()
    self.close()
}
function accept(name,bytes,write){
    if(gpu.lost||gpu.needsCreate)return
    if(name==='RepeatBuffer'||name==='UpdateBuffer'&&repeatedDiscard(gpu.executor,bytes,globalThis.D9WGProtocol.F.UpdateBuffer,seen)){
        gpu.executor.advanceDrawState(globalThis.D9WGProtocol.OP.UPDATE_BUFFER,
            new DataView(bytes.buffer,bytes.byteOffset,bytes.length),0)
        redundantBuffers++
        return
    }
    gpu.accept(name,bytes,write?{writeGuestMemory(offset,bytes){
        postMessage({write,offset,bytes})
    }}:undefined)
}
async function handle({data,add,partial,reusable,op,id,canvas,fields,done,generation}){
    if(data){
        unpack(names,{data,add},accept)
        if(reusable&&buffers.length<32&&retained+data.buffer.byteLength<=8*1024*1024){
            buffers.push(data.buffer)
            retained+=data.buffer.byteLength
        }
        const ex=gpu.executor
        if(partial&&!ex.recordingOcclusion&&ex.frame?.ops.length)ex.finishFrame(false)
        return
    }
    if(op==='init')gpu=await initialize(canvas,null,deviceState=>postMessage({deviceState}))
    const ex=gpu.executor
    switch(op){
    case 'init':break
    case 'create':if(!gpu.lost&&generation===gpu.generation)gpu.create(fields);return
    case 'flush':
        if(ex.flushRequested){ex.finishFrame(false);ex.flushRequested=false}
        return
    case 'read':await gpu.takePending();break
    case 'present':{
        await gpu.takePending()
        const {presents,indexedDrawCalls}=ex.stats
        const {width,height}=ex.backBufferTexture||{width:0,height:0}
        const submitted=performance.timeOrigin+performance.now()
        postMessage({id,value:{presents,indexedDrawCalls,width,height,submitted},buffers},buffers)
        buffers.length=0
        retained=0
        // The game may run after submission. Settle its query fence only
        // after all results from this submission have been posted.
        await gpu.drain()
        postMessage({id:done,value:performance.timeOrigin+performance.now()})
        return
    }
    case 'pixels':{
        const value=await pixels(ex.device,ex.backBufferTexture)
        postMessage({id,value},[value.buffer])
        return
    }
    case 'verify':postMessage({id,value:{...await gpu.verify(),redundantBuffers,partialFlushes:ex.stats.frameFlushes}});return
    default:throw Error('unknown render request')
    }
    postMessage({id})
}
self.onmessage=({data})=>{work=work.then(()=>handle(data)).catch(fail)}
