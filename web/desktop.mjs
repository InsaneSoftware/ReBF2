import {encode,decode} from './transport.mjs'
import {address} from './lan.mjs'

export function connectDesktop(request,onEvent=()=>{},Socket=WebSocket,url=new URL('bridge',import.meta.url)){
    return new Promise((resolve,reject)=>{
        const socket=new Socket(url)
        socket.binaryType='arraybuffer'
        const seats=new Set([0xfe00560a])
        let ready=false,closed=false,waitingForReply=request.mode==='internet'
        const timer=setTimeout(()=>fail('Connection timed out'),14000)
        function fail(message){
            if(closed)return
            lan.close()
            if(ready)onEvent({error:message})
            else reject(Error(message))
        }
        function control(row){
            if(socket.readyState===1)socket.send(JSON.stringify(row))
        }
        const lan={
            control,
            bound:port=>control({bound:port}),
            release:port=>control({release:port}),
            send(src,dst,data,ip){
                if(socket.readyState!==1||socket.bufferedAmount>524288)return false
                socket.send(encode(ip,src,dst,data))
                return true
            },
            close(){closed=true;clearTimeout(timer);socket.close()}
        }
        socket.onopen=()=>control(request)
        socket.onerror=()=>fail('Local bridge unavailable')
        socket.onclose=e=>fail(e.reason||'Connection closed')
        socket.onmessage=({data})=>{
            if(typeof data==='string'){
                const msg=JSON.parse(data)
                if(msg.error)return fail(msg.error)
                if(msg.attached)return seats.add(address(msg.attached))
                if(msg.left)return seats.delete(address(msg.left))
                if(!msg.ready)return onEvent(msg)
                clearTimeout(timer)
                ready=true
                lan.seat=msg.seat||2
                if(request.mode==='host')lan.hasPeer=addr=>seats.has(addr)
                lan.addr=address(lan.seat)
                lan.peer=msg.peer??address(1)
                lan.internet=request.mode==='internet'
                resolve(lan)
            }else{
                const row=decode(new Uint8Array(data))
                if(row&&waitingForReply&&row.ip===lan.peer&&row.src===request.target?.port){
                    waitingForReply=false
                    onEvent({firstReply:true})
                }
                if(row)lan.receive?.(row.src,row.dst,row.data,row.ip)
            }
        }
    })
}

export function desktopMenu(view,worker){
    const panel=document.createElement('dialog')
    panel.id='lan-rooms'
    panel.innerHTML=`<style>
    #lan-rooms {width:min(720px,90vw);color:#eee;border:1px solid #ab913c;background:#252525;font:16px Arial,sans-serif}
    #lan-rooms::backdrop {background:#0008}
    #lan-rooms h2 {margin:0 0 1em;color:#ffcb3c;letter-spacing:.08em;font-size:18px}
    #lan-rooms button {padding:.65em 1em;background:#393939;border:1px solid #89722b;color:#ffcb3c;font:inherit;cursor:pointer}
    #lan-rooms button:hover,#lan-rooms button[aria-pressed=true]{background:#725c27}
    #lan-rooms section {max-height:50vh;overflow:auto}
    #lan-rooms section button{display:block;width:100%;text-align:left;overflow-wrap:anywhere}
    #lan-rooms output{display:block;margin:1em 0}
    #lan-rooms footer{display:flex;justify-content:space-between}
    #lan-rooms button:disabled{opacity:.45}
    </style><h2>LOCAL SERVERS</h2><section></section><output role="status"></output>
    <footer><button>Back</button><button disabled>Join Server</button></footer>`
    document.body.append(panel)
    const [back,join]=panel.querySelectorAll('button')
    const list=panel.querySelector('section'),status=panel.querySelector('output')
    let scan,selected,generation=0
    function stop(){
        generation++
        scan?.close();scan=null
        panel.close();view.focus()
    }
    back.onclick=stop
    panel.oncancel=e=>{e.preventDefault();stop()}
    panel.onkeydown=e=>e.stopPropagation()
    panel.onkeyup=e=>e.stopPropagation()
    function update({rooms,error}){
        if(error){status.textContent=error;join.disabled=true;return}
        list.replaceChildren()
        if(!rooms.some(r=>r.id===selected))selected=null
        join.disabled=!selected
        status.textContent=rooms.length?'Select a local server.':'Looking for local servers…'
        for(const room of rooms){
            const b=document.createElement('button')
            b.textContent=[room.name,room.map,room.mode,room.players+'/'+room.limit].join('  ·  ')
            b.setAttribute('aria-pressed',String(room.id===selected))
            b.onclick=()=>{selected=room.id;update({rooms})}
            list.append(b)
        }
    }
    join.onclick=()=>{
        if(!selected)return
        sessionStorage.setItem('desktop-room',selected)
        stop();location.reload()
    }
    return {
        resume(){
            const localId=sessionStorage.getItem('desktop-room')
            sessionStorage.removeItem('desktop-room')
            return localId?{localId,join:true}:null
        },
        async open(kind){
            if(kind==='create'){worker.postMessage({type:'desktopHost'});return}
            if(kind!=='join'||panel.open)return
            const token=++generation
            panel.showModal()
            update({rooms:[]})
            try{
                const channel=await connectDesktop({mode:'list'},msg=>{if(token===generation)update(msg)})
                if(token!==generation)channel.close()
                else scan=channel
            }catch(e){if(token===generation)update({error:e.message})}
        },stop
    }
}

