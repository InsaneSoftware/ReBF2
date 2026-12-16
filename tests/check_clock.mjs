import assert from 'node:assert/strict'
import {mkdtempSync,writeFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {spawnSync} from 'node:child_process'
const dir=mkdtempSync(join(tmpdir(),'bf2-clock-'))
try{
    const common={gpu:{errors:[],stats:{shaderTranslationFailures:0,presents:700}},
        records:[{reason:'frame limit'}]}
    const cold=join(dir,'cold.json'),game=join(dir,'game.json')
    writeFileSync(cold,JSON.stringify({...common,launchToFirstFrameMs:1000,frames:[{}]}))
    const rows=Array.from({length:600},(_,i)=>[i<300?8:11,i,3])
    function check(clockFrames,frameCap=100,fps=105,p99Ms=11,load=3000,clockBursts,readMs){
        writeFileSync(game,JSON.stringify({...common,
            samples:[{frame:1,elapsedMs:0,readMs:500},{frame:2,elapsedMs:load,readMs:readMs==null?undefined:500+readMs},{frame:3}],
            navigation:['selection','loading','selected'].map((state,i)=>({number:i+1,state})),
            benchResult:{from:100,to:700,intervals:600,steps:1800,draws:500,fps,p99Ms,frameCap,clockFrames,clockBursts}}))
        return spawnSync(process.execPath,['tools/check_targets.mjs',cold,game],{encoding:'utf8'})
    }
    const measured=check(rows)
    assert.equal(measured.status,2)
    const result=JSON.parse(measured.stdout)
    assert.deepEqual(result.gameplay.clock,{reads:179700,p50:299,p95:569,max:599})
    assert.equal(result.meets.fps,false)
    assert.deepEqual(result.gameplay.pacing,{budgetMs:10,maxMs:11,withinBudget:300,overBudget:300})
    const steady=rows.map(([,q,n])=>[10,q,n])
    assert.equal(check(steady,100,100,10).status,0)
    assert.equal(result.loadingBudget,undefined)
    for(const [ms,ratio] of [[2000,2.5],[20000,null],[21000,null]]){
        const run=check(steady,100,100,10,47000,undefined,ms)
        assert.deepEqual(JSON.parse(run.stdout).loadingBudget,
            {syncReadMs:ms,otherMs:47000-ms,otherSpeedupFor20s:ratio})
    }
    for(const ms of [-1,47001])assert.equal(check(steady,100,100,10,47000,undefined,ms).status,1)
    const profiled=check(steady,100,100,10,3000,[])
    assert.equal(profiled.status,1)
    assert.match(profiled.stderr,/clock profiling enabled/)
    for(const load of [19999,20000,53000,60000]){
        const run=check(steady,100,100,10,load)
        assert.equal(run.status,load<60000?0:2)
        assert.deepEqual(JSON.parse(run.stdout).selectionToJoin20s,
            {met:load<20000,ratio:load/20000,excessMs:Math.max(0,load-20000)})
    }
    assert.equal(check(steady,240,100,10).status,2)
    assert.equal(check(steady,100,99.99,10).status,2)
    assert.equal(check(undefined,100,100,10).status,2)
    // A single slow frame can pass both the average and the P99 checks.
    steady[0][0]=9
    steady[1][0]=11
    assert.equal(check(steady,100,100,10).status,2)
    for(const bad of [rows.slice(1),[[1,-1,3],...rows.slice(1)],[[1,2,4],...rows.slice(1)]])
        assert.equal(check(bad).status,1)
    common.profile={time:true}
    const traced=check(rows)
    assert.equal(traced.status,1)
    assert.match(traced.stderr,/guest profiling enabled/)
    delete common.profile
    common.wasmFlags='--no-wasm-lazy-compilation'
    const mixed=check(rows)
    assert.equal(mixed.status,1)
    assert.match(mixed.stderr,/different Wasm compiler options/)
    writeFileSync(cold,JSON.stringify({...common,launchToFirstFrameMs:1000,frames:[{}]}))
    assert.equal(JSON.parse(check(rows).stdout).wasmFlags,common.wasmFlags)
    assert.equal(result.effectCache,undefined)
    common.startup={effects:{restored:0,writes:1}}
    writeFileSync(cold,JSON.stringify({...common,launchToFirstFrameMs:1000,frames:[{}]}))
    common.startup.effects={restored:1,writes:0,readFiles:1}
    assert.deepEqual(JSON.parse(check(rows).stdout).effectCache,
        {launch:{restored:0,writes:1},game:common.startup.effects})
}finally{
    rmSync(dir,{recursive:true,force:true})
}
