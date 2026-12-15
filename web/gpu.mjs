// Load the local v86 D9WG backend in a dedicated module Worker. D9WG's
// synchronous handlers consume the same schema used by its XP wire decoder.
export const scripts=['webgpu_host','d3d9_shader_pipeline','d9wg_protocol','d9wg_wire',
    'd9wg_state','d9wg_formats','d9wg_uploads','d9wg_resources','d9wg_surface_ops',
    'd9wg_ffp','d9wg_pipeline_state','d9wg_draw_recorder','d9wg_frame_replayer',
    'd9wg_present','d3d9_executor','ddraw_ops']

export async function initialize(canvas){
    for(const script of scripts)await import('./gpu/'+script+'.js')
    const executor=new globalThis.D3D9WebGPUExecutor(canvas,{useShaderWorker:false})
    await executor.initialize()
    const {device}=executor, errors=[]
    device.addEventListener('uncapturederror',e=>errors.push(e.error.message))
    device.lost.then(info=>errors.push('device lost '+info.message))
    device.pushErrorScope('validation')
    const surfaces=[]
    function create(fields){
        const {width,height,device_handle:id}=fields
        canvas.width=width;canvas.height=height
        const data=globalThis.D9WGProtocol.encode('CreateDevice',fields)
        executor.onCreateDevice(data,new DataView(data.buffer,data.byteOffset,data.length),0,data.length)
        const state=executor.devices.get(id)
        const color=executor.ensureBackBufferTexture(width,height,state)
        if(!color||fields.enable_auto_depth_stencil&&!state.depthTexture)throw Error('missing render target')
        surfaces.push({id,width:color.width,height:color.height,color:color.format,depth:state.depthTexture?.format})
    }
    async function verify(){
        await device.queue.onSubmittedWorkDone()
        const error=await device.popErrorScope()
        if(error)errors.push(error.message)
        return {surfaces,errors,features:executor.deviceFeatures}
    }
    return {create,verify,executor}
}
