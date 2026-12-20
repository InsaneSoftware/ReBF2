globalThis.BF2_TRACE=!!process.env.BF2_TRACE
import {createHash} from 'node:crypto'
import {assets} from "./assets.mjs"
import {readFile} from 'node:fs/promises'
import {serialize,deserialize} from 'node:v8'
import {writeFileSync} from 'node:fs'
const checkpoint=process.env.BF2_D3DX==='1'?'build/fx-root.v8':'build/root.v8', mode=process.env.BF2_CHECKPOINT
import {load} from '../web/boot.mjs'
const d3dx=process.env.BF2_D3DX==='1'
let loadedBuild
async function resource(path){
    if(!path.endsWith('.wasm'))throw Error('unexpected runtime file: '+path)
    const data=await readFile('build/web/'+path)
    if(path===(d3dx?'bf2fx.wasm':'bf2.wasm'))loadedBuild=createHash('sha256').update(data).digest('hex')
    return data
}
const resolutions=process.env.BF2_RESOLUTIONS==='1'?[]:undefined
const onResolve=resolutions&&((dll,api,found)=>resolutions.push({dll,api,found}))
const vm=await load(resource,assets(),{d3dx,onResolve,entryDiagnostics:true,resume:mode==="resume",...(mode==='save'?{save:state=>writeFileSync(checkpoint,serialize(state))}:{})})
if(mode==="resume")await vm.resume(deserialize(await readFile(checkpoint)))
else for(const n of process.argv.slice(2))if(!await vm.execute(n))break
for(const record of vm.records){
    if(!['returned','exit','frame limit'].includes(record.reason))record.build=loadedBuild
}
console.log(JSON.stringify({resolutions,calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()},null,2))
