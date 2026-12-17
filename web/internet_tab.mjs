// Only classify left clicks in the Multiplayer subtab strip. The Worker
// verifies the rendered page before taking any action.
export function tabCandidate(e,point,view,local){
    if(e.type!=='mousedown'||e.button!==0||document.pointerLockElement)return
    const x=point.x*800/view.width,y=point.y*600/view.height
    if(!(y>=35&&y<=60))return
    const tab=x>=5&&x<=130?'internet':local&&x>=137&&x<=263?'join':
        local&&x>=270&&x<=396?'create':null
    if(tab)return [view.width,view.height,tab]
}

export function multiplayerTabs(bytes,w,h){
    if(bytes.length!==w*h*4)return false
    function gold(left,right){
        let hits=0
        for(let y=40;y<55;y++)for(let x=left;x<right;x++){
            const p=4*(Math.floor(y*h/600)*w+Math.floor(x*w/800))
            if(bytes[p]>160&&bytes[p+1]>120&&bytes[p+2]<115)hits++
        }
        return hits
    }
    return [67,200,334,467,600].every(x=>gold(x-46,x+46)>18)&&gold(684,782)<10
}

export function internetTab(receive,open){
    let pending,local,swallow=false
    return {
        get pending(){return !!pending},
        input(e){
            if(pending){pending.push(e);return}
            if(e.type==='mouseup'&&e.button===0&&swallow){swallow=false;return}
            if(e.type==='blur'||e.type==='mousedown'){swallow=false;local=null}
            if(e.type==='mousedown'&&e.button===0&&e.tabCandidate){
                pending=[e]
                return
            }
            receive(e)
            if(local&&e.type==='mouseup'&&e.button===0){
                open(local)
                local=null
            }
        },
        async check(gpu,ex){
            if(!pending)return
            const [click]=pending
            let match=false
            try{
                const bytes=gpu.pixels?await gpu.pixels():
                    await (await import('./replay.mjs')).pixels(ex.device,ex.backBufferTexture)
                match=multiplayerTabs(bytes,click.tabCandidate[0],click.tabCandidate[1])
            }catch{/* A lost surface must never block the native menu. */}
            const queue=pending
            pending=null
            const kind=click.tabCandidate[2]||'internet'
            if(match&&kind==='internet'){swallow=true;open(kind)}
            else{
                // Keep original tab selection and native mouse-up handling.
                receive(click)
                if(match)local=kind
            }
            for(const e of queue.slice(1))this.input(e)
        }
    }
}
