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
    function hitsIn(left,right,light=false){
        let hits=0
        for(let y=40;y<55;y++)for(let x=left;x<right;x++){
            const p=4*(Math.floor(y*h/600)*w+Math.floor(x*w/800))
            if(bytes[p]>160&&bytes[p+1]>120&&
               (light?bytes[p+2]>150:bytes[p+2]<115))hits++
        }
        return hits
    }
    // One selected or hovered label can be light instead of gold.
    const missing=[67,200,334,467,600].filter(x=>hitsIn(x-46,x+46)<=18)
    return hitsIn(684,782)<10&&(missing.length===0||
        missing.length===1&&hitsIn(missing[0]-46,missing[0]+46,true)>18)
}

export function internetTab(receive,open){
    let pending,local,recheck,swallow=false
    async function matches(gpu,ex,[w,h]){
        try{
            const bytes=gpu.pixels?await gpu.pixels():
                await (await import('./replay.mjs')).pixels(ex.device,ex.backBufferTexture)
            return multiplayerTabs(bytes,w,h)
        }catch{return false}
    }
    return {
        get pending(){return !!pending||!!recheck?.released},
        input(e){
            if(pending){pending.push(e);return}
            if(e.type==='mouseup'&&e.button===0&&swallow){swallow=false;return}
            if(e.type==='blur'||e.type==='mousedown'){swallow=false;local=null;recheck=null}
            if(e.type==='mousedown'&&e.button===0&&e.tabCandidate){
                pending=[e]
                return
            }
            receive(e)
            if(recheck&&e.type==='mouseup'&&e.button===0)recheck.released=true
            if(local&&e.type==='mouseup'&&e.button===0){
                open(local)
                local=null
            }
        },
        async check(gpu,ex){
            // The first click may arrive while the Multiplayer strip is fading
            // in. Forward it immediately on a miss and inspect the settled frames
            // after release, without delaying native input or replaying the click.
            if(!pending){
                const r=recheck
                if(!r?.released)return
                const match=await matches(gpu,ex,r.tab)
                if(recheck!==r)return
                if(match||!--r.frames)recheck=null
                if(match)open('join')
                return
            }
            const [click]=pending
            const match=await matches(gpu,ex,click.tabCandidate)
            const queue=pending
            pending=null
            const kind=click.tabCandidate[2]||'internet'
            if(match&&kind==='internet'){swallow=true;open(kind)}
            else{
                // Keep original tab selection and native mouse-up handling.
                receive(click)
                if(match)local=kind
                else if(kind==='join')recheck={tab:click.tabCandidate,frames:4}
            }
            for(const e of queue.slice(1))this.input(e)
        }
    }
}
