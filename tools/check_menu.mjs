// Confirm actual menu input, cross-session persistence and the Oman menu sample.
// Keep the raw frames and .con contents outside Git.
import {readFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
import assert from 'node:assert/strict'
const [reloadFile,omanFile,checked,unchecked,restored,selected]=process.argv.slice(2)
const read=p=>JSON.parse(readFileSync(p))
const reload=read(reloadFile),before=reload.beforeReload,oman=read(omanFile)
function summarize(run){
    const exe=run.records.at(-1)
    assert.equal(exe.reason,'frame limit')
    assert(exe.attached.includes('swiffplayer.dll'))
    assert.deepEqual(run.gpu.errors,[])
    assert(run.gpu.stats.presents>0&&run.calls['USER32.dll!DispatchMessageA']>0)
    return {stats:run.gpu.stats,mouseDown:run.actions.filter(a=>a.type==='mousedown').map(a=>[a.number,...a.position]),
        messages:run.calls['USER32.dll!DispatchMessageA'],steps:exe.steps,elapsed:run.elapsed,
        profiles:exe.profileAccess,heapBytes:exe.heapBytes}
}
const key='1/general.con'
assert(before.saved[key]?.size>0)
assert.notDeepEqual(before.initial[key],before.saved[key])
assert.deepEqual(reload.initial[key],before.saved[key])
assert(reload.records.at(-1).profileAccess.includes('open3+ '+key))
function inspect(file){
    const raw=readFileSync(file)
    assert.equal(raw.length,800*600*4)
    let mark=0
    for(let y=129;y<=141;y++)for(let x=11;x<=23;x++)if(raw[(y*800+x)*4]>175)mark++
    return {sha256:createHash('sha256').update(raw).digest('hex'),mark}
}
const original=inspect(checked),edited=inspect(unchecked),again=inspect(restored)
assert(original.mark>0)
assert.equal(edited.mark,0)
assert.equal(again.mark,0)
const selection=summarize(oman)
assert(selection.mouseDown.some(([,x,y])=>x>=8&&x<467&&y>=336&&y<352))
console.log(JSON.stringify({before:summarize(before),after:summarize(reload),selection,
    settings:{written:before.saved[key],read:reload.initial[key],original,edited,again},
    selectedFrame:inspect(selected).sha256},null,2))
