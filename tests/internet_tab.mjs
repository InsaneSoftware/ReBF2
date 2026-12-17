import assert from 'node:assert/strict'
import {internetTab,multiplayerTabs} from '../web/internet_tab.mjs'
const bytes=new Uint8Array(800*600*4)
function draw(x){
    for(let y=41;y<52;y++)for(let dx=0;dx<8;dx++)bytes.set([255,199,30,255],4*(y*800+x+dx))
}
const match=()=>multiplayerTabs(bytes,800,600)
draw(67)
assert.equal(match(),false)
for(const x of [200,334,467,600])draw(x)
assert.equal(match(),true)
let opens=0
const events=[],tab=internetTab(e=>events.push(e.type),()=>opens++)
const down={type:'mousedown',button:0,tabCandidate:[800,600]},up={type:'mouseup',button:0}
const gpu={pixels:async()=>bytes}
tab.input(down);tab.input(up)
await tab.check(gpu)
assert.equal(opens,1)
assert.deepEqual(events,[])
draw(736)
assert.equal(match(),false)
tab.input(down);await tab.check(gpu);tab.input(up)
assert.deepEqual(events,['mousedown','mouseup'])
assert.equal(opens,1)
