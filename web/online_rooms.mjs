import {localPeer} from './rtc.mjs'
import {link,statusProbe} from './lan.mjs'

const endpoint='wss://bf2-signal.19930724.xyz/v1'

// A socket owns subscriptions and reservations, never established game links.
function directory(url,opened,message,lost){
    let ws,timer,deadline,delay=1000
    function send(op,data){
        if(ws?.readyState===1)ws.send(JSON.stringify({...data,op}))
    }
    function close(){
        clearTimeout(timer)
        clearTimeout(deadline)
        const old=ws
        ws=null
        old?.close()
    }
    function reconnect(min=0){
        close()
        timer=setTimeout(connect,Math.max(min,delay))
        delay=Math.min(60000,delay*2)
        lost()
    }
    function connect(){
        const socket=ws=new WebSocket(url)
        deadline=setTimeout(reconnect,15000)
        socket.onopen=()=>{if(socket===ws)opened(send)}
        socket.onclose=e=>{if(socket===ws)reconnect(e.code===1008?60000:0)}
        socket.onmessage=e=>{
            if(socket!==ws)return
            const m=JSON.parse(e.data)
            if(m.op==='error'&&m.code==='limited')return reconnect(m.retryAfter)
            if(m.op==='rooms'||m.op==='published'){
                clearTimeout(deadline)
                delay=1000
            }
            message(m)
        }
    }
    connect()
    return {send,close,reconnect}
}

const clean=(text,n)=>text?.replace(/[\x00-\x1f\x7f\u202a-\u202e\u2066-\u2069]/g,' ').trim().slice(0,n)
export function onlineHost({attach,detach,status,url=endpoint}){
    const live=new Map(),pending=new Map()
    let socket,id,info,sent,renew,deadline,occupied
    function drop(p){
        p.peer.close()
        clearTimeout(p.timer)
        if(live.get(p.seat)===p){
            live.delete(p.seat)
            detach(p.seat)
            if(id)socket.send('release',{id,seat:p.seat,generation:p.generation})
        }else if(pending.delete(p.ticket)&&id)socket.send('reject',{id,...p.key})
    }
    function reset(){
        clearInterval(renew)
        clearTimeout(deadline)
        id=null
        for(const p of pending.values())drop(p)
    }
    function invite({ticket,seat,offer,ttl}){
        const key={ticket,seat}
        if(live.has(seat))return socket.send('reject',{id,...key})
        // Both peers gather additional candidates only on a retry. Older
        // hosts ignore this optional flag and can still answer the offer.
        let stun=false
        try{stun=JSON.parse(atob(offer)).stun===true}catch{return socket.send('reject',{id,...key})}
        const p={ticket,seat,key}
        p.peer=localPeer(false,port=>{
            p.port=port
            socket.send('confirm',{id,...key})
        },()=>drop(p),stun)
        pending.set(ticket,p)
        p.timer=setTimeout(()=>drop(p),ttl)
        p.peer.describe(offer).then(answer=>{
            if(pending.has(ticket))socket.send('answer',{id,...key,answer})
        }).catch(()=>drop(p))
    }
    function update(){
        if(id&&JSON.stringify(info)!==JSON.stringify(sent)){
            socket.send('update',{id,...info})
            sent=info
        }
    }
    function message(m){
        const p=pending.get(m.ticket)
        switch(m.op){
        case 'published':
            id=m.id
            for(const seat of occupied)if(!live.has(seat))socket.send('release',{id,seat,generation:0})
            status('Local server listed')
            update()
            renew=setInterval(()=>{
                socket.send('renew',{id})
                deadline=setTimeout(()=>socket.reconnect(),15000)
            },30000)
            return
        case 'renewed':return clearTimeout(deadline)
        case 'offer':return invite(m)
        case 'confirmed':
            if(!p)return socket.send('release',{id,seat:m.seat,generation:m.generation})
            pending.delete(p.ticket)
            clearTimeout(p.timer)
            p.generation=m.generation
            live.set(p.seat,p)
            return attach(p.seat,p.port)
        case 'cancelled':
            if(p){pending.delete(p.ticket);drop(p)}
            return
        case 'error':
            if(['ticket','seat'].includes(m.code))return
        case 'closed':socket.reconnect()
        }
    }
    function close(){
        if(id)socket.send('close',{id})
        socket?.close()
        socket=null
        reset()
        for(const p of live.values())drop(p)
    }
    return {close,publish(row){
        if(!row)return close()
        info={name:clean(row.name,48)||'Battlefield 2',map:clean(row.map,48)||'Unknown',
            mode:clean(row.mode,24)||'BF2',capacity:Math.max(live.size+1,row.limit),status:row.status}
        if(socket)return update()
        socket=directory(url,send=>{
            for(const p of live.values())p.generation=0
            sent=info
            occupied=[...live.keys()]
            send('publish',{...info,occupied})
        },message,()=>{
            reset()
            status('Reconnecting to local directory…')
        })
    }}
}

