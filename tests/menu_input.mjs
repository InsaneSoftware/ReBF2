import assert from 'node:assert/strict'
import {menuInput} from '../tools/menu_input.mjs'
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
