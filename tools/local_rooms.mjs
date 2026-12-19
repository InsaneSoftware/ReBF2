import {networkInterfaces} from 'node:os'
import {createSocket} from 'node:dgram'
import {randomBytes,randomUUID} from 'node:crypto'
import {once} from 'node:events'
import {address,link,capacity} from '../web/lan.mjs'

const discoveryPort=47862,probe=0xfe00560a
const number=ip=>ip.split('.').reduce((v,b)=>v*256+Number(b),0)>>>0
const random=()=>randomBytes(16).toString('hex')
export function networks(interfaces=networkInterfaces()){
    const rows=[]
    for(const [name,entries] of Object.entries(interfaces)){
        if(/^(utun|tun|tap|wg|tailscale|docker|veth|vpn|ppp|awdl|llw)/i.test(name))continue
        for(const {family,address:ip,internal,netmask} of entries){
            if(internal||family!=='IPv4'||!privateIP(ip))continue
            const mask=number(netmask),base=number(ip)&mask
            if(mask>=0xfffffffe||mask<0xff000000)continue
            const broadcast=[24,16,8,0].map(n=>((base|~mask)>>>n)&255).join('.')
            if(privateIP(broadcast))rows.push({broadcast,allows:x=>privateIP(x)&&(number(x)&mask)===base&&x!==broadcast})
        }
    }
    return rows
}
function privateIP(x){return /^(10\.|192\.168\.|172\.(1[6-9]|2\d|3[01])\.)/.test(x)}

// Query the guest's own server. No game traffic leaves the machine for discovery.
export function statusProbe(events,ready){
    let id
    function query(type,extra=[]){
        events.receive(49151,29900,Buffer.from([254,253,type,...id,...extra]),probe)
    }
    return {
        poll(){id=randomBytes(4).map(x=>x&15);query(9)},
        accept({src,dst,data}){
            if(!id||src!==29900||dst!==49151||!data.subarray(1,5).equals(id))return
            if(data[0]===9){
                const challenge=data.subarray(5).toString().split('\0')[0]
                if(!/^-?\d{1,10}$/.test(challenge))return
                const key=Buffer.alloc(+challenge?4:0)
                if(key.length)key.writeInt32BE(Number(challenge)|0)
                query(0,[...key,255,255,255,1])
            }else if(data[0]===0){
                const fields=data.toString().split('\0')
                const field=name=>fields.includes(name)?fields[fields.indexOf(name)+1]?.slice(0,60):''
                if(!fields.includes('hostname')||!fields.includes('mapname'))return
                ready({name:field('hostname'),map:field('mapname'),mode:field('gametype'),
                    limit:Math.min(capacity,Number(field('maxplayers'))||capacity),players:Number(field('numplayers'))||0})
                id=null
            }
        }
    }
}

