import {address,link} from './lan.mjs'

// A slow Worker (e.g. during map loading) must not accumulate stale datagrams.
// Both sides grant one credit back per fragment consumed.
function bridge(port,accept){
    let pending=0,closed=false
    port.onmessage=({data})=>{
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

export function rtcLan(seat,port,peer){
    const pipe=bridge(port,bytes=>lan.accept(bytes))
    const lan=link(seat,pipe.write,peer)
    lan.close=pipe.close
    return lan
}

// Exchange one complete SDP per direction, also usable without a server.
export function localPeer(offerer,connected,failed){
    const pc=new RTCPeerConnection({iceServers:[]})
    const channel=pc.createDataChannel('bf2-lan-v1',{
        negotiated:true,id:0,ordered:false,maxRetransmits:0
    })
    let closed=false,pipe,timer,disconnectTimer,cancelGather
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
        })
        channel.onmessage=({data})=>{
            if(data instanceof ArrayBuffer&&data.byteLength>=8&&data.byteLength<=1008)
                pipe.write(new Uint8Array(data))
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
        return btoa(JSON.stringify({type,sdp}))
    }
    return {describe,answer:remote,close}
}

// Single BF2 listen server. Each visitor has a separate fragment sequence
// space and cannot choose a source address or contact another visitor.
export function hostLan(){
    const peers=new Map()
    const lan={
        addr:address(1),
        hasPeer:addr=>peers.has(addr),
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
