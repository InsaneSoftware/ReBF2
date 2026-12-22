// RecompCore: mouse
function coreMouseButton(index, extended=false) {
    if (index===1) return 2
    if (index===2) return 1
    if (index===0 || (extended && (index===3 || index===4))) return index
}
// End RecompCore
// DirectInput 8 ANSI keyboard and relative mouse for a single local window.
const invalid=0x80070057,notAcquired=0x8007000c,acquired=0x800700aa
const keyboard='612b1d6fa0d5cf11bfc7444553540000',mouse='602b1d6fa0d5cf11bfc7444553540000'
const devices=[mouse,keyboard]
const rootNames='QueryInterface AddRef Release CreateDevice EnumDevices GetDeviceStatus RunControlPanel Initialize FindDevice EnumDevicesBySemantics ConfigureDevices'.split(' ')
const deviceNames=('QueryInterface AddRef Release GetCapabilities EnumObjects GetProperty SetProperty Acquire Unacquire '+
    'GetDeviceState GetDeviceData SetDataFormat SetEventNotification SetCooperativeLevel GetObjectInfo GetDeviceInfo RunControlPanel Initialize '+
    'CreateEffect EnumEffects GetEffectInfo GetForceFeedbackState SendForceFeedbackCommand EnumCreatedEffectObjects Escape Poll SendDeviceData '+
    'EnumEffectsInFile WriteEffectToFile BuildActionMap SetActionMap GetImageInfo').split(' ')
