// Cross-check a manually reviewed set of live Worker images against one run.
// No XP trace or replay data, raw game files, or profile contents in the report.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
import {createHash} from 'node:crypto'

const [log,prefix]=process.argv.slice(2)
if(!log||!prefix)throw Error('usage: node tools/check_round.mjs run.json build/worker-match')
const read=file=>JSON.parse(readFileSync(file))
const run=read(log)
const {gpu,timing,actions,records,offlineAudio}=run
const exe=records.at(-1)
assert.equal(exe.name,'BF2.exe')
assert.deepEqual(records.slice(0,-1).map(r=>r.reason),['returned','returned','returned'])
assert.deepEqual(run.navigation.map(e=>e.state),['menu','maps','selection','loading','joined','selected'])
assert.equal(exe.reason,'frame limit','unexpected guest stop: '+exe.reason)
assert.deepEqual(gpu.errors,[])
assert.equal(gpu.stats.shaderTranslationFailures,0)
assert.equal(gpu.stats.presents,timing.presents)
assert.equal(timing.intervals,timing.presents-1)
assert(timing.firstPresentMs>0&&timing.p99Ms>=timing.p95Ms&&timing.p95Ms>=timing.p50Ms)
assert(run.initial['1/controls.con'].size>0)
assert(offlineAudio?.nonzero>0&&exe.audio?.plays>0)
assert.deepEqual(exe.moduleEvents.filter(([,dll])=>dll==='aidll.dll').map(([op])=>op),['attach','detach','attach'])
for(const name of ['client.zip','server.zip','archive.md5','info/sp1_16_menumap.png'])
    assert(exe.omanFiles.includes('d:/bf2/mods/bf2/levels/gulf_of_oman/'+name))
for(const device of Object.values(exe.input)){
    assert(device.read>0)
    assert.equal(device.dropped,0)
    assert.equal(device.read,device.queued)
}
const samples={}
let last=0
for(const label of ['first','turn','move','focus','resumed','ai','won','score','menu','reentry']){
    const path=prefix+'-'+label
    const {frame,heapBytes,indexedDrawCalls}=read(path+'.json')
    const raw=readFileSync(path+'.rgba')
    assert.equal(raw.length,800*600*4)
    assert(frame>last&&frame<=timing.presents,label+' frame order')
    assert(heapBytes>0&&heapBytes<=exe.heapBytes)
    assert(indexedDrawCalls>0&&indexedDrawCalls<=gpu.stats.indexedDrawCalls)
    last=frame
    samples[label]={frame,heapBytes,indexedDrawCalls,sha256:createHash('sha256').update(raw).digest('hex')}
}
assert.equal(new Set(Object.values(samples).map(s=>s.sha256)).size,Object.keys(samples).length)
assert(samples.reentry.indexedDrawCalls>samples.menu.indexedDrawCalls)
const event=(type,from,to,match=()=>true)=>actions.find(a=>a.type===type&&a.number>=from&&a.number<=to&&match(a))
const {first,turn,move,focus,resumed,score,menu,reentry}=samples
assert(event('mousemove',first.frame,turn.frame,a=>a.dx!==0))
const down=event('keydown',turn.frame,move.frame,a=>a.code==='KeyW')
assert(down&&event('keyup',down.number+1,move.frame,a=>a.code==='KeyW'))
const blur=event('blur',focus.frame,resumed.frame)
assert(blur&&event('focus',blur.number+1,resumed.frame))
const footer=a=>a.position?.[0]>665&&a.position[1]>570
assert(event('mousedown',score.frame,menu.frame,footer))
const selection=event('mousedown',menu.frame,reentry.frame,a=>a.position[0]<460&&Math.abs(a.position[1]-343)<9)
assert(selection&&event('mousedown',selection.number+1,reentry.frame,footer))
const join=event('keydown',selection.number,reentry.frame,a=>a.code==='Escape')
assert(join)
const walk=event('keydown',join.number,reentry.frame,a=>a.code==='KeyW')
assert(walk&&event('keyup',walk.number+1,reentry.frame,a=>a.code==='KeyW'))
// A distinct image alone cannot prove that the game reached the results
// screen. Verify the reviewed result label by thresholding bright text above the translucent scoreboard background.
const scorePixels=readFileSync(prefix+'-score.rgba')
const title=createHash('sha256')
for(let y=284;y<298;y++){
    const row=Uint8Array.from({length:92},(_,x)=>Number(scorePixels[y*3200+(x+600)*4]>120))
    title.update(row)
}
assert.equal(title.digest('hex'),'a4b2e4fa7fe4486fcfc3dbf2191dac27d3870d46b643a315e232d082f1e31e7e','round results label differs, inspect the scoreboard')
console.log(JSON.stringify({
    browser:run.browser,video:run.saved['1/video.con'],surfaces:gpu.surfaces,
    elapsedMs:run.elapsed,timing,memory:run.memory,wasmBytes:exe.wasmBytes,heapBytes:exe.heapBytes,
    audio:exe.audio,offlineAudio,stats:gpu.stats,errors:gpu.errors,steps:exe.steps,stop:exe.reason,
    navigation:run.navigation,events:exe.moduleEvents,input:exe.input,samples,
    actions:actions.filter(a=>a.type!=='mousemove'||!a.position)
},null,2))
