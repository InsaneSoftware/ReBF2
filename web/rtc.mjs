import {address,link,statusProbe,probe} from './lan.mjs'

// A slow Worker (e.g. during map loading) must not accumulate stale datagrams.
// Both sides grant one credit back per fragment consumed.
function bridge(port,accept,onInbox){
    let pending=0,closed=false
    port.onmessage=({data})=>{
        if(onInbox&&typeof SharedArrayBuffer!=='undefined'&&data instanceof SharedArrayBuffer){
            onInbox(inbox(data))
            return
        }
        if(data===null){if(pending)pending--;return}
        port.postMessage(null)
        if(data instanceof Uint8Array&&data.length>=8&&data.length<=1008)accept(data)
    }
    return {
        write(bytes){
            if(closed||pending>=256)return
            pending++
            port.postMessage(bytes,[bytes.buffer])
        },
        close(){closed=true;port.onmessage=null;port.close()}
    }
}

// One producer on the window, one consumer in the game Worker. Publish a
// fragment only after copying it and release the slot after making a private
// copy (Winsock may keep the bytes queued after the next ring wrap).
const slots=256,stride=1010
const payloadStart=8+slots*8
const stamp=()=>Math.round(performance.timeOrigin+performance.now())>>>0
function p95(values){
    return values.length?values.sort((a,b)=>a-b)[Math.ceil(values.length*.95)-1]+' ms':'—'
}
export function inbox(memory=new SharedArrayBuffer(payloadStart+slots*stride)){
    const cursor=new Uint32Array(memory,0,2)
    const arrived=new Uint32Array(memory,8,slots)
    const waits=new Uint32Array(memory,8+slots*4,slots)
    const bytes=new Uint8Array(memory,payloadStart)
    return {
        memory,
        // One-based samples distinguish a sub-millisecond wait from an empty slot.
        waitP95:()=>p95(Array.from(waits).filter(Boolean).map(n=>n-1)),
        push(packet){
            const tail=Atomics.load(cursor,1)
            if(((tail-Atomics.load(cursor,0))>>>0)>=slots)return false
            const offset=(tail%slots)*stride
            arrived[tail%slots]=stamp()
            bytes[offset]=packet.length
            bytes[offset+1]=packet.length>>>8
            bytes.set(packet,offset+2)
            Atomics.store(cursor,1,tail+1)
            return true
        },
        drain(accept){
            let head=Atomics.load(cursor,0)
            const tail=Atomics.load(cursor,1)
            if(head===tail)return
            const now=stamp()
            while(head!==tail){
                Atomics.store(waits,head%slots,1+Math.max(0,(now-arrived[head%slots])|0))
                const offset=(head%slots)*stride
                const length=bytes[offset]|bytes[offset+1]<<8
                const packet=bytes.slice(offset+2,offset+2+length)
                head=(head+1)>>>0
                Atomics.store(cursor,0,head)
                accept(packet)
            }
        }
    }
}

export function rtcLan(seat,port,peer){
    const pipe=bridge(port,bytes=>lan.accept(bytes))
    const lan=link(seat,pipe.write,peer)
    // Only Workers driving Winsock poll for packets. Other consumers and
    // non-isolated pages retain the asynchronous MessagePort path.
    if(globalThis.crossOriginIsolated&&typeof WorkerGlobalScope!=='undefined'&&
        typeof SharedArrayBuffer!=='undefined'){
        const queue=inbox()
        port.postMessage(queue.memory)
        const accept=lan.accept.bind(lan)
        lan.poll=()=>queue.drain(accept)
    }
    lan.close=pipe.close
    return lan
}