const scans=new Map()
function row(start,names){names.split(' ').forEach((n,i)=>scans.set(n,start+i))}
row(1,'Escape Digit1 Digit2 Digit3 Digit4 Digit5 Digit6 Digit7 Digit8 Digit9 Digit0 Minus Equal Backspace Tab')
row(16,'KeyQ KeyW KeyE KeyR KeyT KeyY KeyU KeyI KeyO KeyP BracketLeft BracketRight Enter ControlLeft')
row(30,'KeyA KeyS KeyD KeyF KeyG KeyH KeyJ KeyK KeyL Semicolon Quote Backquote ShiftLeft Backslash')
row(44,'KeyZ KeyX KeyC KeyV KeyB KeyN KeyM Comma Period Slash ShiftRight NumpadMultiply AltLeft Space CapsLock')
row(59,'F1 F2 F3 F4 F5 F6 F7 F8 F9 F10 NumLock ScrollLock Numpad7 Numpad8 Numpad9 NumpadSubtract Numpad4 Numpad5 Numpad6 NumpadAdd Numpad1 Numpad2 Numpad3 Numpad0 NumpadDecimal')
row(87,'F11 F12')
row(156,'NumpadEnter ControlRight')
row(181,'NumpadDivide PrintScreen')
row(184,'AltRight')
row(199,'Home ArrowUp PageUp')
row(203,'ArrowLeft Clear ArrowRight')
row(207,'End ArrowDown PageDown Insert Delete')
export function directInput({object,objects,guest,put,get,alloc,release,callback,onPoll,now=()=>performance.now()}){
    const span=(p,n)=>Number.isInteger(p)&&p>0&&p<=guest.length-n
    const listeners=new Set()
    const counters=()=>({queued:0,read:0,dropped:0,polls:0})
    const stats={mouse:counters(),keyboard:counters()}
    let focused=true,sequence=0
    const guid=p=>Array.from(guest.subarray(p,p+16),b=>b.toString(16).padStart(2,'0')).join('')
    const string=(p,s)=>guest.set(new TextEncoder().encode(s+'\0'),p)
    function instance(key,p){
        if(!span(p,4))return invalid
        const n=get(p)
        if(n!==580&&n!==560||!span(p,n))return invalid
        guest.fill(0,p+4,p+n)
        for(let i=0;i<16;i++)guest[p+4+i]=guest[p+20+i]=parseInt(key.slice(i*2,i*2+2),16)
        put(p+36,key===mouse?0x212:0x413)
        const name=key===mouse?'Mouse':'Keyboard'
        string(p+40,name);string(p+300,name)
        return 0
    }
    function make(key,out){
        const kb=key===keyboard,state=new Uint8Array(kb?256:20)
        const counts=kb?stats.keyboard:stats.mouse
        const axes=new Int32Array(state.buffer,0,3),queue=[]
        let active=false,capacity=0,size=state.length,overflow=false
        function clear(){active=false;state.fill(0);queue.length=0;overflow=false}
        function record(offset,value){
            if(!capacity)return
            if(queue.length===capacity){queue.shift();overflow=true;counts.dropped++}
            counts.queued++
            queue.push({offset,value,time:now()>>>0,seq:++sequence})
        }
        function receive(e){
            if(!focused){clear();return}
            if(!active)return
            if(kb){
                const scan=scans.get(e.code)
                if(!scan||!['keydown','keyup'].includes(e.type))return
                const v=e.type==='keydown'?128:0
                if(state[scan]!==v){state[scan]=v;record(scan,v)}
            }else if(e.type==='mousemove'||e.type==='wheel'){
                for(const [i,v] of [e.dx,e.dy,e.wheel].entries())if(v){
                    axes[i]+=v|0;record(i*4,v|0)
                }
            }else if(e.type==='mousedown'||e.type==='mouseup'){
                const b=coreMouseButton(e.button,true)
                if(b===undefined||b+12>=size)return
                state[12+b]=e.type==='mousedown'?128:0
                record(12+b,state[12+b])
            }
        }
        const id=object('IDirectInputDevice8A',deviceNames,
            [3,1,1,2,4,3,3,1,1,3,5,2,2,3,4,2,3,4,5,4,3,2,2,4,2,1,5,5,5,4,4,2],(i,a,b,c,d)=>{
            switch(deviceNames[i]){
            case 'GetCapabilities':{
                if(!span(a,4))return invalid
                const length=get(a)
                if(length!==44&&length!==24||!span(a,length))return invalid
                guest.fill(0,a+4,a+length);put(a+4,1);put(a+8,kb?0x413:0x212)
                put(a+12,kb?0:3);put(a+16,kb?256:5);return 0
            }
            case 'GetDeviceInfo':return instance(key,a)
            case 'SetCooperativeLevel':return active?acquired:0
            case 'SetDataFormat':
                if(active)return acquired
                if(!span(a,24)||get(a)!==24||!(kb?[256]:[16,20]).includes(get(a+12)))return invalid
                size=get(a+12);return 0
            case 'SetProperty':
                if((a===1||a===2)&&!span(b,20))return invalid
                if(a===1){
                    if(active)return acquired
                    capacity=Math.min(get(b+16),65536);return 0
                }
                if(a===2&&get(b+16)===1)return 0
                return 0x80004001
            case 'GetProperty':
                if((a===1||a===2)&&!span(b,20))return invalid
                if(a===1||a===2){put(b+16,a===1?capacity:1);return 0}
                return 0x80004001
            case 'Acquire':
                if(!focused)return 0x80070005
                if(active)return 1
                active=true;return 0
            case 'Unacquire':{const old=active;clear();return old?0:1}
            case 'Poll':return active?1:notAcquired
            case 'GetDeviceState':
                if(!active)return notAcquired
                if(a!==size||!span(b,size))return invalid
                guest.set(state.subarray(0,size),b)
                if(!kb)axes.fill(0)
                return 0
            case 'GetDeviceData':{
                if(!active)return notAcquired
                if(!capacity)return 0x80040207
                if(!span(c,4)||![16,20].includes(a))return invalid
                const count=Math.min(get(c),queue.length)
                if(b&&!span(b,count*a))return invalid
                put(c,count)
                if(b)for(let k=0;k<count;k++){
                    const {offset,value,time,seq}=queue[k],p=b+k*a
                    put(p,offset);put(p+4,value);put(p+8,time);put(p+12,seq)
                    if(a===20)put(p+16,0xffffffff)
                }
                const status=+overflow
                counts.polls++
                onPoll?.(count)
                if(!(d&1)){counts.read+=count;queue.splice(0,count);overflow=false}
                return status
            }
            }
        })
        listeners.add(receive)
        objects.get(id).dispose=()=>listeners.delete(receive)
        put(out,id);return 0
    }
    function create(version,iid,out,outer){
        if(version!==0x800||!span(out,4)||outer)return invalid
        if(guid(iid)!=='308079bf3a48a24daa995d64ed369700')return 0x80004002
        const ptr=object('IDirectInput8A',rootNames,[3,1,1,4,5,2,3,3,4,6,6],(i,a,b,c)=>{
            if(i===3)return !span(b,4)?invalid:devices.includes(guid(a))&&!c?make(guid(a),b):0x80040154
            if(i===5)return devices.includes(guid(a))?0:0x80040154
            if(i===4){
                if(!b)return invalid
                const list=devices.filter(k=>!a||(k===mouse?[2,18]:[3,19]).includes(a))
                if(!list.length)return 0
                return ()=>{
                    const p=alloc(580)
                    function next(again){
                        if(!again||!list.length){release(p);return}
                        put(p,580);instance(list.shift(),p);callback(b,[p,c],next)
                    }
                    next(true)
                }
            }
        })
        put(out,ptr);return 0
    }
    function useMemory(memory){({guest,get,alloc,release}=memory)}
    return {create,stats,useMemory,receive(e){
        if(e.type==='blur')focused=false
        if(e.type==='focus')focused=true
        for(const listener of listeners)listener(e)
    }}
}

