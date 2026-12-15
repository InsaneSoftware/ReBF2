// A boot probe is successful only as a diagnostic. It cannot prove a playable round.
import {readFileSync} from 'node:fs'
const result=JSON.parse(readFileSync(process.argv[2]||'build/browser.json','utf8'))
if(result.error)throw Error(result.error)
const {records,calls,elapsed}=result
const exe=records.at(-1)
const expected=['msvcp71.dll','Memory.dll','dice_py.dll','BF2.exe']
if(records.length!==expected.length||records.some((r,i)=>r.name!==expected[i])||
   records.slice(0,-1).some(x=>x.reason!=='returned'||x.regs[0]!=='0x1'))
    throw Error('startup sequence failed before EXE')
console.log(JSON.stringify({elapsed,importsCalled:Object.keys(calls).length,
    attached:exe.attached,heapBytes:exe.heapBytes,steps:exe.steps,pc:exe.regs[8],
    lastBlock:exe.last,reason:exe.reason,files:exe.files},null,2))
if(exe.reason!=='returned')process.exitCode=1