// Exchange one complete SDP per direction, also usable without a server.
// Only the website's second attempt opts in. Never accept an ICE URL from a peer.
export function localPeer(offerer,connected,failed,stun=false){
    const iceServers=stun?[{urls:'stun:stun.cloudflare.com:3478'}]:[]
    const pc=new RTCPeerConnection({iceServers})
    const channel=pc.createDataChannel('bf2-lan-v1',{
        negotiated:true,id:0,ordered:false,maxRetransmits:0
    })
    let closed=false,pipe,timer,disconnectTimer,cancelGather
    let queue,drops=0,last
    const gaps=[]
    let index=0
    async function stats(){
        const report=await pc.getStats()
        const transport=Array.from(report.values()).find(r=>r.type==='transport')
        const seconds=report.get(transport?.selectedCandidatePairId)?.currentRoundTripTime
        const rtt=Number.isFinite(seconds)?Math.round(seconds*1000)+' ms':'—'
        const data=Array.from(report.values()).find(r=>r.type==='data-channel'&&r.label==='bf2-lan-v1')
        return 'WebRTC '+pc.connectionState+' · RTT '+rtt+
            (data?' · RX '+data.messagesReceived+' / TX '+data.messagesSent:'')+' · Receive gap p95 '+p95(gaps.slice())+
            ' · Worker wait p95 '+(queue?.waitP95()??'—')+' · Inbox drops '+(queue?drops:'—')
    }
    function close(){
        if(closed)return
        closed=true
        clearTimeout(timer)
        clearTimeout(disconnectTimer)
        cancelGather?.()
        pipe?.close()
        channel.close()
        pc.close()
    }
    function fail(){
        if(closed)return
        close()
        failed('Peer disconnected or unreachable. Check the LAN and try pairing again.')
    }
    pc.onconnectionstatechange=()=>{
        clearTimeout(disconnectTimer)
        if(pc.connectionState==='disconnected')disconnectTimer=setTimeout(fail,10000)
        if(pc.connectionState==='failed')fail()
    }
    channel.binaryType='arraybuffer'
    channel.onerror=channel.onclose=fail
    channel.onopen=()=>{
        if(closed)return
        clearTimeout(timer)
        const {port1,port2}=new MessageChannel()
        pipe=bridge(port1,bytes=>{
            if(channel.readyState==='open'&&channel.bufferedAmount<262144){
                try{channel.send(bytes)}catch{fail()}
            }
        },incoming=>{queue=incoming})
        channel.onmessage=({data})=>{
            if(!(data instanceof ArrayBuffer)||data.byteLength<8||data.byteLength>1008)return
            const packet=new Uint8Array(data)
            const now=performance.now()
            if(last!==undefined)gaps[index++%slots]=Math.round(now-last)
            last=now
            if(queue){if(!queue.push(packet))drops++}
            else pipe.write(packet)
        }
        connected(port2)
    }
    async function remote(text){
        if(closed||typeof text!=='string'||text.length>24576)throw Error('Invalid pairing text.')
        let value
        try{value=JSON.parse(atob(text.trim()))}catch{throw Error('Paste the complete pairing text.')}
        const type=offerer?'answer':'offer'
        if(value?.type!==type||typeof value.sdp!=='string'||!value.sdp.includes('webrtc-datachannel')||
            /^m=(?!application )/m.test(value.sdp))throw Error('Expected a BF2 '+type+'.')
        await pc.setRemoteDescription({type,sdp:value.sdp})
        if(offerer)timer=setTimeout(fail,30000)
    }
    async function describe(offer){
        if(!offerer)await remote(offer)
        await pc.setLocalDescription(offerer?await pc.createOffer():await pc.createAnswer())
        if(closed)throw Error('Pairing cancelled.')
        if(pc.iceGatheringState!=='complete')await new Promise((resolve,reject)=>{
            const finish=()=>{
                clearTimeout(timeout)
                pc.onicegatheringstatechange=null
                cancelGather=null
                resolve()
            }
            const timeout=setTimeout(finish,8000)
            cancelGather=()=>{reject(Error('Pairing cancelled.'));finish()}
            pc.onicegatheringstatechange=()=>{if(pc.iceGatheringState==='complete')finish()}
        })
        const {type,sdp}=pc.localDescription
        if(!/^a=candidate:/m.test(sdp))throw Error('No LAN candidate. Check browser network access.')
        return btoa(JSON.stringify({type,sdp,stun:offerer&&stun||undefined}))
    }
    return {describe,answer:remote,close,stats}
}

// Single BF2 listen server. Each visitor has a separate fragment sequence
// space and cannot choose a source address or contact another visitor.
export function hostLan(){
    const peers=new Map()
    const lan={
        addr:address(1),
        hasPeer:addr=>peers.has(addr),
        poll(){
            for(const peer of peers.values())peer.poll?.()
        },
        attach(seat,port){
            const ip=address(seat)
            if(seat===1||peers.has(ip))throw Error('Seat in use')
            const peer=rtcLan(1,port,seat)
            peers.set(ip,peer)
            peer.receive=(src,dst,bytes)=>lan.receive?.(src,dst,bytes,ip)
        },
        detach(seat){
            const ip=address(seat)
            peers.get(ip)?.close()
            peers.delete(ip)
        },
        send(src,dst,bytes,ip){
            if(ip===0xffffffff||ip===0xff00560a){
                for(const peer of peers.values())peer.send(src,dst,bytes)
            }else peers.get(ip)?.send(src,dst,bytes)
        },
        close(){
            for(const peer of peers.values())peer.close()
            peers.clear()
        }
    }
    return lan
}

// The internal status endpoint only exists on a listen server. Keep it out
// of the peer table so broadcasts never reach the probe.
export function monitorServer(lan,notify){
    const {send,hasPeer,close}=lan,bound=new Set()
    let last,seen=0
    function update(row){
        if(JSON.stringify(row)===JSON.stringify(last))return
        last=row
        notify(row)
    }
    const query=statusProbe(lan,row=>{
        if(!row.map||!row.name||row.limit<2)return
        seen=Date.now()
        update({...row,status:row.players>=row.limit?'loading':'ready'})
    })
    function poll(){
        if(bound.size!==2)return
        if(last&&Date.now()-seen>12000)update({...last,status:'loading'})
        query.poll()
    }
    const timer=setInterval(poll,3000)
    lan.hasPeer=ip=>ip===probe||hasPeer(ip)
    lan.send=(src,dst,data,ip)=>ip===probe?query.accept({src,dst,data}):send(src,dst,data,ip)
    lan.bound=port=>{
        if(port===29900||port===16567){bound.add(port);poll()}
    }
    lan.release=port=>{if(bound.delete(port)&&last)update(null)}
    lan.close=()=>{clearInterval(timer);close()}
}
