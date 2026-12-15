import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'

const read=p=>JSON.parse(readFileSync(p))
const reports=process.argv.slice(2).map(file=>{
    const run=read(file)
    const {audio,reason,attached}=run.records.at(-1)
    assert.equal(reason,'frame limit')
    assert(attached.includes('bf2audio.dll'))
    assert(audio.plays>0&&audio.signalBuffers>0)
    assert.equal(audio.errors,0)
    assert.deepEqual(run.gpu.errors,[])
    return {audio,offlineAudio:run.offlineAudio,presents:run.gpu.stats.presents,
        messages:run.calls['USER32.dll!DispatchMessageA'],
        calls:Object.fromEntries(Object.entries(run.calls).filter(([k])=>k.startsWith('bf2openal.dll!')))}
})
const {audio,offlineAudio}=reports.at(-1)
assert(audio.listenerGain>0&&audio.maxPlayingGain>0)
assert(offlineAudio.nonzero>0&&offlineAudio.peak>0&&Number.isFinite(offlineAudio.peak))
console.log(JSON.stringify(reports,null,2))
