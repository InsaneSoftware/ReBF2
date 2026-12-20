import assert from 'node:assert/strict'
import {menuInput,canvasPointer,captureMouse} from '../tools/menu_input.mjs'
globalThis.KeyboardEvent=globalThis.FocusEvent=globalThis.MouseEvent=class extends Event{
    constructor(name,opts){super(name);this.code=opts?.code;this.movementX=opts?.movementX}
}
globalThis.window=new EventTarget()
const view=new EventTarget(),events=[]
for(const type of ['keydown','keyup','mousemove','blur','focus']){
    const target=['blur','focus'].includes(type)?window:view
    target.addEventListener(type,e=>events.push([e.type,e.code||e.movementX]))
}
const script=menuInput(view,[{code:'KeyW',frames:12},{dx:-30,dy:5},{focus:false,frames:5},{focus:true}])
for(let number=0;number<60;number++)script.frame({number})
assert.deepEqual(script.actions.map(a=>a.number),[25,37,38,39,44])
assert.deepEqual(events,[['keydown','KeyW'],['keyup','KeyW'],['mousemove',-30],['blur',undefined],['focus',undefined]])
const canvas={width:800,height:600,getBoundingClientRect:()=>({width:1600,height:900,left:10,top:20})}
const pointer=canvasPointer(canvas)
const move={type:'mousemove',clientX:810,clientY:470,isTrusted:true,movementX:1,movementY:-1}
const moves=Array.from({length:6},()=>pointer(move))
assert.equal(moves.reduce((sum,m)=>sum+m.dx,0),3)
assert.equal(moves.reduce((sum,m)=>sum+m.dy,0),-4)
assert.deepEqual(pointer({...move,isTrusted:false}),{x:400,y:300,dx:1,dy:-1})
canvas.width=1920;canvas.height=1080
assert.deepEqual(pointer({clientX:810,clientY:470}),{x:960,y:540})
assert.deepEqual(pointer({clientX:1610,clientY:920}),{x:1919,y:1079})

const doc=canvas.ownerDocument=new EventTarget()
doc.defaultView=new EventTarget()
doc.hasFocus=()=>true
const handlers={},released=[]
let requests=0
canvas.addEventListener=(type,fn)=>handlers[type]=fn
canvas.requestPointerLock=async()=>{
    if(++requests===1)throw Error('denied')
    doc.pointerLockElement=canvas
    doc.dispatchEvent(new Event('pointerlockchange'))
}
doc.exitPointerLock=()=>{
    doc.pointerLockElement=null
    doc.dispatchEvent(new Event('pointerlockchange'))
}
const setRelative=captureMouse(canvas,e=>released.push(e))
for(const repeat of [false,true]){
    const tab=new Event('keydown',{cancelable:true})
    handlers.keydown(Object.assign(tab,{code:'Tab',repeat}))
    assert.equal(tab.defaultPrevented,true)
}
const down={button:0,isTrusted:true}
await handlers.mousedown({...down,isTrusted:false})
assert.equal(requests,0)
await handlers.mousedown(down)
handlers.mouseup(down)
assert.equal(requests,0) // login and main menu
await setRelative(true)
assert.equal(requests,1) // browser denies automatic request
pointer({...down,clientX:810,clientY:470})
await handlers.mousedown(down)
assert.equal(requests,2)
const left={...move,movementX:-1000,movementY:0}
for(let i=0;i<4;i++){
    const event=pointer(left)
    assert.equal(event.x,0)
    assert.equal(event.dx,-1200)
}
assert.equal(pointer({...left,movementX:100}).x,120)
doc.exitPointerLock()
assert.deepEqual(released,[{type:'mouseup',button:0},{type:'pointerEscape'}])
setRelative(false)
await handlers.mousedown(down)
assert.equal(requests,2)
await setRelative(true)
assert.equal(doc.pointerLockElement,canvas)
handlers.keydown({code:'Escape'})
assert.equal(doc.pointerLockElement,null)
assert.equal(released.length,2) // real Esc must not be duplicated
setRelative(false)
await setRelative(true)
assert.equal(requests,4)
await handlers.mousedown(down)
doc.defaultView.dispatchEvent(new Event('blur'))
assert.equal(doc.pointerLockElement,null)
assert.equal(released.length,2)
setRelative(false)
await handlers.mousedown(down)
assert.equal(requests,4)
let finish
canvas.requestPointerLock=()=>new Promise(resolve=>{finish=()=>{
    doc.pointerLockElement=canvas
    doc.dispatchEvent(new Event('pointerlockchange'))
    resolve()
}})
const late=setRelative(true)
setRelative(false)
finish()
await late
assert.equal(doc.pointerLockElement,null)
assert.equal(released.length,2)

const addressKeys=['Digit1','Digit0','Period','Backspace','Tab']
const address=menuInput(view,addressKeys.map(code=>({code})))
for(let number=0;number<40;number++)address.frame({number})
assert.deepEqual(address.actions.filter(a=>a.type==='keydown').map(a=>a.code),addressKeys)
