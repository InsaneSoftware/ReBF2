globalThis.BF2_TRACE=!!process.env.BF2_TRACE
import {assets} from "./assets.mjs"
import {readFile} from 'node:fs/promises'
import {load} from '../web/boot.mjs'
const vm=await load(path=>readFile(path==='bf2.wasm'?'build/web/'+path:path.startsWith('stl/')?'build/stl/snapshot/'+path.slice(4):'generated/bf2-150/'+path),assets())
for(const n of process.argv.slice(2))if(!vm.execute(n))break
console.log(JSON.stringify({calls:vm.calls,records:vm.records,imports:vm.imports,elapsed:vm.elapsed()},null,2))
