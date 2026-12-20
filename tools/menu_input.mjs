// Use the same DOM events as the visible test window. Wait for game cursor
// feedback before each click, and leave several frame intervals for polling.
export function menuInput(canvas,targets){
    let index=0,phase='move',next=25,position
    const actions=[]
    function frame({number,cursor}){
        if(index>=targets.length||number<next)return
        const op=targets[index]
        if(!Array.isArray(op)){
            const {code,dx,dy,frames=1}=op
            if(!Number.isInteger(frames)||frames<1||frames>3600)throw Error('invalid duration')
            const opts={bubbles:true,cancelable:true}
            if(code){
                const [key,keyCode]=({Tab:['Tab',9],Period:['.',190],Backspace:['Backspace',8],Escape:['Escape',27],Enter:['Enter',13],Space:[' ',32]})[code]||
                    (/^Digit[0-9]$/.test(code)?[code[5],code.charCodeAt(5)]:/^Key[A-Z]$/.test(code)?[code[3].toLowerCase(),code.charCodeAt(3)]:[])
                if(!keyCode)throw Error('unsupported key')
                const type=phase==='release'?'keyup':'keydown'
                canvas.dispatchEvent(new KeyboardEvent(type,{...opts,code,key,keyCode}))
                actions.push({number,type,code})
                if(type==='keydown'){phase='release';next=number+frames;return}
                phase='move'
            }else if(op.focus===true||op.focus===false){
                const type=op.focus?'focus':'blur'
                window.dispatchEvent(new FocusEvent(type))
                actions.push({number,type})
            }else{
                if(![dx,dy].every(Number.isInteger))throw Error('invalid mouse delta')
                canvas.dispatchEvent(new MouseEvent('mousemove',{...opts,movementX:dx,movementY:dy}))
                actions.push({number,type:'mousemove',dx,dy})
            }
            index++;next=number+(code?1:frames)
            return
        }
        position??=[canvas.width/2,canvas.height/2]
        const [x,y]=cursor||position,[tx,ty]=targets[index]
        const delta=d=>!cursor?d:Math.sign(d)*Math.min(24,Math.ceil(Math.abs(d)*0.4))
        const dx=delta(tx-x),dy=delta(ty-y)
        let type='mousemove'
        if(phase==='release'){
            type='mouseup';phase='move';index++;next=number+50
        }else if(cursor?Math.abs(tx-x)<=4&&Math.abs(ty-y)<=4:!dx&&!dy){
            type='mousedown';phase='release';next=number+3
        }else next=number+2
        const rect=canvas.getBoundingClientRect()
        const move=type==='mousemove'
        canvas.dispatchEvent(new MouseEvent(type,{bubbles:true,cancelable:true,
            clientX:rect.left+(move?x+dx:x)*rect.width/canvas.width,
            clientY:rect.top+(move?y+dy:y)*rect.height/canvas.height,
            movementX:move?dx:0,movementY:move?dy:0,button:0,buttons:type==='mousedown'?1:0}))
        if(move)position=[x+dx,y+dy]
        actions.push({number,type,cursor,position,dx,dy})
    }
    return {frame,actions}
}

// OffscreenCanvas owns the drawing size. CSS stretches its placeholder to
// the viewport, so Win32 positions and DirectInput deltas need the same scale.
export function canvasPointer(canvas){
    let rx=0,ry=0,last
    return e=>{
        if(e.type==='blur'||e.type==='focus'){rx=ry=0;last=null}
        if(!Number.isFinite(e.clientX)||!Number.isFinite(e.clientY))return {}
        const rect=canvas.getBoundingClientRect()
        if(!rect.width||!rect.height)return {}
        const sx=canvas.width/rect.width,sy=canvas.height/rect.height
        const point={
            x:Math.min(canvas.width-1,Math.max(0,Math.round((e.clientX-rect.left)*sx))),
            y:Math.min(canvas.height-1,Math.max(0,Math.round((e.clientY-rect.top)*sy)))
        }
        if(e.type==='mousemove'){
            // Scripted menu moves are already in game pixels.
            if(!e.isTrusted)return {...point,dx:e.movementX,dy:e.movementY}
            rx+=e.movementX*sx
            ry+=e.movementY*sy
            point.dx=Math.round(rx)
            point.dy=Math.round(ry)
            rx-=point.dx
            ry-=point.dy
        }
        // clientX/Y freeze during lock. Integrate bounded Win32 positions
        // separately from the unbounded relative DirectInput deltas.
        if(e.isTrusted&&canvas.ownerDocument?.pointerLockElement===canvas&&last){
            point.x=Math.min(canvas.width-1,Math.max(0,last.x+(point.dx||0)))
            point.y=Math.min(canvas.height-1,Math.max(0,last.y+(point.dy||0)))
        }
        last=point
        return point
    }
}

// Only request capture after BF2 switches from its Win32 menu cursor to
// relative controls. A real click retries if user activation has expired.
export function captureMouse(canvas,send,signal){
    const doc=canvas.ownerDocument
    let relative=false,locked=false,pending=false,paused=false
    const held=new Set()
    function unlock(){
        if(doc.pointerLockElement===canvas)doc.exitPointerLock()
    }
    function releaseButtons(){
        for(const button of held)send({type:'mouseup',button})
        held.clear()
    }
    async function request(){
        if(!relative||paused||pending||doc.pointerLockElement||!canvas.requestPointerLock||!doc.hasFocus())return
        pending=true
        try{await canvas.requestPointerLock()}catch{/* Retry on the next click. */}
        finally{pending=false}
    }
    canvas.addEventListener('mousedown',e=>{
        if(!e.isTrusted||!relative)return
        held.add(e.button)
        if(e.button===0){paused=false;return request()}
    })
    canvas.addEventListener('mouseup',e=>held.delete(e.button))
    canvas.addEventListener('keydown',e=>{
        // Repeated keydowns are dropped by the game input queue, but each
        // Tab still has a browser focus action. Keep this scoped to the canvas.
        if(e.code==='Tab'&&e.cancelable)e.preventDefault()
        if(e.code==='Escape'&&relative&&!e.repeat){
            paused=true
            unlock()
        }
    })
    doc.addEventListener('pointerlockchange',()=>{
        const active=doc.pointerLockElement===canvas
        if(active&&(!relative||paused||!doc.hasFocus())){unlock();return}
        if(locked&&!active){
            releaseButtons()
            if(relative&&!paused&&doc.hasFocus()){
                paused=true
                send({type:'pointerEscape'})
            }
        }
        locked=active
    },{signal})
    doc.defaultView.addEventListener('blur',()=>{
        held.clear()
        paused=true
        unlock()
    },{signal})
    return enabled=>{
        relative=enabled
        paused=false
        if(enabled)return request()
        releaseButtons()
        unlock()
    }
}
