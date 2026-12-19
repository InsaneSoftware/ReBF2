import {encode,decode} from './transport.mjs'
import {address} from './lan.mjs'

export function connectDesktop(request,onEvent=()=>{},Socket=WebSocket,url=new URL('bridge',import.meta.url)){
    return new Promise((resolve,reject)=>{
        const socket=new Socket(url)
        socket.binaryType='arraybuffer'
        const seats=new Set([0xfe00560a])
        let ready=false,closed=false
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
    dialog.style.cssText='max-width:min(420px,85vw);background:#252525;color:#eee;border:1px solid #ab913c;font:16px/1.45 Arial;padding:24px'
    dialog.innerHTML=`<style>
    dialog[data-install]::backdrop{background:#111}
    dialog[data-install] button{border:1px solid #89722b;background:#393939;color:#ffcb3c;padding:10px 16px;font-weight:bold;cursor:pointer}
    </style><label style="color:#ffcb3c;font-weight:bold">BATTLEFIELD 2 · CD KEY
    <input type="password" maxlength="255" autocomplete="off" spellcheck="false" autofocus
      style="display:block;box-sizing:border-box;width:100%;margin-top:14px;padding:10px;background:#111;color:white;border:1px solid #89722b"></label>
    <p>Optional for Internet play. Use your own BF2 installation’s ergc value. ReBF2 won’t save it. The game handles server verification.</p>
    <div style="display:flex;justify-content:space-between"><button>Skip</button><button>Continue</button></div>`
    dialog.dataset.install=''
    const field=dialog.querySelector('input'),[skip,apply]=dialog.querySelectorAll('button')
    document.body.append(dialog)
    return new Promise(resolve=>{
        function finish(value){
            field.value=''
            dialog.close()
            dialog.remove()
            resolve(value?new TextEncoder().encode(value):null)
        }
        skip.onclick=()=>finish('')
        dialog.oncancel=e=>{e.preventDefault();finish('')}
        apply.onclick=()=>{
            field.setCustomValidity(/^[!-~]*$/.test(field.value)?'':'Use a single value without spaces.')
            if(field.reportValidity())finish(field.value)
        }
        field.onkeydown=e=>{if(e.key==='Enter')apply.click()}
        dialog.showModal()
    })
}
