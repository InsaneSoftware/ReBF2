// Exercise failures using a local capture. All negative fixtures are temporary.
import {spawnSync} from 'node:child_process'
import {readFileSync,writeFileSync,mkdtempSync,rmSync,symlinkSync} from 'node:fs'
import {resolve} from 'node:path'
import assert from 'node:assert/strict'
const [log,prefix]=process.argv.slice(2)
const dir=mkdtempSync('build/check-round-')
try{
    const input=JSON.parse(readFileSync(log))
    function check(run,pass=true,base=prefix){
        writeFileSync(dir+'/run.json',JSON.stringify(run))
        const r=spawnSync(process.execPath,['tools/check_round.mjs',dir+'/run.json',base],{encoding:'utf8'})
        assert.equal(r.status,pass?0:1,r.stderr)
        if(!pass)assert.match(r.stderr,/AssertionError/)
    }
    check(input)
    for(const change of [
        r=>r.records.at(-1).reason='guest fault 6',
        r=>r.records.at(-1).moduleEvents=r.records.at(-1).moduleEvents.filter(([op])=>op!=='detach'),
        r=>r.gpu.errors.push('validation'),
        r=>r.actions=r.actions.filter(a=>a.type!=='focus'),
        r=>r.actions=r.actions.filter(a=>a.code!=='KeyW')
    ]){
        const copy=structuredClone(input)
        change(copy)
        check(copy,false)
    }
    for(const label of ['first','turn','move','focus','resumed','ai','won','score','menu','reentry']){
        for(const ext of ['json','rgba']){
            const suffix='-'+label+'.'+ext,out=dir+'/sample'+suffix
            if(suffix==='-score.rgba')writeFileSync(out,Buffer.alloc(800*600*4))
            else symlinkSync(resolve(prefix+suffix),out)
        }
    }
    check(input,false,dir+'/sample')
}finally{rmSync(dir,{recursive:true})}
