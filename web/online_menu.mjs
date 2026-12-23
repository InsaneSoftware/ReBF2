import {onlineHost,onlineVisitor} from './online_rooms.mjs'

const key='bf2-local-join'
const warning='A shared public IP does not guarantee the same LAN. Direct connections may reveal your network address. A retry may contact Cloudflare STUN.'
export function localMenu(view,worker){
    const panel=document.createElement('dialog')
    panel.id='bf2-local'
    panel.innerHTML=`<style>
    #bf2-local{width:min(680px,90vw);padding:20px;background:#252525;color:#eee;border:1px solid #ab913c;font:16px/1.45 Arial}
    #bf2-local::backdrop{background:#0008}
    #bf2-local h2{margin:0;color:#ffcb3c;letter-spacing:.08em;font-size:18px}
    #bf2-local button{padding:.65em 1em;background:#393939;border:1px solid #89722b;color:#ffcb3c;font:inherit;cursor:pointer}
    #bf2-local button:hover,#bf2-local button[aria-pressed=true]{background:#725c27}
    #bf2-local section{max-height:45vh;overflow:auto}
    #bf2-local section button{display:block;width:100%;text-align:left;overflow-wrap:anywhere}
    #bf2-local output{display:block;margin:1em 0}
    #bf2-local footer{display:flex;justify-content:space-between}
    #bf2-local button:disabled{opacity:.45}
    </style><h2>LOCAL SERVERS</h2><p></p><section></section><output role="status"></output>
    <footer><button>Back</button><button disabled>Join Server</button></footer>`
    panel.querySelector('p').textContent=warning
    document.body.append(panel)
    const [back,join]=panel.querySelectorAll('button')
    const rows=panel.querySelector('section'),out=panel.querySelector('output')
    const hint=document.createElement('div')
    hint.style.cssText='position:fixed;bottom:6%;left:50%;transform:translateX(-50%);background:#171717ed;color:#ffcf44;padding:10px;font:14px Arial;pointer-events:none;text-align:center;z-index:4'
    let host,guest,selected,timer
    function notice(text){
        hint.textContent=text
        document.body.append(hint)
        clearTimeout(timer)
        timer=setTimeout(()=>hint.remove(),9000)
    }
    function stop(){
        clearTimeout(timer)
        hint.remove()
        guest?.close()
        host?.close()
        guest=host=null
        panel.close()
    }
    window.addEventListener('pagehide',stop,{once:true})
    function list(rooms){
        rows.replaceChildren()
        join.disabled=true
        for(const r of rooms){
            const b=document.createElement('button')
            b.textContent=[r.name,r.map,r.mode,r.used+'/'+r.capacity+' connected',r.status==='loading'?'Loading…':r.used>=r.capacity?'Full':'Ready'].filter(Boolean).join(' · ')
            b.disabled=r.used>=r.capacity||r.status!=='ready'
            if(selected===r.id&&!b.disabled)join.disabled=false
            b.setAttribute('aria-pressed',String(selected===r.id))
            b.onclick=()=>{selected=r.id;list(rooms)}
            rows.append(b)
        }
        if(join.disabled)selected=null
    }
    function restart(id){
        sessionStorage.setItem(key,id)
        location.reload()
    }
    join.onclick=()=>{if(selected)restart(selected)}
    panel.oncancel=e=>{e.preventDefault();back.click()}
    panel.onkeydown=panel.onkeyup=e=>e.stopPropagation()
    function browse(id){
        const ready=Promise.withResolvers()
        list([])
        out.textContent='Looking for local servers…'
        panel.showModal()
        back.onclick=()=>{
            stop()
            view.focus()
            ready.resolve(null)
        }
        guest=onlineVisitor({selected:id,list,status:text=>out.textContent=text,
            connected:room=>{
                panel.close()
                window.addEventListener('keydown',e=>{
                    if(e.code==='F8'&&!e.repeat){
                        e.preventDefault()
                        stop()
                        location.reload()
                    }
                })
                ready.resolve(room)
            },
            disconnected:()=>{
                stop()
                list([])
                out.textContent='Local connection closed.'
                back.textContent='Return to game'
                back.onclick=()=>location.reload()
                panel.showModal()
            }})
        return ready.promise
    }
    return {stop,stats:()=>guest?.stats(),resume(){
        const id=sessionStorage.getItem(key)
        sessionStorage.removeItem(key)
        if(id)return browse(id)
    },open(kind){
        if(kind==='create'){
            if(host)return
            notice('Your server will be listed when ready. '+warning)
            worker.postMessage({type:'rtcHost',discover:true})
            host=onlineHost({status:notice,
                attach:(seat,port)=>worker.postMessage({type:'rtcHost',seat,port},[port]),
                detach:seat=>worker.postMessage({type:'rtcHost',seat})})
        }else{
            if(host){
                host.close()
                host=null
                worker.postMessage({type:'rtcHost',close:true})
            }
            hint.remove()
            browse()
        }
    },publish:row=>host?.publish(row)}
}
