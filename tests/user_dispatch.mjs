// Synthetic window procedure driven from the linked guest's USER32 table.
import assert from 'node:assert/strict'
import {dispatcher,digest} from './guest_dispatch.mjs'
const {w,r,guest,view,get,put,host,symbols,threads,cpuBytes,teb,build,handles,receive,wantsPointerLock}=await dispatcher()
const sp=0xefffe00,ret=0xfdfff00,p=0x3000,q=p+256,bad=guest.length-3,proc=0x401080
const counts={},words={},rows=[]
let expected
function call(name,...args){
    const key='user32.dll!'+name,pc=symbols.get(key)
    assert(pc,key)
    words[key]??=args.length
    assert.equal(words[key],args.length)
    if(!rows.length)w.enter(pc,sp)
    r[4]=sp;r[8]=pc
    for(const i of [3,5,6,7])r[i]=0xa100+i
    put(sp,ret)
    args.forEach((v,i)=>put(sp+4+i*4,v))
    put(teb+52,77)
    host()
    if(r[8]===proc){
        assert.equal(name,'DispatchMessageA')
        assert.equal(get(r[4]),0xfff0010)
        assert.deepEqual([4,8,12,16].map(i=>get(r[4]+i)),expected)
        expected=null
        r[0]=0x7654
        r[8]=get(r[4]);r[4]+=20
        host()
    }
    assert.equal(r[8],ret,name)
    assert.equal(r[4],sp+4+args.length*4,name)
    for(const i of [3,5,6,7])assert.equal(r[i],0xa100+i)
    assert.equal(threads.id,1)
    rows.push([key,digest(cpuBytes),digest(guest.subarray(p,p+512)),get(teb+52)])
    counts[key]=(counts[key]||0)+1
    return r[0]
}
function failure(code,name,...args){
    assert.equal(call(name,...args),0,name)
    assert.equal(get(teb+52),code,name)
}
guest.set(Buffer.from('TestWindow\0'),q)
put(p,48);put(p+8,proc);put(p+40,q)
const atom=call('RegisterClassExA',p)
assert(atom)
const hwnd=call('CreateWindowExA',0,atom,q,0,1,2,800,600,0,0,0,0)
assert(hwnd)
assert.equal(call('DefWindowProcA',hwnd,14,0,0),10)
guest.set([65,0xe9,66,0],q)
assert.equal(call('DefWindowProcA',hwnd,12,0,q),1)
guest.fill(127,q,q+6)
assert.equal(call('DefWindowProcA',hwnd,14,0,0),3)
assert.equal(call('DefWindowProcA',hwnd,13,3,q),2)
assert.deepEqual([...guest.slice(q,q+4)],[65,0xe9,0,127])
failure(998,'DefWindowProcA',hwnd,13,8,bad)
assert.equal(call('GetFocus'),hwnd)
assert.equal(call('GetForegroundWindow'),hwnd)
assert.equal(call('SetWindowPos',hwnd,0,3,4,640,480,64),1)
const win=handles.get(hwnd)
assert.deepEqual([win.x,win.y,win.width,win.height,win.visible],[3,4,640,480,true])
assert.equal(call('SetWindowPos',hwnd,0,9,9,20,30,131),1)
assert.deepEqual([win.x,win.y,win.width,win.height,win.visible],[3,4,640,480,false])
;[10,15,30,40].forEach((v,i)=>put(p+i*4,v))
assert.equal(call('InflateRect',p,2,-3),1)
assert.deepEqual([0,4,8,12].map(i=>get(p+i)),[8,18,32,37])
view.setUint16(p+36,156,true)
assert.equal(call('EnumDisplaySettingsA',0,0xffffffff,p),1)
assert.deepEqual([104,108,112,120].map(i=>get(p+i)),[32,1024,768,60])
assert.equal(call('EnumDisplaySettingsA',0,5000,p),0)
const layout=call('GetKeyboardLayout',0)
assert.equal(layout,0x4090409)
assert.equal(call('GetKeyboardLayout',1),layout)
assert.equal(call('MapVirtualKeyExA',0xe04b,1,layout),37)
assert.equal(call('MapVirtualKeyExA',0x2a,1,layout),16)
assert.equal(call('MapVirtualKeyExA',0x36,1,layout),16)
assert.equal(call('MapVirtualKeyExA',189,2,layout),45)
assert.equal(call('MapVirtualKeyExA',0x11,1,layout),87)
assert.equal(call('MapVirtualKeyExA',87,2,layout),87)
assert.equal(call('MapVirtualKeyExA',87,99,layout),0)
receive({type:'keydown',code:'KeyW',key:'w',keyCode:87})
assert.equal(call('GetKeyState',87)|0,-32768)
assert.equal(call('GetAsyncKeyState',87)|0,-32767)
assert.equal(call('GetAsyncKeyState',87)|0,-32768)
assert.equal(call('GetKeyboardState',q),1)
assert.equal(guest[q+87],128)
assert.equal(call('ToAsciiEx',87,0x11,q,p,0,layout),1)
assert.equal(view.getUint16(p,true),119)
guest[q+16]=128
assert.equal(call('ToAsciiEx',87,0x11,q,p,0,layout),1)
assert.equal(view.getUint16(p,true),87)
for(const [vk,scan,shift,ctrl,caps,ch] of [
    [87,0x11,0,0,1,87],[87,0x11,128,0,1,119],[87,0x11,0,128,0,23],
    [49,2,128,0,0,33],[189,12,128,0,0,95],[87,0x8011,0,0,0,0],[37,0x4b,0,0,0,0]
]){
    guest[q+16]=shift;guest[q+17]=ctrl;guest[q+20]=caps
    put(p,0x11223344)
    assert.equal(call('ToAsciiEx',vk,scan,q,p,0,layout),Number(!!ch))
    assert.equal(get(p),ch?0x11220000+ch:0x11223344)
    assert.equal(get(teb+52),77)
}
failure(998,'ToAsciiEx',87,0x11,q,guest.length-1,0,layout)
const peek=(lo,hi,remove)=>call('PeekMessageA',p,hwnd,lo,hi,remove)
failure(998,'PeekMessageA',bad,hwnd,0,0,1)
failure(998,'DispatchMessageA',bad)
failure(998,'TranslateMessage',bad)
failure(998,'GetKeyboardState',bad)
failure(998,'ToAsciiEx',87,0x11,bad,p,0,layout)
failure(1400,'SetWindowPos',999,0,1,2,3,4,0)
failure(998,'EnumDisplaySettingsA',0,0,bad)
view.setUint16(p+36,100,true)
failure(87,'EnumDisplaySettingsA',0,0,p)
assert.equal(call('InflateRect',bad,1,2),0)
assert.equal(peek(257,257,1),0)
assert.equal(peek(0,0,0),1)
assert.equal(peek(256,256,1),1)
expected=[hwnd,256,87,0x110001]
assert.deepEqual([0,4,8,12].map(i=>get(p+i)),expected)
assert.equal(call('TranslateMessage',p),1)
assert.equal(call('DispatchMessageA',p),0x7654)
assert.equal(expected,null)
assert.equal(peek(258,258,1),1)
assert.equal(get(p+8),119)
assert.equal(call('TranslateMessage',p),0)
assert.equal(peek(0,0,1),0)
receive({type:'keyup',code:'KeyW',key:'w',keyCode:87})
assert.equal(call('GetKeyState',87),0)
guest[q-1]=guest[q+256]=0xcc
assert.equal(call('GetKeyboardState',q),1)
assert.deepEqual([guest[q-1],guest[q+87],guest[q+256]],[0xcc,0,0xcc])
assert.equal(peek(257,257,1),1)
assert.equal(get(p+12),0xc0110001)
guest.set(Buffer.from('missing.cur\0'),q)
failure(2,'LoadCursorFromFileA',q)
failure(50,'LoadImageA',1,10,0,0,0,0)
const cursor=call('LoadImageA',1,10,2,0,0,0)
assert(cursor)
assert.equal(call('SetCursor',cursor),0)
assert.equal(call('SetCursor',0),cursor)
assert.equal(call('ShowCursor',0)|0,-1)
assert(wantsPointerLock())
assert.equal(call('ShowCursor',0)|0,-2)
assert.equal(call('ShowCursor',1)|0,-1)
assert(wantsPointerLock())
assert.equal(call('ShowCursor',1),0)
assert(!wantsPointerLock())
console.log(JSON.stringify({wasm:build,counts,words,trace:digest(JSON.stringify(rows))}))