// Invoked in the local launcher after the navigation to a selected server.
// Never put the value on the room object (it goes through sessionStorage).
export function askInstallationValue(){
    const dialog=document.createElement('dialog')
    dialog.dataset.install=''
    const attrs='type="text" autocomplete="off" autocorrect="off" autocapitalize="off" spellcheck="false"'
    dialog.innerHTML=`<style>
    dialog[data-install]{box-sizing:border-box;width:min(540px,96vw);padding:clamp(10px,3vw,24px);background:#252525;color:#eee;border:1px solid #ab913c;font:16px/1.45 Arial}
    dialog[data-install]::backdrop{background:#111}
    dialog[data-install] strong{color:#ffcb3c;letter-spacing:.05em}
    dialog[data-install] section:not([hidden]){display:flex;gap:1%;align-items:center}
    dialog[data-install] input[type=text]{box-sizing:border-box;min-width:0;width:100%;padding:10px 0;text-align:center;font:bold clamp(13px,3.7vw,21px) monospace;background:#111;color:white;border:1px solid #89722b}
    dialog[data-install] input:focus{outline:2px solid #ffcb3c}
    dialog[data-install] button{border:1px solid #89722b;background:#393939;color:#ffcb3c;padding:10px 16px;font-weight:bold;cursor:pointer}
    </style><strong>BATTLEFIELD 2 · CD KEY</strong>
    <p data-help></p>
    <section>${Array.from({length:5},(_,i)=>`<input ${attrs} maxlength="4" aria-label="Group ${i+1} of 5">`).join('<span aria-hidden="true">-</span>')}</section>
    <input hidden ${attrs} aria-label="Original ergc value" data-original>
    <p><label><input type="checkbox"> Use an existing ergc value instead</label></p>
    <p>Visible on screen. ReBF2 won’t save this value.</p>
    <div style="display:flex;justify-content:space-between"><button>Skip</button><button>Continue</button></div>`
    const groups=dialog.querySelector('section'),fields=[...groups.querySelectorAll('input')]
    const original=dialog.querySelector('[data-original]'),raw=dialog.querySelector('[type=checkbox]')
    const help=dialog.querySelector('[data-help]'),[skip,apply]=dialog.querySelectorAll('button')
    raw.onchange=()=>{
        groups.hidden=raw.checked
        original.hidden=!raw.checked
        help.textContent=raw.checked?'Use your installation value exactly as stored.':'Enter four characters per box or paste the full key. Hyphens are optional.'
        const first=raw.checked?original:fields[0]
        first.focus()
    }
    for(const [i,field] of fields.entries()){
        field.oninput=()=>{
            field.setCustomValidity('')
            const value=field.value.replace(/[^a-z0-9]/gi,'').toUpperCase()
            if(field.value!==value)field.value=value
            if(value.length===4&&fields[i+1]){fields[i+1].focus();fields[i+1].select()}
        }
        field.onkeydown=e=>{
            if(e.key==='Backspace'&&!field.value&&i){
                e.preventDefault()
                fields[i-1].focus()
                fields[i-1].setSelectionRange(4,4)
            }
        }
        field.onpaste=e=>{
            const text=e.clipboardData.getData('text').trim()
            if(/^[a-z0-9]{1,4}$/i.test(text))return
            e.preventDefault()
            if(!/^[a-z0-9]{4}(?:-?[a-z0-9]{4}){4}$/i.test(text)){
                field.setCustomValidity('Paste four characters or the full 20-character key.')
                field.reportValidity()
                return
            }
            const key=text.replaceAll('-','').toUpperCase()
            fields.forEach((f,j)=>{f.value=key.slice(j*4,j*4+4);f.setCustomValidity('')})
            fields[4].focus()
        }
    }
    original.oninput=()=>original.setCustomValidity('')
    document.body.append(dialog)
    return new Promise(resolve=>{
        function finish(value){
            for(const f of [...fields,original])f.value=''
            dialog.close()
            dialog.remove()
            resolve(value?new TextEncoder().encode(value):null)
        }
        skip.onclick=()=>finish('')
        dialog.oncancel=e=>{e.preventDefault();finish('')}
        apply.onclick=()=>{
            if(raw.checked){
                original.setCustomValidity(/^[!-~]{0,255}$/.test(original.value)?'':'Use up to 255 characters without spaces.')
                if(original.reportValidity())finish(original.value)
                return
            }
            const key=fields.map(f=>f.value).join('')
            const incomplete=fields.find(f=>!/^[a-z0-9]{4}$/i.test(f.value))
            if(key&&incomplete){
                incomplete.setCustomValidity('Enter four letters or digits.')
                incomplete.reportValidity()
                return
            }
            finish(key.toUpperCase())
        }
        dialog.onkeydown=e=>{
            if(e.key==='Enter'&&e.target.type==='text'){e.preventDefault();apply.click()}
        }
        dialog.showModal()
        raw.onchange()
    })
}
