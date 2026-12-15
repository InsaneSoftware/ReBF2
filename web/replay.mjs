// Process every packet in original order, including prior resource uploads.
function copy(device,texture,enc){
    if(!texture||!['rgba8unorm','bgra8unorm'].includes(texture.format))throw Error('missing RGBA8 target')
    const {width,height}=texture,bytesPerRow=Math.ceil(width/64)*256
    const dest=device.createBuffer({size:height*bytesPerRow,usage:GPUBufferUsage.COPY_DST|GPUBufferUsage.MAP_READ})
    enc.copyTextureToBuffer({texture},{buffer:dest,bytesPerRow},{width,height})
    return async()=>{
        const textureFormat=texture.format
        await dest.mapAsync(GPUMapMode.READ)
        const data=new Uint8Array(dest.getMappedRange()),out=new Uint8Array(width*height*4)
        for(let y=0;y<height;y++)out.set(data.subarray(y*bytesPerRow,y*bytesPerRow+width*4),y*width*4)
        dest.unmap();dest.destroy()
        if(textureFormat==='bgra8unorm')for(let i=0;i<out.length;i+=4){
            const b=out[i];out[i]=out[i+2];out[i+2]=b
        }
        return out
    }
}
export async function pixels(device,texture){
    const enc=device.createCommandEncoder()
    const read=copy(device,texture,enc)
    device.queue.submit([enc.finish()])
    return read()
}
const draws=[]
let nextDraw=0
globalThis.bf2Snapshot=(encoder,ex)=>{
    if(nextDraw+draws.length>=512)throw Error('draw capture limit')
    draws.push(copy(ex.device,ex.backBufferTexture,encoder))
}
export async function flushDraws(){
    for(const read of draws){
        const res=await fetch('./draw-'+globalThis.bf2Frame+'-'+nextDraw++,{method:'POST',body:await read()})
        if(!res.ok)throw Error('draw write')
    }
    draws.length=0
}
export async function replay(gpu){
    const stream=(await fetch('./trace')).body.getReader(),ex=gpu.executor
    let pending=new Uint8Array(),batches=0
    const frames=[]
    async function read(count,optional=false){
        const out=new Uint8Array(count)
        for(let pos=0;pos<count;){
            if(!pending.length){
                const chunk=await stream.read()
                if(chunk.done){
                    if(!pos&&optional)return null
                    throw Error('truncated graphics capture')
                }
                pending=chunk.value
            }
            const n=Math.min(count-pos,pending.length)
            out.set(pending.subarray(0,n),pos);pos+=n;pending=pending.subarray(n)
        }
        return out
    }
    for(;;){
        const head=await read(12,true)
        if(!head)break
        const h=new DataView(head.buffer)
        const ownerToken=h.getUint32(0,true),flags=h.getUint32(4,true),len=h.getUint32(8,true)
        if(flags===0xffffffff&&!len){await ex.endOwnerSessions(ownerToken);continue}
        if(len<8||len>16777216)throw Error('invalid D9WG packet length')
        const bytes=await read(len),v=new DataView(bytes.buffer)
        if(v.getUint16(0,true)!==0xffe1||v.getUint32(4,true)!==len-8)throw Error('invalid carrier')
        const before=globalThis.bf2Frame=ex.stats.presents
        await ex.submit(bytes.subarray(8),{ownerToken,flags,writeGuestMemory(){}})
        await ex.checkpointIdle();await flushDraws()
        batches++
        if(ex.hostErrors.length||ex.gpuErrors.errors.length||ex.stats.commandsFailed||ex.stats.batchesFailed)
            throw Error('D9WG replay failed at batch '+batches+' '+ex.hostErrors[0])
        if(ex.stats.presents!==before){
            if(ex.stats.presents!==before+1)throw Error('multiple presents in a batch')
            const target=ex.backBufferTexture
            const bytes=await pixels(ex.device,target)
            const digest=await crypto.subtle.digest('SHA-256',bytes)
            const sha256=Array.from(new Uint8Array(digest),n=>n.toString(16).padStart(2,'0')).join('')
            const frame={batch:batches,ownerToken,width:target.width,height:target.height,sha256}
            const res=await fetch('./frame-'+frames.length,{method:'POST',body:bytes})
            if(!res.ok)throw Error('frame write')
            frames.push(frame)
        }
    }
    if(!frames.length)throw Error('no Present captured')
    return {batches,frames,shaders:ex.stats.shadersTranslated,draws:ex.stats.drawCalls,indexed:ex.stats.indexedDrawCalls}
}
