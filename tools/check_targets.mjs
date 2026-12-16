// Evaluate actual game presents. Do not include menu frames, synthetic
// refreshes or GPU readbacks in the steady-state sample.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const [launchFile,gameFile]=process.argv.slice(2)
const read=file=>JSON.parse(readFileSync(file))
const launch=read(launchFile),game=read(gameFile)
for(const run of [launch,game]){
    assert.ok(!run.cpuSamples,'CPU sampling enabled in acceptance run')
    assert.deepEqual(run.gpu.errors,[])
    assert.equal(run.gpu.stats.shaderTranslationFailures,0)
    assert.equal(run.records.at(-1).reason,'frame limit')
}
assert(launch.launchToFirstFrameMs>0&&launch.frames.length===1)
const at=state=>game.samples.find(s=>s.frame===game.navigation.find(e=>e.state===state).number)
const load=at('loading').elapsedMs-at('selection').elapsedMs
const b=game.benchResult
assert(load>0&&b.from>at('selected').frame&&b.draws>0&&b.steps>0)
assert.equal(b.intervals,600)
assert.equal(b.to-b.from,b.intervals)
assert.equal(b.to,game.gpu.stats.presents)
const result={
    launchToFirstFrameMs:launch.launchToFirstFrameMs,
    selectionToJoinMs:load,gameplay:b,
    meets:{startup:launch.launchToFirstFrameMs<20000,load:load<60000,
        fps:b.fps>=120&&b.p99Ms<=1000/120}
}
console.log(JSON.stringify(result,null,2))
if(!Object.values(result.meets).every(Boolean))process.exitCode=2
