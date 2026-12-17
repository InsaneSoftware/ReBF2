// The offline profile would show NOT ONLINE. Only intercept the first
// subtab of the five-tab Multiplayer screen, never other BF2 menus.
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
    let pending,swallow=false
    return {
        get pending(){return !!pending},
        input(e){
            if(pending){pending.push(e);return}
            if(e.type==='mouseup'&&e.button===0&&swallow){swallow=false;return}
            if(e.type==='blur'||e.type==='mousedown')swallow=false
            if(e.type==='mousedown'&&e.button===0&&e.tabCandidate){
                pending=[e]
                return
            }
            receive(e)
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
            if(match){swallow=true;open()}
            else receive(click)
            for(const e of queue.slice(1))this.input(e)
        }
    }
}
