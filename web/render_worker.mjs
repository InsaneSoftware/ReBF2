import {initialize} from './gpu.mjs'
import {unpack} from './render_queue.mjs'
import {pixels} from './replay.mjs'

let gpu,work=Promise.resolve()
const names=[]
function fail(e){postMessage({error:e.stack||String(e)});self.close()}
function accept(name,bytes,write){
    gpu.accept(name,bytes,write?{writeGuestMemory(offset,bytes){
        postMessage({write,offset,bytes})
    }}:undefined)
}
async function handle({data,add,op,id,canvas,fields,done}){
    if(data)return unpack(names,{data,add},accept)
    if(op==='init')gpu=await initialize(canvas)
    const ex=gpu.executor
    switch(op){
    case 'init':break
    case 'create':return gpu.create(fields)
    case 'flush':
        if(ex.flushRequested){ex.finishFrame(false);ex.flushRequested=false}
        return
    case 'read':await gpu.takePending();break
    case 'present':{
        await gpu.takePending()
        const {presents,indexedDrawCalls}=ex.stats
        const {width,height}=ex.backBufferTexture
        const submitted=performance.timeOrigin+performance.now()
        postMessage({id,value:{presents,indexedDrawCalls,width,height,submitted}})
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
    case 'verify':postMessage({id,value:await gpu.verify()});return
    default:throw Error('unknown render request')
    }
    postMessage({id})
}
self.onmessage=({data})=>{work=work.then(()=>handle(data)).catch(fail)}
