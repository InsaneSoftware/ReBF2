import assert from 'node:assert/strict'
import {menuInput,canvasPointer} from '../tools/menu_input.mjs'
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
