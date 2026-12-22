// Cross-check Worker traces against the local Range server. HTTP caching is
// disabled for these ranges so a second transfer cannot hide behind a hit.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'

const files=process.argv.slice(2)
assert(files.length,'pass one or more Oman --reload --trace-pages JSON reports')
const key=r=>[r.url,r.start,r.bytes].join(' ')
const total=rows=>rows.reduce((sum,r)=>sum+r.bytes,0)
const rows=files.map(file=>{
    const warm=JSON.parse(readFileSync(file)),cold=warm.beforeReload
    for(const result of [cold,warm]){
        assert(!result.error,result.error)
        assert.deepEqual(result.gpu.errors,[])
        assert(result.assetEvents.some(e=>e.reason==='session'&&e.phase==='loading'&&e.level==='gulf_of_oman'))
    }
    assert.equal(warm.coreRuns.length,2)
    for(const run of warm.coreRuns){
        assert(run.ended)
        assert.deepEqual(run.history.map(h=>h.state),['menu','maps','selection','loading'])
    }
    // The menu can animate. omanControl checks the actual selection and Join Game images.
    assert.equal(warm.coreRuns[0].history.at(-1).hash,warm.coreRuns[1].history.at(-1).hash)
    const ranges=warm.transfers.filter(r=>['index','assets'].includes(r.file))
    const manifests=warm.transfers.filter(r=>r.file==='pack-v2.json')
    assert.equal(manifests.length,2)
    assert(ranges.some(r=>r.file==='assets'))
    assert.equal(ranges.filter(r=>r.file==='index').length,1)
    assert.deepEqual(ranges.map(key).sort(),cold.assetEvents.filter(e=>e.source==='network').map(key).sort())
    assert(!warm.assetEvents.some(e=>e.source==='network'))
    const hits=warm.assetEvents.filter(e=>e.source==='opfs')
    assert(hits.some(e=>e.name.startsWith('i-')))
    const pages=new Map(hits.filter(e=>e.name.startsWith('p-')).map(e=>[e.name,e]))
    assert(pages.size>0)
    return {ranges:ranges.length,bytes:total(ranges),warmManifest:manifests[1].bytes,
        reads:hits.length,pages:pages.size,rawBytes:total([...pages.values()]),
        coldReady:Math.round(cold.startup.readyMs),warmReady:Math.round(warm.startup.readyMs),
        coldMs:Math.round(cold.elapsed),warmMs:Math.round(warm.elapsed)}
})
const median={}
for(const key of Object.keys(rows[0])){
    const values=rows.map(r=>r[key]).sort((a,b)=>a-b)
    median[key]=(values[Math.floor(values.length/2)]+values[Math.floor((values.length-1)/2)])/2
}
console.table([...rows,median])
