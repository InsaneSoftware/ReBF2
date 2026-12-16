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
    function check(clockFrames,frameCap=100,fps=105,p99Ms=11){
        writeFileSync(game,JSON.stringify({...common,
            samples:[{frame:1,elapsedMs:0},{frame:2,elapsedMs:3000},{frame:3}],
            navigation:['selection','loading','selected'].map((state,i)=>({number:i+1,state})),
            benchResult:{from:100,to:700,intervals:600,steps:1800,draws:500,fps,p99Ms,frameCap,clockFrames}}))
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
    assert.equal(check(steady,240,100,10).status,2)
    assert.equal(check(steady,100,99.99,10).status,2)
    assert.equal(check(undefined,100,100,10).status,2)
    // A single slow frame can pass both the average and the P99 checks.
    steady[0][0]=9
    steady[1][0]=11
    assert.equal(check(steady,100,100,10).status,2)
    for(const bad of [rows.slice(1),[[1,-1,3],...rows.slice(1)],[[1,2,4],...rows.slice(1)]])
        assert.equal(check(bad).status,1)
}finally{
    rmSync(dir,{recursive:true,force:true})
}
