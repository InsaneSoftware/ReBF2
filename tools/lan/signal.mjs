// Optional same-origin rendezvous. No persistent storage or packet relay.
import {randomBytes,randomInt} from 'node:crypto'
import {createServer} from 'node:http'
import {isIP} from 'node:net'
import {pathToFileURL} from 'node:url'

const token=()=>randomBytes(18).toString('hex')
const reject=message=>{throw Error(message)}
function description(text){
    if(typeof text!=='string'||text.length>24576||!/^([a-zA-Z0-9+/]+)={0,2}$/.test(text))
        reject('Invalid pairing text')
    return text
}

export function directory(now=Date.now){
    const rooms=new Map(),rates=new Map()
    function sweep(){
        const t=now()
        for(const [id,r] of rooms){
            if(r.expires<=t)rooms.delete(id)
            else for(const [ticket,p] of r.pending)if(p.expires<=t)r.pending.delete(ticket)
        }
        for(const [ip,bucket] of rates)if(bucket.end<=t)rates.delete(ip)
    }
    function dispatch(ip,{op,id,key,pin,offer,ticket,answer,seat,used}){
        sweep()
        if(!rates.has(ip)){
            if(rates.size>=4096)reject('Busy')
            rates.set(ip,{end:now()+60000,calls:0,misses:0})
        }
        const bucket=rates.get(ip)
        if(++bucket.calls>6000)reject('Please wait')
        const local=[...rooms.values()].filter(r=>r.ip===ip)
        if(op==='list')return local.map(r=>({id:r.id,used:r.used}))
        if(op==='create'){
            if(rooms.size>=128||local.length>=16)reject('Too many rooms')
            let id
            do{id=String(randomInt(100000,1000000))}while(rooms.has(id))
            const room={id,ip,key:token(),pin:String(randomInt(100000,1000000)),
                used:1,pending:new Map(),expires:now()+120000}
            rooms.set(id,room)
            return {id,key:room.key,pin:room.pin}
        }
        const r=rooms.get(id)
        if(op==='join'){
            if(bucket.misses>=20)reject('Please wait')
            if(!r||pin!==r.pin){bucket.misses++;reject('Check room number and PIN')}
            if(r.used+r.pending.size>=64)reject('Room full or busy')
            const ticket=token()
            r.pending.set(ticket,{offer:description(offer),expires:now()+45000})
            return {ticket}
        }
        if(!r)reject('Room expired')
        const request=r.pending.get(ticket)
        if(op==='poll'||op==='cancel'){
            if(!request)reject('Pairing expired')
            if(op==='cancel'){r.pending.delete(ticket);return {}}
            if(!request.answer)return {}
            return {answer:request.answer,seat:request.seat}
        }
        if(key!==r.key)reject('Room expired')
        if(op==='close'){rooms.delete(id);return {}}
        if(op==='host'){
            if(!Number.isInteger(used)||used<1||used>64)reject('Invalid count')
            r.used=used
            r.expires=now()+120000
            const waiting=[]
            for(const [ticket,p] of r.pending){
                if(!p.answer)waiting.push({ticket,offer:p.offer})
                if(waiting.length===4)break
            }
            return {waiting}
        }
        if(op==='answer'&&request&&!request.answer&&Number.isInteger(seat)&&seat>=2&&seat<=64){
            request.answer=description(answer)
            request.seat=seat
            delete request.offer
            return {}
        }
        reject('Pairing expired')
    }
    return {dispatch,sweep}
}

export function service(origin){
    const rooms=directory()
    const server=createServer(async(req,res)=>{
        res.setHeader('Cache-Control','no-store')
        res.setHeader('Content-Type','application/json')
        // Bound to loopback. Caddy overwrites this header with the connecting IP.
        const ip=req.headers['x-bf2-address']
        if(req.url!=='/bf2-signal'||req.method!=='POST'||req.headers.origin!==origin||
            !isIP(ip||'')||req.headers['content-type']!=='application/json')
            return res.writeHead(403).end('{}')
        const length=Number(req.headers['content-length'])
        if(!Number.isInteger(length)||length<2||length>26000)return res.writeHead(413).end('{}')
        try{
            let body=''
            for await(const chunk of req)body+=chunk
            res.end(JSON.stringify(rooms.dispatch(ip,JSON.parse(body))))
        }catch(e){
            res.writeHead(400).end(JSON.stringify({error:e.constructor===Error?e.message:'Invalid request'}))
        }
    })
    const timer=setInterval(rooms.sweep,15000)
    timer.unref()
    server.once('close',()=>clearInterval(timer))
    return server
}

if(process.argv[1]&&import.meta.url===pathToFileURL(process.argv[1]).href){
    const origin=process.env.BF2_ORIGIN||'https://retrogaming.dpdns.org'
    service(origin).listen(Number(process.env.PORT||8789),'127.0.0.1')
}
