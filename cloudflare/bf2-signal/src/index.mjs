import {DurableObject} from 'cloudflare:workers'
import {group} from './group.mjs'
import {Directory} from './directory.mjs'

const status=(code,headers={})=>new Response(null,{status:code,headers:{'Cache-Control':'no-store',...headers}})
export default {
    async fetch(request,env){
        const url=new URL(request.url)
        if(url.pathname!=='/v1'||url.search)return status(404)
        if(request.method!=='GET'||request.headers.get('Upgrade')?.toLowerCase()!=='websocket')
            return status(426,{Upgrade:'websocket'})
        if(request.headers.get('Origin')!==env.SITE_ORIGIN)return status(403)
        if(!env.GROUP_SECRET||env.GROUP_SECRET.length<32)return status(503)
        const id=await group(request.headers.get('CF-Connecting-IP')||'',env.GROUP_SECRET)
        if(!id)return status(403)
        const room=env.DIRECTORY.get(env.DIRECTORY.idFromName(id))
        return room.fetch('https://directory/v1',{headers:{Upgrade:'websocket'}})
    }
}

export class NetworkDirectory extends DurableObject {
    constructor(ctx,env){
        super(ctx,env)
        this.directory=new Directory(ctx.getWebSockets(),metric=>{
            // Only fixed event names, counts and elapsed time may leave the object.
            if(env.LAN_METRICS==='1')console.log(metric)
        })
        this.sql=ctx.storage.sql
        this.sql.exec('CREATE TABLE IF NOT EXISTS admission (id INTEGER PRIMARY KEY, until_ms INTEGER, count INTEGER)')
        ctx.blockConcurrencyWhile(async()=>{
            this.at=await ctx.storage.getAlarm()??Infinity
        })
    }
    fetch(){
        const now=Date.now()
        if(this.directory.clients.size>=256)return status(429,{'Retry-After':'60'})
        // One row per network, independent of hibernation. No SDP, address,
        // room or participant identifiers are stored in the database.
        const row=this.sql.exec('SELECT * FROM admission WHERE id=1').toArray()[0]
        const reset=!row||row.until_ms<=now
        if(!reset&&row.count>=180)return status(429,{'Retry-After':String(Math.ceil((row.until_ms-now)/1000))})
        this.sql.exec('INSERT OR REPLACE INTO admission VALUES (1,?,?)',
            reset?now+60000:row.until_ms,reset?1:row.count+1)
        const [client,server]=Object.values(new WebSocketPair())
        this.ctx.acceptWebSocket(server)
        this.directory.accept(server,now)
        return new Response(null,{status:101,webSocket:client})
    }
    async schedule(){
        const next=this.directory.deadline()
        // Let an existing earlier alarm recheck extended leases. Heartbeats
        // only change the socket attachment and need no SQLite writes.
        // A past alarm may be stale after a runtime restart. Re-arm it.
        if(next===Infinity||(this.at>Date.now()&&next>=this.at))return
        this.at=next
        await this.ctx.storage.setAlarm(next)
    }
    async alarm(){
        this.at=Infinity
        this.directory.expire(Date.now())
        await this.schedule()
    }
    async webSocketMessage(ws,message){
        this.directory.message(ws,message,Date.now())
        await this.schedule()
    }
    webSocketClose(ws,code){
        this.directory.close(ws)
        ws.close(code===1000?1000:1001)
    }
    webSocketError(ws){
        this.directory.close(ws)
        ws.close(1011,'connection error')
    }
}
