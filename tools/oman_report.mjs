// Record the live client path separately from XP trace replay.
import {createHash} from 'node:crypto'
import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
const run=JSON.parse(readFileSync(process.argv[2]))
const exe=run.records.at(-1)
assert.equal(exe.name,'BF2.exe')
const {steps,last,reason,thread,threadCount,heapBytes,attached,files}=exe
const {actions,elapsed,memory,gpu}=run
for(const dll of ['swiffplayer.dll','d3dx9_25.dll','d3dx9_24.dll'])assert(attached.includes(dll)||
    dll==='swiffplayer.dll'&&exe.moduleEvents?.some(([op,name])=>op==='attach'&&name===dll))
const opened=[...new Set([...files,...(exe.omanFiles||[])])].filter(p=>p.startsWith('d:/bf2/'))
const loading=process.argv[3]&&readFileSync(process.argv[3])
let sample,stage="archive access only"
if(loading){
    assert.equal(loading.length,800*600*4)
    const row=loading.subarray(574*3200,575*3200)
    let bar=0
    for(let x=6;x<765&&row[4*x]>200;x++)bar++
    assert(bar>0||opened.some(p=>p.endsWith("/gulf_of_oman/archive.md5")))
    sample={sha256:createHash('sha256').update(loading).digest('hex'),bar}
    stage=bar?'loading sample':'post-loading sample'
    // Optional label for a manually inspected sample. The digest identifies
    // the exact image, not the cause of a later stop.
    if(process.argv[4]){
        stage=process.argv[4]
        delete sample.bar
    }
}
for(const archive of ['server','client']){
    if(!sample||exe.omanFiles)assert(opened.includes('d:/bf2/mods/bf2/levels/gulf_of_oman/'+archive+'.zip'))
}
const clicks=actions.filter(a=>a.type==='mousedown').map(a=>[a.number,...a.position])
const selected=clicks.findIndex(([,x,y])=>x>5&&x<460&&y>=336&&y<352)
assert(selected>=0&&clicks.slice(selected+1).some(([,x,y])=>x>=667&&y>=570))
const events=actions.filter(a=>a.code||a.type==='mousemove'&&!a.position||['blur','focus'].includes(a.type))
console.log(JSON.stringify({stage,sample,clicks,input:exe.input,events,controls:run.saved?.['1/controls.con'],
    opened,attached,elapsed,memory,
    steps,thread,threadCount,heapBytes,wasmBytes:exe.wasmBytes,timing:run.timing,browser:run.browser,audio:exe.audio,offlineAudio:run.offlineAudio,moduleEvents:exe.moduleEvents,graphics:gpu.stats,errors:gpu.errors,
    stop:{reason,last,next:exe.regs[8],callers:exe.callers}},null,2))
