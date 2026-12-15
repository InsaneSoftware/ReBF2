import {load} from './boot.mjs'
try {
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
    }})
    for(const n of ['msvcp71.dll','Memory.dll','dice_py.dll','BF2.exe']){
        if(!vm.execute(n))break
    }
    postMessage({calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()})
} catch(e){postMessage({error:String(e)})}
