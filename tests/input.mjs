import {graphics} from '../web/d3d9.mjs'
import {directInput,bindingPoll} from '../web/input.mjs'
import assert from 'node:assert/strict'
const guest=new Uint8Array(65536),view=new DataView(guest.buffer),imports=new Map()
let heap=4096
const get=p=>view.getUint32(p,true),put=(p,v)=>view.setUint32(p,v,true)
const env={guest,view,get,put,imports,handles:new Map(),alloc:n=>{heap+=n;return heap-n},release(){}}
const video=graphics(env),ids=[]
const input=directInput({...video,...env,now:()=>1234,callback(fn,args,next){
    assert.equal(fn,999);ids.push(get(args[0]+4));next(1)
}})
function call(id,index,...args){
    const pc=get(get(id)+4*index)
    const {n,value}=video.invoke(pc,i=>[id,...args][i])
    assert.equal(n,args.length+1)
    if(typeof value==='function'){value();return 0}
    return value
}
guest.set(Buffer.from('308079bf3a48a24daa995d64ed369700','hex'),100)
assert.equal(input.create(0x800,100,120,0),0)
const root=get(120)
assert.equal(call(root,4,0,0,0,1),0x80070057)
assert.equal(call(root,4,0,999,0,1),0)
assert.deepEqual(ids,[0x6f1d2b60,0x6f1d2b61])
for(const kb of [true,false]){
    guest.set(Buffer.from('602b1d6fa0d5cf11bfc7444553540000','hex'),128)
    if(kb)guest[128]++
    assert.equal(call(root,3,128,160,0),0)
    const id=get(160)
    const bad=guest.length-3
    assert.equal(call(id,3,bad),0x80070057)
    put(guest.length-24,44)
    assert.equal(call(id,3,guest.length-24),0x80070057)
    put(1100,44)
    assert.equal(call(id,3,1100),0)
    assert.deepEqual([get(1104),get(1108),get(1112),get(1116)],kb?[1,0x413,0,256]:[1,0x212,3,5])
    assert.equal(call(id,13,1,6),0)
    put(200,24);put(212,kb?256:20)
    assert.equal(call(id,11,200),0)
    assert.equal(call(id,6,1,bad),0x80070057)
    assert.equal(call(id,5,1,bad),0x80070057)
    put(240,20);put(256,3)
    assert.equal(call(id,6,1,240),0)
    put(256,0)
    assert.equal(call(id,5,1,240),0)
    assert.equal(get(256),3)
    assert.equal(call(id,7),0)
    assert.equal(call(id,13,1,6),0x800700aa)
    if(kb)input.receive({type:'keydown',code:'KeyW'})
    else{
        input.receive({type:'mousemove',dx:4,dy:-7})
        input.receive({type:'mousedown',button:2})
    }
    assert.equal(call(id,9,kb?256:20,bad),0x80070057)
    assert.equal(call(id,9,kb?256:20,500),0)
    assert.equal(guest[500+(kb?17:13)],128)
    if(!kb){
        assert.equal(get(504)|0,-7)
        call(id,9,20,500)
        assert.equal(get(504),0)
    }
    put(800,4)
    assert.equal(call(id,10,20,bad,800,0),0x80070057)
    assert.equal(get(800),4)
    assert.equal(call(id,10,20,900,800,1),0)
    assert.equal(get(800),kb?1:3)
    assert.equal(get(900),kb?17:0)
    assert.equal(get(908),1234)
    const stats=kb?input.stats.keyboard:input.stats.mouse
    assert.equal(stats.read,0)
    assert.equal(call(id,10,20,900,800,0),0)
    assert.equal(stats.read,kb?1:3)
    if(kb){
        // GetDeviceData must retain both edges even when the latest state is up.
        const key=(type,code='KeyW')=>input.receive({type,code})
        const last=get(912)
        key('keydown') // held, no second make
        key('keyup')
        key('keydown','Escape')
        key('keyup','Escape')
        assert.equal(stats.queued,4)
        assert.equal(call(id,9,256,500),0)
        assert.equal(guest[517]|guest[501],0)
        put(800,4)
        assert.equal(call(id,10,16,900,800,1),0)
        assert.equal(get(800),3)
        assert.equal(stats.read,1)
        for(const [i,scan,value] of [[0,17,0],[1,1,128],[2,1,0]]){
            assert.deepEqual([0,4,8,12].map(j=>get(900+16*i+j)),[scan,value,1234,last+i+1])
        }
        put(800,1)
        assert.equal(call(id,10,20,900,800,0),0)
        assert.deepEqual([get(900),get(904),get(912),get(916)],[17,0,last+1,0xffffffff])
        key('keydown')
        key('keyup') // oldest unread edge dropped at capacity three
        assert.equal(stats.dropped,1)
        put(800,4)
        assert.equal(call(id,10,20,900,800,1),1)
        assert.equal(get(800),3)
        assert.equal(call(id,10,20,900,800,0),1)
        assert.deepEqual([get(900),get(920),get(940)],[1,17,17])
        assert.deepEqual([get(904),get(924),get(944)],[0,128,0])
        assert.deepEqual([get(912),get(932),get(952)],[last+3,last+4,last+5])
        assert.equal(call(id,10,20,900,800,0),0)
        assert.equal(get(800),0)
        key('keydown') // blur discards this unread edge
    }
    input.receive({type:'blur'})
    assert.equal(call(id,9,kb?256:20,500),0x8007000c)
    input.receive({type:'focus'})
    assert.equal(call(id,7),0)
    assert.equal(call(id,9,kb?256:20,500),0)
    assert.equal(guest[500+(kb?17:13)],0)
    put(800,1)
    assert.equal(call(id,10,20,900,800,0),0)
    assert.equal(get(800),0)
    assert.equal(call(id,8),0)
    assert.equal(call(id,8),1)
    assert.equal(call(id,9,kb?256:20,500),0x8007000c)
    assert.equal(call(id,2),0)
}
assert.equal(call(root,2),0)
import {messages} from '../web/input.mjs'
const events=messages()
events.receive(1,{type:'keydown',code:'KeyW',key:'w',keyCode:87})
assert.equal(events.key(87,true),-32767)
assert.equal(events.key(87,true),-32768)
assert.equal(events.peek(2,0,0,true),undefined)
assert.equal(events.peek(1,256,257,false).char,119)
assert.equal(events.peek(1,0,0,true).l,0x110001)
events.receive(1,{type:'mousemove',x:5,y:7})
events.receive(1,{type:'mousemove',x:10,y:9})
assert.equal(events.peek(1,0,0,true).l,0x9000a)
events.receive(1,{type:'mousedown',button:0,x:400,y:300})
assert.equal(events.peek(1,0,0,true).msg,513)
events.receive(1,{type:'blur'})
assert.equal(events.key(1,true),0)
assert.equal(events.key(87,false),0)
assert.equal(events.peek(1,0,0,true).msg,8)
assert.deepEqual([events.peek(1,0,0,true).msg,events.peek(1,0,0,true).msg],[6,28])
events.receive(1,{type:'focus'})
for(const [msg,w] of [[28,1],[6,1],[7,0]]){
    const item=events.peek(1,0,0,true)
    assert.equal(item.msg,msg)
    assert.equal(item.w,w)
}

