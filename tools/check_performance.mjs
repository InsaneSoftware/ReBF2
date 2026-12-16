// Measure observed frames without inferring FPS from mixed menu/game samples.
// Pass --spawn-test output after at least 180 stable gameplay frames.
import {readFileSync,statSync} from 'node:fs'
import assert from 'node:assert/strict'
const [file,wasm]=process.argv.slice(2)
const {startup,timing,records,gpu,navigation,samples}=JSON.parse(readFileSync(file))
assert.equal(records.at(-1).reason,'frame limit')
assert.deepEqual(gpu.errors,[])
assert.equal(gpu.stats.shaderTranslationFailures,0)
assert.deepEqual(navigation.map(d=>d.state),['menu','maps','selection','loading','joined','selected'])
const at=state=>samples.find(s=>s.frame===navigation.find(d=>d.state===state).number)
const end=samples.at(-1),start=samples.at(-13)
assert(start.frame>at('selected').frame&&end.frame-start.frame===180)
assert(start.indexedDrawCalls>0&&end.indexedDrawCalls>start.indexedDrawCalls)
const elapsed=end.elapsedMs-start.elapsedMs
assert(elapsed>0&&at('loading').elapsedMs>at('selection').elapsedMs)
console.log(JSON.stringify({
    wasmBytes:statSync(wasm).size,...startup,firstPresentMs:timing.firstPresentMs,
    selectionToJoinMs:at('loading').elapsedMs-at('selection').elapsedMs,
    gameplay:{first:start.frame,last:end.frame,elapsedMs:elapsed,fps:180000/elapsed,
        indexedPerFrame:(end.indexedDrawCalls-start.indexedDrawCalls)/180},
    shaderTranslationFailures:gpu.stats.shaderTranslationFailures,errors:gpu.errors
},null,2))
