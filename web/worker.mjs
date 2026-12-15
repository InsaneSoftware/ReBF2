import {load} from './boot.mjs'
import {initialize} from './gpu.mjs'
self.onmessage=async ({data:{canvas,smoke,replayMode,d3dx}})=>{
try {
    const gpu=await initialize(canvas)
    if(replayMode){
        const {replay}=await import('./replay.mjs')
        const result=await replay(gpu)
        postMessage({result,gpu:await gpu.verify()})
        return
    }
    if(smoke){
        gpu.create({device_handle:1,hwnd:1,width:800,height:600,backbuffer_format:22,windowed:1,
            enable_auto_depth_stencil:1,auto_depth_stencil_format:75,behavior_flags:80})
        gpu.command('BeginScene',{device_handle:1})
        gpu.command('Clear',{device_handle:1,clear_flags:3,color:0xff123456,depth:1,stencil:0,rect_count:0})
        gpu.command('EndScene',{device_handle:1})
        gpu.command('CreateTexture2D',{device_handle:1,resource_handle:2,width:800,height:600,
            level_count:1,usage:1,format:21,pool:0})
        gpu.command('StretchRect',{device_handle:1,source_texture_handle:0,source_right:800,source_bottom:600,
            destination_texture_handle:2,destination_right:800,destination_bottom:600,filter_point:1})
        let response
        gpu.command('ReadbackSurface',{device_handle:1,texture_handle:2,level:0,format:21,width:800,height:600,
            first_row:0,row_count:600,destination_pitch:3200,destination_bytes:1920000,response_offset:16384,
            request_id:1,face:0},{writeGuestMemory(_,bytes){response=bytes}})
        await gpu.takePending()
        if(!response||response.length!==1920016||response[12]!==1||
            response.subarray(16).some((x,i)=>x!==[86,52,18,255][i%4]))throw Error('target copy mismatch '+response?.slice(0,20))
        gpu.command('Present',{device_handle:1,hwnd:1,x:0,y:0,width:800,height:600})
        await gpu.takePending()
        const {pixels}=await import('./replay.mjs')
        const data=await pixels(gpu.executor.device,gpu.executor.backBufferTexture)
        if(data.some((x,i)=>x!==[18,52,86,255][i%4]))throw Error('clear readback '+data.slice(0,4))
        postMessage({gpu:await gpu.verify()})
        return
    }
    const vm=await load(async path=>{
        const response=await fetch('./'+path)
        if(!response.ok)throw Error(path+' '+response.status)
        return new Uint8Array(await response.arrayBuffer())
    },{list:await (await fetch("./index")).json(),read(i,start,n){
        const req=new XMLHttpRequest()
        req.open("GET","asset-"+i+"-"+start+"-"+n,false)
        req.responseType="arraybuffer";req.send()
        if(req.status!==200)throw Error("asset "+i)
        return new Uint8Array(req.response)
    }},{gpu,d3dx})
    for(const n of ['msvcp71.dll','Memory.dll','dice_py.dll','BF2.exe']){
        if(!await vm.execute(n))break
    }
    postMessage({gpu:await gpu.verify(),calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()})
} catch(e){postMessage({error:String(e),stack:e.stack})}
}
