// Verify real Worker readback. Does not establish that a menu accepts input.
import {createHash} from 'node:crypto'
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const result=JSON.parse(readFileSync(process.argv[2]))
const {gpu,records,frames,directory,calls}=result
assert(!result.error,result.error)
const exe=records.at(-1)
assert.equal(exe.name,'BF2.exe')
assert(exe.attached.includes('swiffplayer.dll'))
assert.equal(calls['IDirectInput8A!CreateDevice'],2)
assert.deepEqual(gpu.errors,[])
assert.equal(gpu.stats.shaderTranslationFailures,0)
assert.equal(gpu.stats.presents,frames.length)
assert(frames.length>0,exe.reason)
let elapsed=0,nonUniform=0
frames.forEach(({sha256,width,height,elapsed:now},i)=>{
    const bytes=readFileSync(directory+'/'+String(i).padStart(6,'0')+'.rgba')
    assert.equal(width*height*4,bytes.length)
    assert.equal(createHash('sha256').update(bytes).digest('hex'),sha256)
    assert(now>=elapsed)
    elapsed=now
    if(bytes.some((n,k)=>n!==bytes[k%4]))nonUniform++
})
console.log({nonUniform,presents:frames.length,elapsed,reason:exe.reason})
assert(nonUniform,'all frames are uniform')
