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

const {tabCandidate}=await import('../web/internet_tab.mjs')
globalThis.document={pointerLockElement:null}
for(const [width,height] of [[800,600],[1920,1080]]){
    const select=(x,enabled=true)=>tabCandidate(down,{x:x*width/800,y:47*height/600},{width,height},enabled)
    assert.equal(select(67)[2],'internet')
    assert.equal(select(200)[2],'join')
    assert.equal(select(333)[2],'create')
    assert.equal(select(333,false),undefined)
    assert.equal(select(465),undefined)
}
bytes.fill(0)
for(const x of [67,200,334,467,600])draw(x)
for(const kind of ['join','create']){
    const log=[]
    const local=internetTab(e=>log.push(e.type),k=>log.push(k))
    local.input({...down,tabCandidate:[800,600,kind]})
    await local.check(gpu)
    assert.deepEqual(log,['mousedown'])
    local.input(up)
    assert.deepEqual(log,['mousedown','mouseup',kind])
}

// A fast first click during a transition still opens exactly once.
const calls=[],first=internetTab(e=>calls.push(e.type),kind=>calls.push(kind))
const join={...down,tabCandidate:[800,600,'join']}
bytes.fill(0)
first.input(join)
first.input(up)
await first.check(gpu)
assert.deepEqual(calls,['mousedown','mouseup'])
await first.check(gpu)
for(const x of [67,334,467,600])draw(x)
for(let y=41;y<52;y++)for(let x=199;x<207;x++)bytes.set([240,240,240,255],4*(y*800+x))
await first.check(gpu)
assert.deepEqual(calls,['mousedown','mouseup','join'])
assert.equal(first.pending,false)
bytes.fill(0)
for(const interrupt of [null,{type:'blur'},down]){
    first.input(join);first.input(up)
    await first.check(gpu)
    if(interrupt)first.input(interrupt)
    for(let i=0;i<4;i++)if(first.pending)await first.check(gpu)
    assert.equal(first.pending,false)
}
assert.equal(calls.filter(c=>c==='join').length,1)
