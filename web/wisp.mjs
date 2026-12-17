// One connected Wisp UDP stream per Winsock source port and selected service.
// The guest never supplies a destination hostname or arbitrary public port.
export function publicIPv4(ip){
    if(typeof ip!=='string'||ip.split('.').length!==4||
        !ip.split('.').every(s=>/^\d{1,3}$/.test(s)&&String(+s)===s&&+s<256))return false
    const [a,b,c]=ip.split('.').map(Number)
    return a>0&&a<224&&![10,127].includes(a)&&!(a===100&&b>=64&&b<=127)&&
        !(a===169&&b===254)&&!(a===172&&b>=16&&b<=31)&&
        !(a===192&&(b===168||b===0||b===88&&c===99))&&
        !(a===198&&(b===18||b===19||b===51&&c===100))&&!(a===203&&b===0&&c===113)
}
export function datagrams({ip,port,queryPort},write){
    if(!publicIPv4(ip)||![port,queryPort].every(n=>Number.isInteger(n)&&n>=1024&&n<=65535))
        throw Error('Invalid public BF2 endpoint')
    const host=new TextEncoder().encode(ip)
    const streams=new Map()
    let serial=0,closed=false
    function send(type,id,data){
        const frame=new Uint8Array(5+data.length)
        frame[0]=type
        new DataView(frame.buffer).setUint32(1,id,true)
        frame.set(data,5)
        return write(frame)
    }
    return {
        send(src,dest,bytes){
            if(closed||!Number.isInteger(src)||src<1||src>65535||bytes.length>65507)return false
            const target=dest===16567?port:(dest===29900||dest===queryPort)?queryPort:0
            if(!target)return false
            let row=Array.from(streams.values()).find(r=>r.src===src&&r.dest===dest)
            if(!row){
                if(streams.size>=16||serial===0xffffffff)return false
                row={id:++serial,src,dest}
                if(!send(1,row.id,new Uint8Array([2,target&255,target>>8,...host])))return false
                streams.set(row.id,row)
            }
            return send(2,row.id,bytes)
        },
        accept(data){
            if(closed||!(data instanceof Uint8Array)||data.length<5||data.length>65512)return
            const id=new DataView(data.buffer,data.byteOffset).getUint32(1,true)
            const row=streams.get(id)
            if(!row)return
            if(data[0]===4){
                streams.delete(id)
                this.error?.(data[5])
            }else if(data[0]===2)this.receive?.(row.dest,row.src,data.subarray(5))
        },
        release(src){
            for(const [id,row] of streams)if(row.src===src){
                streams.delete(id)
                send(4,id,[2])
            }
        },
        close(){closed=true;streams.clear()}
    }
}

export function relayURL(value){
    const url=new URL(value)
    if(url.protocol!=='wss:'||url.username||url.password||url.hash||url.search)
        throw Error('Use a WSS relay URL without credentials or query parameters')
    return url.href
}

// Wisp v1 starts with a stream-zero CONTINUE. UDP is verified by the game response.
export function connectWisp(target,url,onFailure,Socket=WebSocket){
    return new Promise((resolve,reject)=>{
        let socket,ready=false,ended=false
        const io=datagrams(target,frame=>{
            if(ended||socket.readyState!==1||socket.bufferedAmount+frame.length>256*1024)return false
            socket.send(frame)
            return true
        })
        socket=new Socket(relayURL(url))
        socket.binaryType='arraybuffer'
        const timer=setTimeout(()=>end('Relay handshake timed out'),12000)
        function end(reason){
            if(ended)return
            ended=true
            clearTimeout(timer)
            io.close()
            socket.close()
            if(!ready)reject(Error(reason))
            else if(reason)onFailure?.(reason)
        }
        const lan={internet:true,addr:0x0200560a,peer:0x0100560a,send:io.send,release:io.release,close:()=>end()}
        io.receive=(...args)=>lan.receive?.(...args)
        io.error=code=>end('Relay closed UDP stream ('+code+')')
        socket.onclose=()=>end('Relay disconnected')
        socket.onerror=()=>end('Cannot connect to relay')
        socket.onmessage=({data})=>{
            if(ended)return
            if(!(data instanceof ArrayBuffer)||data.byteLength<5)return end('Invalid relay frame')
            const bytes=new Uint8Array(data)
            const id=new DataView(data).getUint32(1,true)
            if(!ready){
                if(bytes.length!==9||id||bytes[0]!==3)return end('Expected Wisp v1 relay')
                clearTimeout(timer)
                ready=true
                resolve(lan)
            }else if(!id&&bytes[0]===4)end('Relay session closed')
            else io.accept(bytes)
        }
    })
}
