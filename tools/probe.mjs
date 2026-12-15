globalThis.BF2_TRACE=!!process.env.BF2_TRACE
import {assets} from "./assets.mjs"
import {readFile} from 'node:fs/promises'
import {serialize,deserialize} from 'node:v8'
import {writeFileSync} from 'node:fs'
const checkpoint='build/root.v8', mode=process.env.BF2_CHECKPOINT
import {load} from '../web/boot.mjs'
const vm=await load(path=>readFile(path==='bf2.wasm'?'build/web/'+path:path.startsWith('stl/')?'build/stl/snapshot/'+path.slice(4):'generated/bf2-150/'+path),assets(),mode==="save"?{save:state=>writeFileSync(checkpoint,serialize(state))}:{})
if(mode==="resume")await vm.resume(deserialize(await readFile(checkpoint)))
else for(const n of process.argv.slice(2))if(!await vm.execute(n))break
console.log(JSON.stringify({calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()},null,2))
