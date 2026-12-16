// Compare two complete browser benchmarks on the same map and settings.
// A cache hit alone does not prove the guest created equivalent shaders.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
import {createHash} from 'node:crypto'

const [fresh,...warm]=process.argv.slice(2)
assert.ok(fresh&&warm.length,'expected a cold effects run and at least one restored run')
function inspect(file){
    const run=JSON.parse(readFileSync(file))
    const {graphics,reason}=run.records.at(-1)
    assert.equal(reason,'frame limit')
    assert.equal(run.benchResult.intervals,600)
    assert.equal(run.gpu.stats.shaderTranslationFailures,0)
    assert.deepEqual(run.gpu.errors,[])
    const sequence=graphics.filter(x=>x.op==='CreateVertexShader'||x.op==='CreatePixelShader')
        .map(({op,version,count,sha256})=>{
            assert.match(sha256,/^[0-9a-f]{64}$/)
            assert.ok(Number.isInteger(version)&&Number.isInteger(count)&&count>0)
            return [op,version,count,sha256]
        })
    assert.ok(sequence.length>0)
    assert.equal(sequence.length,run.gpu.stats.shadersTranslated)
    const effects=run.startup.effects
    assert.equal(effects.errors,0)
    return {sequence,effects}
}
const reference=inspect(fresh)
assert.equal(reference.effects.restored,0)
assert.ok(reference.effects.writes>0)
for(const file of warm){
    const {sequence,effects}=inspect(file)
    assert.equal(effects.restored,reference.effects.writes,file)
    assert.equal(effects.readFiles,effects.restored,file)
    assert.equal(effects.writes,0,file)
    assert.equal(sequence.length,reference.sequence.length,file)
    sequence.forEach((row,i)=>assert.deepEqual(row,reference.sequence[i],file+' shader '+i))
}
console.log(JSON.stringify({restoredRuns:warm.length,files:reference.effects.writes,
    shaders:reference.sequence.length,unique:new Set(reference.sequence.map(row=>row[3])).size,
    sequenceSha256:createHash('sha256').update(JSON.stringify(reference.sequence)).digest('hex')}))
