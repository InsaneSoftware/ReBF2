// A room belongs to the host socket. A pending ticket belongs to a single
// visitor socket. Only compact metadata survives hibernation, never SDP.
const lease=90000, invitation=45000
const fail=code=>{throw new Fault(code)}
class Fault extends Error {}
function text(value,max){
    if(typeof value!=='string'||!value.trim()||value.length>max||/[\x00-\x1f\x7f]/.test(value))fail('invalid')
    return value.trim()
}
function metadata({name,map,mode,capacity,status='ready'}){
    if(!Number.isInteger(capacity)||capacity<2||capacity>64||!['ready','loading'].includes(status))fail('invalid')
    return {name:text(name,48),map:text(map,48),mode:text(mode,24),capacity,status}
}
function description(encoded,type){
    if(typeof encoded!=='string'||encoded.length>24576)fail('invalid')
    let value
    try{value=JSON.parse(atob(encoded))}catch{fail('invalid')}
    if(value?.type!==type||typeof value.sdp!=='string'||!value.sdp.includes('webrtc-datachannel')||
        !/^m=application /m.test(value.sdp)||/^m=(?!application )/m.test(value.sdp))fail('invalid')
    return encoded
}
function send(ws,message){
    try{ws.send(JSON.stringify(message))}catch{/* Close events or leases reclaim the session. */}
}

