import {load} from './boot.mjs'
import {initialize} from './gpu.mjs'
self.onmessage=async ({data:{canvas,smoke}})=>{
try {
    const gpu=await initialize(canvas)
    if(smoke){
        gpu.create({device_handle:1,hwnd:1,width:800,height:600,backbuffer_format:22,windowed:1,
            enable_auto_depth_stencil:1,auto_depth_stencil_format:75,behavior_flags:80})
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
    }},{gpu})
    for(const n of ['msvcp71.dll','Memory.dll','dice_py.dll','BF2.exe']){
        if(!await vm.execute(n))break
    }
    postMessage({gpu:await gpu.verify(),calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()})
} catch(e){postMessage({error:String(e),stack:e.stack})}
}
