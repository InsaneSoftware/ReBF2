// IPv4 addresses in the guest's little-endian sockaddr layout. Only the
// selected peer is reachable. The relay chooses the sender, never the payload.
export const capacity=64
export function address(n){
    if(!Number.isInteger(n)||n<1||n>capacity)throw Error('Invalid LAN seat')
    return 0x560a+(n<<24)
}
export function link(seat,write,peer=seat===1?2:1){
    let sequence=0
    const parts=new Map()
    return {
        addr:address(seat),peer:address(peer),
        send(port,dest,data){
            const count=Math.ceil(data.length/1000)||1
            sequence=(sequence+1)&65535
            for(let i=0;i<count;i++){
                const chunk=data.subarray(i*1000,(i+1)*1000)
                const bytes=new Uint8Array(8+chunk.length),view=new DataView(bytes.buffer)
                view.setUint16(0,port);view.setUint16(2,dest);view.setUint16(4,sequence)
                bytes[6]=i;bytes[7]=count;bytes.set(chunk,8)
                write(bytes)
            }
        },
        accept(bytes){
            if(bytes.length<8||bytes.length>1008)return
            const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
            const port=view.getUint16(0),dest=view.getUint16(2),id=view.getUint16(4)
            const i=bytes[6],count=bytes[7],data=bytes.subarray(8)
            if(!port||!dest||i>=count||count>66||i<count-1&&data.length!==1000)return
            if(count===1)return this.receive?.(port,dest,data)
            const now=performance.now()
            for(const [key,row] of parts)if(now-row.start>1000)parts.delete(key)
            if(!parts.has(id)){
                if(parts.size>=64)parts.delete(parts.keys().next().value)
                parts.set(id,{start:now,port,dest,chunks:new Array(count),left:count})
            }
            const row=parts.get(id)
            if(row.port!==port||row.dest!==dest||row.chunks.length!==count||row.chunks[i])return
            row.chunks[i]=data.slice()
            if(--row.left)return
            parts.delete(id)
            const length=(count-1)*1000+row.chunks.at(-1).length
            if(length>65507)return
            const joined=new Uint8Array(length)
            row.chunks.forEach((chunk,j)=>joined.set(chunk,1000*j))
            this.receive?.(port,dest,joined)
        }
    }
}

export async function connectRoom({seat,url,hash}){
    const transport=new WebTransport(url,{serverCertificateHashes:[{algorithm:'sha-256',value:Uint8Array.from(hash)}]})
    transport.closed.catch(()=>{})
    await transport.ready
    const io=transport.datagrams
    if(io.maxDatagramSize<1008)throw Error('WebTransport datagram limit too small')
    const writer=io.writable.getWriter(),reader=io.readable.getReader()
    let pending=0
    const lan=link(seat,bytes=>{
        if(pending>=256)return
        pending++
        writer.write(bytes).catch(()=>{}).finally(()=>pending--)
    })
    async function read(){
        for(;;){
            const {value,done}=await reader.read()
            if(done)return
            lan.accept(value)
        }
    }
    read().catch(()=>{})
    lan.close=()=>transport.close()
    return lan
}

// Virtual address reserved for a listen server checking its own readiness.
export const probe=0xfe00560a
export function statusProbe(events,ready){
    let id
    function query(type,extra=[]){
        events.receive(49151,29900,Uint8Array.from([254,253,type,...id,...extra]),probe)
    }
    return {
        poll(){id=crypto.getRandomValues(new Uint8Array(4)).map(x=>x&15);query(9)},
        accept({src,dst,data}){
            if(!id||src!==29900||dst!==49151||id.some((x,i)=>data[i+1]!==x))return
            if(data[0]===9){
                const challenge=new TextDecoder().decode(data.subarray(5)).split('\0')[0]
                if(!/^-?\d{1,10}$/.test(challenge))return
                const key=new Uint8Array(+challenge?4:0)
                if(key.length)new DataView(key.buffer).setInt32(0,Number(challenge)|0)
                query(0,[...key,255,255,255,1])
            }else if(data[0]===0){
                const fields=new TextDecoder().decode(data).split('\0')
                const field=name=>fields.includes(name)?fields[fields.indexOf(name)+1]?.slice(0,60):''
                if(!fields.includes('hostname')||!fields.includes('mapname'))return
                ready({name:field('hostname'),map:field('mapname'),mode:field('gametype'),
                    limit:Math.min(capacity,Number(field('maxplayers'))||capacity),players:Number(field('numplayers'))||0})
                id=null
            }
        }
    }
}