// Messages share the DirectInput event source. Keep HWND and cursor coordinates
// from delivery time even when another window takes focus before PeekMessage.
export function messages(){
    const queue=[],keys=new Uint8Array(256),pressed=new Uint8Array(256)
    const pair=(x,y)=>(x&65535)|(y<<16)
    let x=0,y=0,buttons=0
    function post(hwnd,msg,w,l,char=0){
        if(!hwnd&&msg!==18)return
        const item={hwnd,msg,w,l,time:performance.now()>>>0,x,y,char}
        if(msg===512&&queue.at(-1)?.msg===512&&queue.at(-1).hwnd===hwnd)queue.pop()
        if(queue.length===4096)queue.shift()
        queue.push(item)
    }
    function receive(hwnd,e){
        if(Number.isFinite(e.x)&&Number.isFinite(e.y)){x=e.x;y=e.y}
        switch(e.type){
        case 'focus':
            // WM_ACTIVATEAPP, WM_ACTIVATE (WA_ACTIVE), WM_SETFOCUS
            post(hwnd,28,1,0);post(hwnd,6,1,0);post(hwnd,7,0,0);break
        case 'blur':
            keys.fill(0);pressed.fill(0);buttons=0;queue.length=0
            post(hwnd,8,0,0);post(hwnd,6,0,0);post(hwnd,28,0,0);break
        case 'keydown':case 'keyup':{
            const v=e.keyCode,scan=scans.get(e.code)
            if(!scan||!v||v>255)return
            const up=e.type==='keyup'
            const char=e.key?.length===1?e.key.charCodeAt(0):[8,9,13,27].includes(v)?v:0
            keys[v]=up?0:128
            if(!up)pressed[v]=1
            post(hwnd,up?257:256,v,1|((scan&127)<<16)|((scan&128)<<17)|(up?0xc0000000:0),up?0:char)
            break
        }
        case 'mousemove':post(hwnd,512,buttons,pair(x,y));break
        case 'wheel':post(hwnd,522,pair(buttons,e.wheel),pair(x,y));break
        case 'mousedown':case 'mouseup':{
            const mask=[1,16,2][e.button],v=[1,4,2][e.button]
            if(!mask)return
            const up=e.type==='mouseup'
            buttons=up?buttons&~mask:buttons|mask
            keys[v]=up?0:128
            if(!up)pressed[v]=1
            post(hwnd,[513,519,516][e.button]+Number(up),buttons,pair(x,y))
            break
        }
        }
    }
    return {receive,keys,post,
        key(v,async){
            const result=(keys[v]<<8)|(async?pressed[v]:0)
            if(async)pressed[v]=0
            return result<<16>>16
        },
        peek(hwnd,min,max,remove){
            const i=queue.findIndex(m=>m.msg===18||(!hwnd||m.hwnd===hwnd)&&(!min&&!max||min<=m.msg&&m.msg<=max))
            if(i<0)return
            return remove?queue.splice(i,1)[0]:queue[i]
        }}
}

