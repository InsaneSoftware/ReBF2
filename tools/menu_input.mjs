// Use the same DOM events as the visible test window. Wait for game cursor
// feedback before each click, and leave several frame intervals for polling.
export function menuInput(canvas,targets){
    let index=0,phase='move',next=25,position
    const actions=[]
    function frame({number,cursor}){
        if(index>=targets.length||number<next)return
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
