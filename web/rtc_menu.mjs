import {roomHost,visitor,signal} from './rtc_room.mjs'
import {playerName} from './profiles.mjs'
import {capacity} from './lan.mjs'

const storageKey='bf2-local-join'
export function localMenu(view,worker){
    const directory=document.documentElement.hasAttribute('data-library')||location.pathname.endsWith('/index.html')
    const panel=document.createElement('dialog')
    panel.id='bf2-local'
    panel.innerHTML=`<style>
    #bf2-local{width:min(490px,88vw);max-height:82vh;overflow:auto;padding:20px;background:#252525;color:#eee;
      border:1px solid #b49846;font:15px/1.45 Arial,sans-serif;box-shadow:0 16px 60px #0009}
    #bf2-local::backdrop{background:#0007}
    #bf2-local h2{font-size:18px;letter-spacing:.1em;color:#ffcc40;margin:0 0 12px}
    #bf2-local button,#bf2-local input,#bf2-local textarea{color:#fff;background:#393939;border:1px solid #887535;
      font:inherit;padding:8px 12px;box-sizing:border-box;margin:4px 4px 4px 0}
    #bf2-local button{font-weight:bold;color:#ffcc40;cursor:pointer}
    #bf2-local button:hover{background:#584925}
    #bf2-local button:disabled{opacity:.5}
    #bf2-local input{width:44%}
    #bf2-local textarea{width:100%;font:13px monospace;resize:vertical}
    #bf2-local output{display:block;margin:12px 0;color:#ffcc40}
    #bf2-local p{margin:8px 0}
    #bf2-local hr{border:0;border-top:1px solid #666;margin:16px 0}
    </style><h2></h2><div></div><output aria-live="polite"></output><footer></footer>`
    document.body.append(panel)
    const body=panel.querySelector('div'),footer=panel.querySelector('footer')
    let host,guest,summary,waiting=false,generation=0
    function status(text){panel.querySelector('output').textContent=text}
    function add(tag,text,parent=body){
        const node=document.createElement(tag)
        node.textContent=text
        parent.append(node)
        return node
    }
    function button(text,action,parent=body){
        const b=add('button',text,parent)
        b.onclick=async()=>{
            b.disabled=true
            try{await action()}catch(e){status(e.message)}
            finally{b.disabled=false}
        }
        return b
    }
    function show(title){
        generation++
        panel.querySelector('h2').textContent=title
        body.replaceChildren()
        footer.replaceChildren()
        status('')
        if(!panel.open)panel.showModal()
        return generation
    }
    function hide(){
        panel.close()
        view.focus()
    }
    function stop(){
        panel.close()
        host?.close()
        guest?.close()
        host=guest=null
    }
    function leave(){stop();location.reload()}
    function cancel(){
        if(waiting)leave()
        else hide()
    }
    panel.oncancel=e=>{e.preventDefault();cancel()}
    window.addEventListener('pagehide',stop,{once:true})
    window.addEventListener('keydown',e=>{
        if(e.code!=='F7'||e.repeat||document.pointerLockElement||(!host&&!guest&&!panel.open))return
        e.preventDefault()
        e.stopPropagation()
        if(panel.open)cancel()
        else if(guest)guestInfo()
        else if(host)create()
        else join()
    },true)
    function textBox(label,readOnly=false){
        const box=add('textarea','')
        box.placeholder=label
        box.setAttribute('aria-label',label)
        box.readOnly=readOnly
        box.maxLength=26000
        box.rows=2
        return box
    }
    function copy(box){
        button('Copy',async()=>{
            box.select()
            try{await navigator.clipboard.writeText(box.value);status('Copied. Share only with your player.')}
            catch{status('Copy the selected text manually.')}
        })
    }
    function update(text){
        if(!host||!summary?.isConnected)return
        const r=host.room
        summary.textContent=(r?'Room '+r.id+' · PIN '+r.pin+' · ':'')+host.count()+' / '+capacity+' connected'
        status(text)
    }
    function startHost(){
        if(host)return
        worker.postMessage({type:'rtcHost'})
        host=roomHost({
            attach:(seat,port)=>worker.postMessage({type:'rtcHost',seat,port},[port]),
            detach:seat=>worker.postMessage({type:'rtcHost',seat}),update
        })
    }
    function networkStats(room){
        const output=add('div','')
        button('Network stats',async()=>{
            const rows=await room.stats()
            output.replaceChildren()
            for(const row of rows)add('p',row,output)
            if(!rows.length)output.textContent='No connected visitors.'
        },footer)
    }
    let lastAnswer=''
    function create(){
        if(guest)return guestInfo()
        startHost()
        show('CREATE LOCAL · WEBRTC')
        summary=add('b','')
        add('p','Continue to select a map and start the server. Press F7 in the menu to invite players once the map is ready.')
        const publish=button('Publish room',async()=>{
            await host.publish()
            update('Share your PIN privately. Start the server before guests join.')
        })
        publish.hidden=!directory
        add('hr','')
        add('p','Manual pairing · Paste one visitor’s offer at a time. Share each answer privately.')
        const offer=textBox('Visitor offer')
        const reply=textBox('Host answer',true)
        reply.value=lastAnswer
        button('Make answer',async()=>{
            reply.value=lastAnswer=''
            const result=await host.accept(offer.value)
            reply.value=lastAnswer=result.seat+'.'+result.answer
            offer.value=''
            update('Send the answer back within two minutes.')
        })
        copy(reply)
        button('Continue to map setup',hide,footer)
        button('Close room',()=>{
            if(host){
                if(host.count()>1&&!confirm('Disconnect all visitors and close this room?'))return
                host.close()
                worker.postMessage({type:'rtcHost',close:true})
                host=null
                lastAnswer=''
            }
            hide()
        },footer)
        networkStats(host)
        update('')
    }
    function join(){
        if(guest)return
        if(host&&host.count()===1&&!host.room&&!lastAnswer){
            host.close()
            worker.postMessage({type:'rtcHost',close:true})
            host=null
        }
        if(host)return create()
        const current=show('JOIN LOCAL · WEBRTC')
        add('p','Join after the host starts the map. Pairing restarts BF2 with a separate player profile.')
        const directoryFields=add('div','')
        directoryFields.hidden=!directory
        const list=add('div','',directoryFields)
        const id=add('input','',directoryFields),pin=add('input','',directoryFields)
        id.placeholder='Room number'
        pin.placeholder='Private PIN'
        pin.type='password'
        for(const field of [id,pin]){
            field.maxLength=6
            field.inputMode='numeric'
            field.setAttribute('aria-label',field.placeholder)
        }
        function restart(value){
            sessionStorage.setItem(storageKey,JSON.stringify(value))
            location.reload()
        }
        button('Join',()=>{
            if(!/^\d{6}$/.test(id.value)||!/^\d{6}$/.test(pin.value))throw Error('Enter a six-digit room number and PIN.')
            restart({id:id.value,pin:pin.value})
        },directoryFields)
        async function refresh(){
            list.textContent='Looking for local rooms…'
            try{
                const rooms=await signal('list')
                if(current!==generation)return
                list.textContent=rooms.length?'':'No rooms found. Enter a room number or pair manually.'
                for(const room of rooms){
                    button('Room '+room.id+' · '+room.used+'/'+capacity,()=>{
                        id.value=room.id;pin.focus()
                    },list).disabled=room.used>=capacity
                }
            }catch{list.textContent='Directory unavailable. Use manual pairing.'}
        }
        button('Refresh',refresh,directoryFields)
        button('Pair manually',()=>restart({manual:true}))
        button('Back to game',hide,footer)
        if(directory)refresh()
    }
    function guestInfo(){
        show('LOCAL CONNECTION')
        add('p','Sign in with the paired profile, then Multiplayer → Join Local → Update Server List. Select the server and click Join Server. Leave the room to switch profiles.')
        button('Continue',hide,footer)
        button('Leave room',leave,footer)
        networkStats(guest)
    }
    async function resume(){
        const saved=sessionStorage.getItem(storageKey)
        if(!saved)return null
        sessionStorage.removeItem(storageKey)
        const room=JSON.parse(saved)
        waiting=true
        show('JOIN LOCAL · WEBRTC')
        button('Cancel',leave,footer)
        const ready=Promise.withResolvers()
        function failed(reason){
            waiting=true
            show('LOCAL CONNECTION CLOSED')
            status(reason)
            button('Return to game',leave,footer)
        }
        try{
            guest=visitor({connected:({seat,port})=>{
                waiting=false
                hide()
                ready.resolve({rtc:true,seat,port})
                const hint=add('div','Paired as '+playerName(seat)+' · Sign in, then Multiplayer → Join Local → Update Server List · F7 for help',document.body)
                hint.style.cssText='position:fixed;bottom:6%;left:50%;transform:translateX(-50%);background:#171717ed;color:#ffcf44;padding:10px;font:14px Arial;pointer-events:none;text-align:center;z-index:4'
                view.addEventListener('mousedown',()=>hint.remove(),{once:true})
                setTimeout(()=>hint.remove(),90000)
            },failed})
            if(room.manual){
                add('p','Send this offer privately to the host. Paste the answer below.')
                const offer=textBox('Your offer',true)
                copy(offer)
                const answer=textBox('Host answer')
                button('Connect',async()=>{
                    const [seat,data]=answer.value.trim().split('.')
                    await guest.answer({seat:Number(seat),answer:data})
                    status('Connecting…')
                })
                offer.value=await guest.offer()
            }else{
                status('Waiting for room '+room.id+'…')
                await guest.join(room)
            }
        }catch(e){failed(e.message)}
        return ready.promise
    }
    return {resume,open(kind){
        // Let BF2 poll the native button release before the dialog takes focus.
        setTimeout(()=>{if(kind==='create')create();else join()},100)
    },stop}
}