// The guest reports the 0409 US layout. Translate DirectInput make codes
// through the same physical-key table as the window message source.
const virtual=new Map()
const named={Escape:27,Tab:9,Backspace:8,Enter:13,NumpadEnter:13,Space:32,
    ShiftLeft:16,ShiftRight:16,ControlLeft:17,ControlRight:17,AltLeft:18,AltRight:18,CapsLock:20,
    Minus:189,Equal:187,BracketLeft:219,BracketRight:221,Semicolon:186,Quote:222,Backquote:192,
    Backslash:220,Comma:188,Period:190,Slash:191,NumLock:144,ScrollLock:145,PrintScreen:44,
    NumpadMultiply:106,NumpadAdd:107,NumpadSubtract:109,NumpadDecimal:110,NumpadDivide:111,
    Home:36,End:35,PageUp:33,PageDown:34,Insert:45,Delete:46,Clear:12,
    ArrowLeft:37,ArrowUp:38,ArrowRight:39,ArrowDown:40}
for(const [name,scan] of scans){
    const key=named[name]??(/^Key|^Digit/.test(name)?name.charCodeAt(name.length-1):
        /^F\d+$/.test(name)?111+Number(name.slice(1)):96+Number(name.slice(6)))
    virtual.set(scan,key)
}
export function keyScan(code){return scans.get(code)}
export function virtualKey(scan){
    return virtual.get((scan&0xff00)===0xe000?128|(scan&127):scan)??0
}
const punctuation={186:';:',187:'=+',188:',<',189:'-_',190:'.>',191:'/?',
    192:'`~',219:'[{',220:'\\|',221:']}',222:"'\""}
export function asciiKey(v,scan,state){
    if(scan&0x8000)return 0
    const shift=!!(state[16]&128)
    if(v>=65&&v<=90){
        if(state[17]&128)return v-64
        return shift!==!!(state[20]&1)?v:v+32
    }
    if(v>=48&&v<=57)return shift?')!@#$%^&*('.charCodeAt(v-48):v
    if(v>=96&&v<=111)return '0123456789*+,-./'.charCodeAt(v-96)
    if([8,9,13,27,32].includes(v))return v
    return punctuation[v]?.charCodeAt(+shift)??0
}

// A modal BF2 binding loop can poll both devices without presenting. The
// click that answers it belongs to DirectInput, not the menu underneath.
export function bindingPoll(){
    let empty=0,waiting=false
    const captured=new Set()
    return {
        poll(count){empty=count?0:empty+1},
        needsYield(){
            if(empty<64)return false
            empty=0
            waiting=true
            return true
        },
        present(){empty=0;waiting=false},
        consumes(e){
            if(e.type==='blur')captured.clear()
            if(e.type==='mousedown'&&waiting){captured.add(e.button);return true}
            return e.type==='mouseup'&&captured.delete(e.button)
        }
    }
}

// Resolve only keys supported by this guest's existing US keyboard map.
const scanNames=new Map([...scans].map(([code,scan])=>[scan,code]))
const keyScans=new Map()
for(const [scan,vk] of virtual)if(!keyScans.has(vk))keyScans.set(vk,scan)
export function guestKey(vk,code,flags){
    const scan=flags&8?(code&127)|(flags&1?128:0):keyScans.get(vk)
    if(!scanNames.has(scan)||flags&8&&code>127)return null
    return {type:flags&2?'keyup':'keydown',keyCode:virtual.get(scan),code:scanNames.get(scan)}
}
