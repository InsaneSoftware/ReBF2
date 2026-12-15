// Compare the executed prefix of two cold Worker diagnostics at the same stop.
// Timing-sensitive Win32 calls can change totals, so compare the actual bytecode
// stream and state of the stop instead of demanding identical step counts.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {createHash} from 'node:crypto'

function sample(file){
    const result=JSON.parse(readFileSync(file))
    assert(!result.error,result.error)
    assert.deepEqual(result.gpu.errors,[])
    const r=result.records.at(-1)
    assert.equal(r.name,'BF2.exe')
    const hashes=r.graphics.filter(item=>item.sha256).map(i=>i.sha256)
    assert(hashes.length>0)
    return {elapsedMs:result.elapsed,peakTreeRSSKiB:result.memory.peakTreeRSSKiB,steps:r.steps,
        evidence:{stop:r.reason,last:r.last,pc:r.regs[8],attached:r.attached,
            shaderCount:hashes.length,orderedShaderSHA256:createHash('sha256').update(hashes.join('')).digest('hex'),
            stats:result.gpu.stats}}
}
const [before,after]=process.argv.slice(2).map(sample)
assert.deepEqual(after.evidence,before.evidence)
const {evidence,...baseline}=before
const {evidence:unused,...cached}=after
console.log(JSON.stringify({baseline,cached,evidence},null,2))