import {virtualKey,asciiKey} from '../web/input.mjs'
const stateUS=new Uint8Array(256)
assert.equal(virtualKey(1),27)
assert.equal(virtualKey(0xe048),38)
assert.equal(virtualKey(0x11),87)
assert.equal(asciiKey(27,1,stateUS),27)
assert.equal(asciiKey(87,0x11,stateUS),119)
stateUS[16]=128
assert.equal(asciiKey(87,0x11,stateUS),87)
assert.equal(asciiKey(49,2,stateUS),33)
assert.equal(asciiKey(87,0x8011,stateUS),0)
assert.equal(asciiKey(38,72,stateUS),0)

const modal=bindingPoll()
for(let i=0;i<100;i++){
    modal.poll(0)
    modal.present()
    assert.equal(modal.needsYield(),false)
}
for(let i=0;i<64;i++)modal.poll(0)
assert.equal(modal.needsYield(),true)
assert.equal(modal.needsYield(),false)
assert.equal(modal.consumes({type:'mouseup',button:0}),false)
assert.equal(modal.consumes({type:'mousedown',button:0}),true)
modal.present()
assert.equal(modal.consumes({type:'mouseup',button:0}),true)
assert.equal(modal.consumes({type:'mousedown',button:0}),false)

const quit=messages()
quit.post(0,18,7,0)
assert.equal(quit.peek(123,256,258,false).w,7)
assert.equal(quit.peek(0,0,0,true).msg,18)
assert.equal(quit.peek(0,0,0,true),undefined)
