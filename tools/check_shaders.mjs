// Match bytecode from the translated client against an independent XP capture.
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const read=file=>JSON.parse(readFileSync(file))
const [browser,dir]=process.argv.slice(2)
const {records,gpu,elapsed,memory}=read(browser)
const {summary,shaders}=read(dir+'/corpus.json')
const effect=read(dir+'/effect-match.json')
assert.equal(effect.traceSHA256,summary.traceSha256)
assert.deepEqual(gpu.errors,[])
const {graphics,reason,name,last,regs}=records.at(-1)
assert.equal(name.toLowerCase(),'bf2.exe')
const calls=graphics.filter(i=>['CreatePixelShader','CreateVertexShader'].includes(i.op))
const unique=new Set(calls.map(i=>i.sha256))
assert.ok(unique.size>0)
assert.ok(effect.matches.length>0)
assert.equal(gpu.stats.shaderTranslationFailures,0)
assert.equal(gpu.stats.shadersTranslated,calls.length)
for(const i of calls){
    const entry=shaders[i.sha256]
    assert.ok(entry,'missing XP shader '+i.sha256)
    assert.equal(entry.stage,i.op==='CreatePixelShader'?'ps':'vs')
}
for(const i of effect.matches)assert.ok(unique.has(i.sha256),'missing '+i.sha256)
console.log(JSON.stringify({traceSHA256:summary.traceSha256,elapsed,memory,errors:gpu.errors,
    surfaces:gpu.surfaces,stats:gpu.stats,stop:reason,last,pc:regs[8],created:calls.length,unique:[...unique]},null,2))
