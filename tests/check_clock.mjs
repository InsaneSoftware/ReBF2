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
    const rows=Array.from({length:600},(_,i)=>[i<300?8:10,i,3])
    function check(clockFrames){
        writeFileSync(game,JSON.stringify({...common,
            samples:[{frame:1,elapsedMs:0},{frame:2,elapsedMs:3000},{frame:3}],
            navigation:['selection','loading','selected'].map((state,i)=>({number:i+1,state})),
            benchResult:{from:100,to:700,intervals:600,steps:1800,draws:500,fps:110,p99Ms:10,clockFrames}}))
        return spawnSync(process.execPath,['tools/check_targets.mjs',cold,game],{encoding:'utf8'})
    }
    const measured=check(rows)
    assert.equal(measured.status,2)
    const result=JSON.parse(measured.stdout)
    assert.deepEqual(result.gameplay.clock,{reads:179700,p50:299,p95:569,max:599,withinBudget:300})
    assert.equal(result.meets.fps,false)
    assert.equal(check(undefined).status,2)
    for(const bad of [rows.slice(1),[[1,-1,3],...rows.slice(1)],[[1,2,4],...rows.slice(1)]])
        assert.equal(check(bad).status,1)
}finally{
    rmSync(dir,{recursive:true,force:true})
}