// Query over the selected DataChannel before handing the port to the game
// Worker. The BF2 command line then connects to the game port (16567).
function verify(port,seat,ready){
    const lan=link(seat,bytes=>port.postMessage(bytes,[bytes.buffer]))
    const query=statusProbe({receive:(...args)=>lan.send(...args)},ready)
    lan.receive=(src,dst,data)=>query.accept({src,dst,data})
    port.onmessage=({data})=>{
        if(data===null)return
        port.postMessage(null)
        lan.accept(data)
    }
    query.poll()
    return setInterval(()=>query.poll(),2000)
}

export function onlineVisitor({selected,list,status,connected,disconnected,url=endpoint}){
    let rooms=[],attempt,tries=0,playing=false,failure
    const socket=directory(url,send=>send('subscribe'),message,()=>{
        rooms=[]
        list(rooms)
        if(attempt){
            cancel()
            if(tries>=2){selected=null;failure='Directory connection lost during pairing.'}
        }
        status('Reconnecting to local directory…')
    })
    function cancel(){
        const a=attempt
        attempt=null
        if(!a)return
        if(a.ticket&&!a.confirmed)socket.send('cancel',{ticket:a.ticket})
        clearTimeout(a.timer)
        clearInterval(a.query)
        a.peer?.close()
    }
    function fail(reason,retry=false){
        if(playing){disconnected();return}
        cancel()
        if(retry&&tries===1&&available())return start(true)
        selected=null
        failure=reason
        list(rooms)
        status(reason)
    }
    function available(){
        return rooms.some(r=>r.id===selected&&r.status==='ready'&&r.used<r.capacity)
    }
    function check(a){
        if(!a.port||!a.confirmed||a.query)return
        socket.close()
        status('Checking Battlefield 2 server…')
        clearTimeout(a.timer)
        a.timer=setTimeout(()=>failQuery(a),15000)
        a.query=verify(a.port,a.seat,row=>{
            if(attempt!==a||!row.map||!row.name)return
            clearTimeout(a.timer)
            clearInterval(a.query)
            a.port.onmessage=null
            playing=true
            connected({rtc:true,seat:a.seat,port:a.port,join:true})
        })
    }
    function failQuery(a){
        if(a!==attempt)return
        cancel()
        if(tries>=2){
            selected=null
            failure='WebRTC connected, but Battlefield 2 did not answer the server query (UDP 29900).'
        }
        socket.reconnect()
    }
    function start(stun=false){
        const a=attempt={}
        tries++
        status(stun?'Retrying with Cloudflare STUN…':'Connecting directly…')
        function timeout(){
            if(attempt!==a)return
            if(a.query&&!playing)return failQuery(a)
            if(playing)return disconnected()
            if(a.port)return fail('WebRTC opened, but the host did not confirm the seat.',true)
            if(a.answered)return fail('WebRTC direct connection failed. Check LAN access, firewall and Wi-Fi isolation on both computers.',true)
            fail('Unable to connect to this room. No response from the host.',true)
        }
        a.timeout=timeout
        a.timer=setTimeout(timeout,45000)
        try{
            a.peer=localPeer(true,port=>{a.port=port;check(a)},timeout,stun)
        }catch{
            return fail('WebRTC is unavailable in this browser.')
        }
        a.peer.describe().then(offer=>{
            if(attempt!==a)return
            socket.send('join',{id:selected,offer})
            status('Waiting for the host to answer…')
        }).catch(()=>{
            if(attempt===a)fail('No usable WebRTC candidate. Check browser network access.',true)
        })
    }
    function message(m){
        const a=attempt
        if(m.op==='rooms'){
            rooms=m.rooms
            if(a)return
            list(rooms)
            if(selected){
                if(available()){list([]);return start()}
                return fail('Room closed, loading or full.')
            }
            if(failure)return status(failure)
            return status(rooms.length?'Select a local server.':'No local servers found yet.')
        }
        if(!a)return
        if(m.op==='error'&&m.code==='ticket'&&!a.ticket)return
        if(m.op==='error')return fail('Cannot join this room · '+m.code)
        if(m.op==='pending'){a.ticket=m.ticket;a.seat=m.seat;return}
        if(m.ticket!==a.ticket)return
        if(m.op==='cancelled'){
            // The directory has already freed this seat. A second cancel
            // produces a ticket error that can race the next attempt.
            a.ticket=null
            if(m.reason==='expired'||m.reason==='rejected'&&(a.answered||tries===1))return a.timeout()
            return fail(m.reason==='rejected'?'Host could not open WebRTC. Check host network access.':
                'Room closed or changed during pairing.')
        }
        if(m.op==='answer'){
            a.answered=true
            status('Host answered. Establishing WebRTC…')
            a.peer.answer(m.answer).catch(()=>{
                if(attempt===a)fail('Browser could not apply the WebRTC answer.',true)
            })
        }
        if(m.op==='confirmed'){a.confirmed=true;check(a)}
    }
    return {stats:()=>playing?attempt?.peer?.stats():undefined,close(){cancel();socket.close()}}
}
