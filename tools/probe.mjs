globalThis.BF2_TRACE=!!process.env.BF2_TRACE
import {assets} from "./assets.mjs"
import {readFile} from 'node:fs/promises'
import {serialize,deserialize} from 'node:v8'
import {writeFileSync} from 'node:fs'
const checkpoint=process.env.BF2_D3DX==='1'?'build/fx-root.v8':'build/root.v8', mode=process.env.BF2_CHECKPOINT
import {load} from '../web/boot.mjs'
const d3dx=process.env.BF2_D3DX==='1'
function resource(path){
    if(path.endsWith('.wasm'))return readFile('build/web/'+path)
    for(const name of ['d3dx','d3dx24','stl']){
        if(path.startsWith(name+'/'))return readFile('build/'+name+'/snapshot/'+path.slice(name.length+1))
    }
    return readFile('generated/bf2-150/'+path)
}
const vm=await load(resource,assets(),{d3dx,...(mode==='save'?{save:state=>writeFileSync(checkpoint,serialize(state))}:{})})
if(mode==="resume")await vm.resume(deserialize(await readFile(checkpoint)))
else for(const n of process.argv.slice(2))if(!await vm.execute(n))break
console.log(JSON.stringify({calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()},null,2))
