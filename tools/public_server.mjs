import {directory,internetJoinArgs} from '../web/directory.mjs'
import {udpPeer} from './udp_bridge.mjs'

// Recheck both numeric endpoints against a fresh directory snapshot in Node.
// The page cannot supply an alternate directory, hostname or fallback relay.
export async function publicServer(target,events,lookup=directory){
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
    if(!rows.some(r=>r.id===id&&r.ip===ip&&r.port===port&&r.queryPort===queryPort))
        throw Error('Server details changed. Refresh the server list.')
    const peer=ip.split('.').reduce((n,b,i)=>n+(Number(b)<<(8*i)),0)>>>0
    const ports=new Map([[port,port]])
    if(queryPort){
        ports.set(queryPort,queryPort)
        if(!ports.has(29900))ports.set(29900,queryPort)
    }
    return udpPeer({ip,ports,peer},events)
}
