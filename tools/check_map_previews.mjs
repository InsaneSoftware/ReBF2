import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

function measure(path){
    const {error,gpu,mapFrames}=JSON.parse(readFileSync(path))
    assert(!error,error)
    assert.deepEqual(gpu.errors,[])
    assert.equal(mapFrames.length,69)
    mapFrames.forEach(({offset,gap},i)=>{
        assert.equal(offset,i*15)
        assert(Number.isFinite(gap)&&gap>=0)
    })
    const hashes=mapFrames.filter(f=>f.offset&&f.offset%60===0).map(f=>f.hash)
    assert.equal(new Set(hashes).size,17)
    // The first row is selected automatically. Include all four 15-frame
    // intervals following each subsequent click, including the readback.
    const gaps=Array.from({length:16},(_,i)=>Math.max(...mapFrames.slice(5+i*4,9+i*4).map(f=>f.gap)))
    gaps.sort((a,b)=>a-b)
    return {hashes,medianMs:(gaps[7]+gaps[8])/2,worstMs:gaps.at(-1)}
}
const {hashes:before,...uncached}=measure(process.argv[2])
const {hashes:after,...cached}=measure(process.argv[3])
assert.deepEqual(after,before)
console.log({matched:after.length,uncached,cached})
assert(cached.medianMs<uncached.medianMs&&cached.worstMs<uncached.worstMs,'Map selection did not improve')