export function localRooms({port=discoveryPort,nets=networks(),bind='0.0.0.0'}={}){
    const listings=new Map()
    return async function open({mode,id},events){
        if(!['host','list','visit'].includes(mode))throw Error('Unknown bridge mode')
        const host=mode==='host',listing=mode==='list'
        const target=listings.get(id)
        if(!host&&!listing&&(!target||Date.now()-target.time>12000))throw Error('Room expired')
        const socket=createSocket('udp4')
        socket.bind(host?port:0,bind)
        try{await once(socket,'listening')}catch(e){socket.close();throw e}
        const peers=new Map(),bound=new Set()
        const room=randomUUID(),nonce=random()
        let closed=false,timer,ready,attempt=0,budget=4096
        const joined=Promise.withResolvers()
        const probeServer=statusProbe(events,row=>ready={...row,time:Date.now()})
        function write(remote,data){
            if(!closed&&socket.getSendQueueSize()<524288)socket.send(data,remote.port,remote.address,()=>{})
        }
        const tell=(r,msg)=>write(r,Buffer.from(JSON.stringify({v:'bf2-1',...msg})))
        function drop(seat){
            peers.delete(seat)
            if(host)events.notify({left:seat})
        }
        function attach(seat,remote,key,request){
            const other=host?seat:1
            const io=link(host?1:seat,bytes=>write(remote,Buffer.concat([Buffer.from([0]),Buffer.from(key,'hex'),bytes])),other)
            io.receive=(src,dst,data)=>events.receive(src,dst,data,address(other))
            const peer={remote,key,request,io,time:Date.now(),seat,confirmed:!host}
            peers.set(other,peer)
            if(host)events.notify({attached:seat})
            return peer
        }
        function match(remote){
            for(const p of peers.values())if(p.remote.address===remote.address&&p.remote.port===remote.port)return p
        }
        socket.on('error',()=>events.fail('LAN socket error'))
        socket.on('message',(data,r)=>{
            if(closed||data.length>1300||!nets.some(n=>n.allows(r.address))||--budget<0)return
            const peer=match(r)
            if(data[0]===0){
                if(!peer||data.length<25||data.subarray(1,17).toString('hex')!==peer.key)return
                peer.time=Date.now();peer.confirmed=true
                peer.io.accept(data.subarray(17))
                return
            }
            let msg
            try{msg=JSON.parse(data)}catch{return}
            if(msg?.v!=='bf2-1')return
            if(peer&&msg.key===peer.key){
                if(msg.op==='bye'){
                    drop(host?peer.seat:1)
                    if(!host)events.fail('Room closed')
                }else if(msg.op==='ping'){
                    peer.time=Date.now();peer.confirmed=true
                    if(host)tell(r,{op:'ping',key:peer.key})
                }
                return
            }
            if(host){
                if(!ready||Date.now()-ready.time>12000||!/^[0-9a-f]{32}$/.test(msg.nonce))return
                if(msg.op==='find'){
                    const {name,map,mode,limit,players}=ready
                    tell(r,{op:'room',nonce:msg.nonce,id:room,name,map,mode,limit,players})
                }else if(msg.op==='join'&&msg.id===room){
                    if(peer&&peer.request!==msg.nonce)return
                    let seat=2
                    while(peers.has(seat))seat++
                    if(!peer&&(seat>capacity||peers.size+1>=ready.limit||ready.players>=ready.limit))
                        return tell(r,{op:'full',nonce:msg.nonce})
                    const p=peer||attach(seat,r,random(),msg.nonce)
                    tell(r,{op:'accept',nonce:msg.nonce,seat:p.seat,token:p.key})
                }
            }else if(msg.nonce===nonce&&r.port===port){
                if(listing&&msg.op==='room'&&/^[0-9a-f-]{36}$/.test(msg.id)&&
                    [msg.name,msg.map,msg.mode].every(x=>typeof x==='string'&&x.length<=60)&&
                    [msg.limit,msg.players].every(x=>Number.isInteger(x)&&x>=0&&x<=capacity)){
                    if(listings.size>=128&&!listings.has(msg.id))return
                    const prev=listings.get(msg.id)
                    if(prev&&prev.address!==r.address&&Date.now()-prev.time<8000)return
                    listings.set(msg.id,{address:r.address,port,time:Date.now(),row:msg})
                    publish()
                }else if(!listing&&r.address===target.address&&!peers.size){
                    if(msg.op==='full')joined.reject(Error('Room full'))
                    if(msg.op==='accept'&&Number.isInteger(msg.seat)&&msg.seat>=2&&msg.seat<=capacity&&
                        typeof msg.token==='string'&&/^[0-9a-f]{32}$/.test(msg.token)){
                        attach(msg.seat,r,msg.token)
                        tell(r,{op:'ping',key:msg.token})
                        joined.resolve(msg.seat)
                    }
                }
            }
        })
        function publish(){
            for(const [key,item] of listings)if(Date.now()-item.time>8000)listings.delete(key)
            events.notify({rooms:[...listings.values()].map(x=>x.row)})
        }
        function tick(){
            budget=4096
            if(host){
                if(bound.has(29900)&&bound.has(16567))probeServer.poll()
                for(const [seat,p] of peers)if(Date.now()-p.time>(p.confirmed?15000:6000))drop(seat)
            }else if(listing){
                publish()
                for(const n of nets)tell({address:n.broadcast,port},{op:'find',nonce})
            }else if(peers.size){
                const p=peers.get(1)
                if(Date.now()-p.time>15000)events.fail('Host unreachable')
                else tell(target,{op:'ping',key:p.key})
            }else if(attempt++<2)tell(target,{op:'join',id,nonce})
            else joined.reject(Error('Room unreachable'))
        }
        function close(){
            if(closed)return
            closed=true
            clearInterval(timer)
            // dgram.close() can discard pending sends, including the seat release.
            let pending=peers.size
            if(!pending)return socket.close()
            for(const {remote,key} of peers.values()){
                const bye=Buffer.from(JSON.stringify({v:'bf2-1',op:'bye',key}))
                socket.send(bye,remote.port,remote.address,()=>{if(!--pending)socket.close()})
            }
        }
        try{
            if(listing)socket.setBroadcast(true)
            tick()
            timer=setInterval(tick,2000)
            const seat=host?1:listing?0:await joined.promise
            return {
                info:{seat},
                control(msg){
                    if(!host)return
                    if(msg.bound===29900||msg.bound===16567)bound.add(msg.bound)
                    if(bound.delete(msg.release)){
                        ready=null
                        for(const [seat,p] of peers){tell(p.remote,{op:'bye',key:p.key});drop(seat)}
                    }
                },
                send(packet){
                    const {src,dst,ip,data}=packet
                    if(host&&ip===probe)return probeServer.accept(packet)
                    const broadcast=ip===0xffffffff||ip===0xff00560a
                    for(const [seat,p] of peers)if(broadcast||ip===address(seat))p.io.send(src,dst,data)
                },
                close
            }
        }catch(e){close();throw e}
    }
}
