// Summarize --profile-clock diagnostics separately from performance gates.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {basename} from 'node:path'

function group(data){
    const sum=key=>data.reduce((a,v)=>a+v[key],0)
    return {frames:data.length,ms:sum('ms'),steps:sum('steps'),reads:sum('reads'),
        spanMs:sum('span'),burstReads:sum('polls'),burstSteps:sum('work'),
        withBursts:data.filter(x=>x.polls).length,
        above10WithoutSpan:data.filter(x=>x.ms-x.span>10).length}
}

function summarize(file){
    const r=JSON.parse(readFileSync(file)),b=r.benchResult
    assert.equal(r.records.at(-1).reason,'frame limit')
    assert.deepEqual(r.gpu.errors,[])
    assert.equal(r.gpu.stats.shaderTranslationFailures,0)
    assert.equal(b.frameCap,100)
    assert.equal(b.clockFrames.length,600)
    assert.equal(b.clockBursts.length,600)
    assert.equal(b.to-b.from,600)
    const sites=new Map()
    const rows=b.clockFrames.map(([ms,reads,steps],i)=>{
        const item=b.clockBursts[i]
        assert.equal(item.reads,reads)
        let span=0,polls=0,work=0
        for(const x of item.bursts){
            assert.ok(Number.isSafeInteger(x.pc)&&x.pc>=0&&x.pc<=0xffffffff)
            assert.equal(typeof x.limiter,'boolean')
            if(x.limiter)assert.equal(x.pc,0x433100)
            assert.ok(Number.isSafeInteger(x.reads)&&x.reads>=32)
            assert.ok(Number.isSafeInteger(x.steps)&&x.steps>=0&&x.steps<=64*(x.reads-1))
            assert.ok(x.ms>=0&&Number.isFinite(x.ms))
            const key='0x'+x.pc.toString(16)+(x.limiter?' limiter':' other')
            if(!sites.has(key))sites.set(key,{count:0,ms:0,steps:0,reads:0})
            const site=sites.get(key)
            site.count++
            site.ms+=x.ms
            site.steps+=x.steps
            site.reads+=x.reads
            span+=x.ms
            polls+=x.reads
            work+=x.steps
        }
        assert.ok(ms>=span&&reads>=polls&&steps>=work)
        return {ms,reads,steps,span,polls,work}
    })
    const all=group(rows)
    assert.equal(all.steps,b.steps)
    return {name:basename(file),frameCap:b.frameCap,draws:b.draws,sites:Object.fromEntries(sites),
        all,above10:group(rows.filter(x=>x.ms>10)),above16:group(rows.filter(x=>x.ms>16))}
}
const files=process.argv.slice(2)
assert.ok(files.length,'expected at least one --profile-clock run')
console.log(JSON.stringify({runs:files.map(summarize)},null,2))