export class Directory {
    constructor(sockets=[],metric=()=>{}){
        this.metric=metric
        this.clients=new Map(sockets.map(ws=>[ws,ws.deserializeAttachment()]))
    }
    accept(ws,now){
        const state={until:now+60000,calls:0,joins:0,changes:0}
        this.clients.set(ws,state)
        ws.serializeAttachment(state)
    }
    list(){
        const rooms=[]
        for(const {room} of this.clients.values())if(room){
            rooms.push({id:room.id,...room.info,used:1+room.live.length})
        }
        return {op:'rooms',rooms}
    }
    publish(){
        const msg=this.list()
        for(const [ws,state] of this.clients)if(state.listening)send(ws,msg)
    }
    host(id){
        for(const [ws,s] of this.clients)if(s.room&&s.room.id===id)return ws
    }
    pending(id){
        return [...this.clients].filter(([,s])=>s.pending&&s.pending.id===id)
    }
    cancel(ws,reason){
        const s=this.clients.get(ws),p=s.pending
        this.metric({event:'pair',result:reason})
        delete s.pending
        ws.serializeAttachment(s)
        const msg={op:'cancelled',ticket:p.ticket,seat:p.seat,reason}
        send(ws,msg)
        const host=this.host(p.id)
        if(host)send(host,msg)
    }
    removeRoom(ws,reason){
        const s=this.clients.get(ws)
        for(const [peer] of this.pending(s.room.id))this.cancel(peer,reason)
        this.metric({event:'room',delta:-1})
        delete s.room
        ws.serializeAttachment(s)
        send(ws,{op:'closed',reason})
    }
    close(ws){
        const s=this.clients.get(ws)
        if(!s)return
        if(s.pending)this.cancel(ws,'left')
        const hosted=!!s.room
        if(hosted)this.removeRoom(ws,'closed')
        this.clients.delete(ws)
        if(hosted)this.publish()
    }
    expire(now){
        let changed=false
        for(const [ws,s] of this.clients){
            if(s.room?.expires<=now){this.removeRoom(ws,'expired');changed=true}
            if(s.pending?.expires<=now)this.cancel(ws,'expired')
        }
        if(changed)this.publish()
    }
    deadline(){
        let at=Infinity
        for(const s of this.clients.values())at=Math.min(at,s.room?.expires??Infinity,s.pending?.expires??Infinity)
        return at
    }
    message(ws,raw,now){
        const s=this.clients.get(ws)
        if(!s)return
        this.expire(now)
        if(typeof raw!=='string'||raw.length>26000||new TextEncoder().encode(raw).length>26000){
            this.close(ws)
            return ws.close(1009,'invalid frame')
        }
        if(s.until<=now)Object.assign(s,{until:now+60000,calls:0,joins:0,changes:0})
        if(++s.calls>240){
            this.close(ws)
            return ws.close(1008,'rate limited')
        }
        try{
            let msg
            try{msg=JSON.parse(raw)}catch{fail('invalid')}
            if(!msg||typeof msg.op!=='string')fail('invalid')
            if(['publish','update','subscribe'].includes(msg.op)&&++s.changes>20)fail('limited')
            this.dispatch(ws,s,msg,now)
        }catch(e){
            if(!(e instanceof Fault))throw e
            send(ws,{op:'error',code:e.message,retryAfter:e.message==='limited'?s.until-now:undefined})
        }finally{
            ws.serializeAttachment(s)
        }
    }
    dispatch(ws,s,m,now){
        const room=s.room
        switch(m.op){
        case 'subscribe':
            if(room||s.listening)fail('state')
            s.listening=true
            return send(ws,this.list())
        case 'unsubscribe':
            s.listening=false
            if(s.pending)this.cancel(ws,'cancel')
            return
        case 'publish': {
            if(room||s.pending||s.listening)fail('state')
            if(this.list().rooms.length>=16)fail('busy')
            const info=metadata(m)
            // During re-publication the host still owns any open DataChannels.
            const occupied=m.occupied??[]
            if(!Array.isArray(occupied)||occupied.length>=info.capacity||
               new Set(occupied).size!==occupied.length||
               occupied.some(n=>!Number.isInteger(n)||n<2||n>64))fail('invalid')
            s.room={id:crypto.randomUUID(),info,expires:now+lease,live:occupied.map(n=>[n,0]),serial:0}
            this.metric({event:'room',delta:1})
            send(ws,{op:'published',id:s.room.id,lease})
            return this.publish()
        }
        case 'renew':
            if(!room||room.id!==m.id)fail('closed')
            room.expires=now+lease
            return send(ws,{op:'renewed',lease})
        case 'update': {
            if(!room||room.id!==m.id)fail('closed')
            const info=metadata(m)
            if(info.capacity<=room.live.length)fail('full')
            for(const [peer] of this.pending(room.id))this.cancel(peer,'changed')
            room.info=info
            return this.publish()
        }
        case 'close':
            if(!room||room.id!==m.id)fail('closed')
            this.removeRoom(ws,'closed')
            return this.publish()
        case 'join': {
            if(room||!s.listening||s.pending)fail('state')
            if(++s.joins>12)fail('limited')
            const owner=this.host(m.id)
            if(!owner)fail('closed')
            const r=this.clients.get(owner).room,waiting=this.pending(r.id)
            if(r.info.status!=='ready')fail('loading')
            if(r.live.length+waiting.length+1>=r.info.capacity)fail('full')
            if(waiting.length>=8)fail('busy')
            const offer=description(m.offer,'offer')
            const taken=new Set([...r.live.map(([n])=>n),...waiting.map(([,v])=>v.pending.seat)])
            let seat=2
            while(taken.has(seat))seat++
            const ticket=crypto.randomUUID()
            s.pending={id:r.id,seat,ticket,expires:now+invitation}
            send(ws,{op:'pending',ticket,seat,ttl:invitation})
            return send(owner,{op:'offer',id:r.id,ticket,seat,offer,ttl:invitation})
        }
        case 'cancel':
            if(!s.pending||s.pending.ticket!==m.ticket)fail('ticket')
            return this.cancel(ws,'cancel')
        case 'answer':
        case 'reject':
        case 'confirm': {
            if(!room||room.id!==m.id)fail('closed')
            const pair=this.pending(room.id).find(([,v])=>v.pending.ticket===m.ticket)
            if(!pair||pair[1].pending.seat!==m.seat)fail('ticket')
            const [peer,v]=pair,p=v.pending
            if(m.op==='reject')return this.cancel(peer,'rejected')
            if(m.op==='answer'){
                if(p.answered)fail('ticket')
                const answer=description(m.answer,'answer')
                p.answered=true
                peer.serializeAttachment(v)
                return send(peer,{op:'answer',ticket:p.ticket,seat:p.seat,answer})
            }
            if(!p.answered)fail('state')
            this.metric({event:'pair',result:'confirmed',ms:Math.max(0,now-p.expires+invitation)})
            delete v.pending
            v.listening=false
            peer.serializeAttachment(v)
            room.live.push([p.seat,++room.serial])
            send(ws,{op:'confirmed',ticket:p.ticket,seat:p.seat,generation:room.serial})
            send(peer,{op:'confirmed',ticket:p.ticket,seat:p.seat})
            return this.publish()
        }
        case 'release': {
            if(!room||room.id!==m.id)fail('closed')
            const i=room.live.findIndex(([n,g])=>n===m.seat&&g===m.generation)
            if(i<0)fail('seat')
            room.live.splice(i,1)
            return this.publish()
        }
        default:fail('invalid')
        }
    }
}
