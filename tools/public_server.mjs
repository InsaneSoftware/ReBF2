import {directory,internetJoinArgs} from '../web/directory.mjs'
import {udpPeer} from './udp_bridge.mjs'

// Recheck both numeric endpoints against a fresh directory snapshot in Node.
// The page cannot supply an alternate directory, hostname or fallback relay.
export async function publicServer(target,events,lookup=directory,log){
    const started=performance.now()
    const note=(...fields)=>log?.(Math.round(performance.now()-started),...fields)
    note('checking-directory')
    if(!target)throw Error('Missing server selection')
    internetJoinArgs(target)
    const {ip,port,queryPort,id}=target
    if(id!==ip+':'+port)throw Error('Invalid server selection')
    if(queryPort!==0)internetJoinArgs({ip,port:queryPort})
    let rows
    const timeout=AbortSignal.timeout(12000)
    const signal=events.signal?AbortSignal.any([timeout,events.signal]):timeout
    try{rows=await lookup({signal})}
    catch{throw Error('Could not verify server with bflist.io. Try again.')}
    const match=rows.find(r=>r.id===id&&r.ip===ip&&r.port===port&&r.queryPort===queryPort)
    if(!match)
        throw Error('Server details changed. Refresh the server list.')
    const peer=ip.split('.').reduce((n,b,i)=>n+(Number(b)<<(8*i)),0)>>>0
    const ports=new Map([[port,port]])
    if(queryPort){
        ports.set(queryPort,queryPort)
        if(!ports.has(29900))ports.set(29900,queryPort)
    }
    if(!log)return udpPeer({ip,ports,peer},events)
    note('verified',id,'query',queryPort,'ranked',!!match.ranked,'anticheat',!!match.anticheat)
    // Only counters, port numbers, sizes and OS error codes. Bound per-session output.
    const counts=new Map()
    let remaining=64,releases=16
    return udpPeer({ip,ports,peer},events,(kind,dst,value)=>{
        if(kind==='release'){
            const sent=counts.get('sent:'+dst)||0,received=counts.get('received:'+dst)||0
            if(releases-- > 0)note('release',dst,'sent',sent,'received',received)
            return
        }
        const key=kind+':'+dst
        const n=(counts.get(key)||0)+1
        if(kind!=='filtered'||counts.size<16)counts.set(key,n)
        if(remaining&&n<=8){remaining--;note(kind,dst,n,value??'')}
    })
}
