// Evaluate actual game presents. Do not include menu frames, synthetic
// refreshes or GPU readbacks in the steady-state sample.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const [launchFile,gameFile]=process.argv.slice(2)
const read=file=>JSON.parse(readFileSync(file))
const launch=read(launchFile),game=read(gameFile)
assert.equal(launch.wasmFlags,game.wasmFlags,'different Wasm compiler options')
for(const run of [launch,game]){
    assert.ok(!run.benchResult?.clockBursts,'clock profiling enabled in acceptance run')
    assert.ok(!run.profile,'guest profiling enabled in acceptance run')
    assert.ok(!run.cpuSamples,'CPU sampling enabled in acceptance run')
    assert.deepEqual(run.gpu.errors,[])
    assert.equal(run.gpu.stats.shaderTranslationFailures,0)
    assert.equal(run.records.at(-1).reason,'frame limit')
}
assert(launch.launchToFirstFrameMs>0&&launch.frames.length===1)
const at=state=>game.samples.find(s=>s.frame===game.navigation.find(e=>e.state===state).number)
const selection=at('selection'),join=at('loading')
const load=join.elapsedMs-selection.elapsedMs
const b=game.benchResult
assert(load>0&&b.from>at('selected').frame&&b.draws>0&&b.steps>0)
assert.equal(b.intervals,600)
assert.equal(b.to-b.from,b.intervals)
assert.equal(b.to,game.gpu.stats.presents)
// clockFrames holds deltas after deployment. Keep raw rows in the game
// file and only publish aggregate counters in the acceptance summary.
const targetFps=100
const budgetMs=1000/targetFps
const {clockFrames,...gameplay}=b
if(clockFrames){
    assert.equal(clockFrames.length,b.intervals)
    let steps=0,reads=0,withinBudget=0,maxMs=0
    const counts=[]
    for(const [ms,qpc,n] of clockFrames){
        assert(Number.isFinite(ms)&&ms>=0)
        assert(Number.isSafeInteger(qpc)&&qpc>=0)
        assert(Number.isSafeInteger(n)&&n>=0)
        steps+=n
        reads+=qpc
        counts.push(qpc)
        maxMs=Math.max(ms,maxMs)
        if(ms<=budgetMs)withinBudget++
    }
    assert.equal(steps,b.steps)
    counts.sort((a,b)=>a-b)
    gameplay.clock={reads,p50:counts[299],p95:counts[569],max:counts[599]}
    gameplay.pacing={budgetMs,maxMs,withinBudget,overBudget:b.intervals-withinBudget}
}
// readMs includes synchronous requests and waits for pending archive pages.
// The residual includes
// simulation, decoding, rendering and waits. It is not a CPU measurement.
let loadingBudget
if(selection.readMs!=null&&join.readMs!=null){
    const syncReadMs=join.readMs-selection.readMs
    assert(Number.isFinite(syncReadMs)&&syncReadMs>=0&&syncReadMs<=load)
    const otherMs=load-syncReadMs
    loadingBudget={syncReadMs,otherMs,
        // At unchanged I/O cost, a nonpositive remainder makes 20 s impossible.
        otherSpeedupFor20s:syncReadMs<20000?otherMs/(20000-syncReadMs):null}
    if(selection.ahead_waitMs!=null&&join.ahead_waitMs!=null){
        const waitMs=join.ahead_waitMs-selection.ahead_waitMs
        assert(Number.isFinite(waitMs)&&waitMs>=0&&waitMs<=syncReadMs+1e-4)
        const hits=join.ahead_hits-selection.ahead_hits
        const fallback=join.pageBatches-selection.pageBatches
        for(const n of [hits,fallback])assert(Number.isSafeInteger(n)&&n>=0)
        loadingBudget.archive={hits,synchronousBatches:fallback,waitMs}
    }
}
// Browser processes are independent. A cold launch can populate a
// previously empty cache, so report the two initial conditions separately.
const effectCache=launch.startup?.effects||game.startup?.effects?
    {launch:launch.startup?.effects??null,game:game.startup?.effects??null}:undefined
const result={
    effectCache,
    wasmFlags:game.wasmFlags,launchToFirstFrameMs:launch.launchToFirstFrameMs,
    selectionToJoinMs:load,loadingBudget,gameplay,
    // Track the stretch goal separately from the existing 60 s gate.
    selectionToJoin20s:{met:load<20000,ratio:load/20000,excessMs:Math.max(0,load-20000)},
    meets:{startup:launch.launchToFirstFrameMs<20000,load:load<60000,
        fps:b.frameCap===targetFps&&b.fps>=targetFps&&b.p99Ms<=budgetMs&&
            gameplay.pacing?.overBudget===0}
}
console.log(JSON.stringify(result,null,2))
if(!Object.values(result.meets).every(Boolean))process.exitCode=2
