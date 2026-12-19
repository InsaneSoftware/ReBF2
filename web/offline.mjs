// In-memory IPv4 datagrams. No access to host DNS or network devices.
export function offline({lan,block,attachLan,trace,guest,view,get,put,str,handles,alloc,teb,next}){
    const loop=0x0100007f
    const ipv4=name=>{
        const octets=name.split('.')
        return octets.length===4&&octets.every(p=>/^\d{1,3}$/.test(p)&&+p<=255)?
            octets.reduce((x,p,i)=>x|(+p<<(8*i)),0)>>>0:null
    }
    function deliver(port,dest,bytes,addr){
        for(const h of handles.values()){
            if(!h?.udp||h.port!==dest||!dest)continue
            if(addr!==loop&&h.addr===loop)continue
            if(h.queue.length<256)h.queue.push({port,bytes,addr})
            break
        }
    }
    const reachable=addr=>lan&&(lan.hasPeer?lan.hasPeer(addr):addr===lan.peer)
    function attach(next){
        if(lan)lan.receive=undefined
        lan=next
        if(lan)lan.receive=(port,dest,bytes,source=lan.peer)=>deliver(port,dest,bytes,source)
    }
    attach(lan)
    attachLan?.(attach)
    if(!trace)return dispatch
    // Bounded metadata only. Never record player data or packet bodies.
    let rows=0
    return (s,arg)=>{
        const result=dispatch(s,arg)
        let key=s
        if(s==='socket')key+=' '+[arg(0),arg(1),arg(2)].join('/')
        if(s==='bind'||s==='sendto'||s==='recvfrom'&&result.value>=0){
            const p=arg(s==='bind'?1:4)
            if(p&&p+8<=guest.length)key+=' '+guest.subarray(p+4,p+8).join('.')+':'+view.getUint16(p+2)
            if(s==='sendto')key+=' '+arg(2)+'B'
        }
        if(result.value===-1&&s!=='inet_addr')key+=' error '+get(teb+52)
        else if(['bind','recv','recvfrom','sendto','select'].includes(s))key+=' => '+result.value
        if(!Object.hasOwn(trace,key)){
            if(rows>=256){trace.omitted=(trace.omitted||0)+1;return result}
            trace[key]=0
            rows++
        }
        trace[key]++
        return result
    }
    function dispatch(s,arg){
        const [a,b,c,d]=[0,1,2,3].map(arg)
        let n=0,value=0,delay=null
        switch(s){
        case '__WSAFDIsSet':{
            n=2
            for(let i=0;i<get(b);i++)if(get(b+4+i*4)===a){value=1;break}
            break
        }
        case 'select':{
            if(b)lan?.poll?.()
            n=5
            const timeout=arg(4)
            const ms=timeout?get(timeout)*1000+get(timeout+4)/1000:0
            const readers=block&&lan&&b&&ms?[]:null
            for(const set of [b,c,d])if(set){
                let count=0
                for(let i=0;i<get(set);i++){
                    const fd=get(set+4+i*4),sock=handles.get(fd)
                    if(!sock?.udp){value=-1;put(teb+52,10038);break}
                    if(set===b&&readers)readers.push(fd)
                    if(set===c||set===b&&sock.queue.length)put(set+4+4*count++,fd)
                }
                if(value===-1)break
                put(set,count);value+=count
            }
            if(!value&&ms){
                if(readers?.length){
                    // select writes the ready subset back to the guest. Keep the
                    // original descriptors while this thread yields to the worker.
                    block(()=>{
                        let count=0
                        for(const fd of readers){
                            const sock=handles.get(fd)
                            if(sock?.queue?.length)put(b+4+4*count++,fd)
                        }
                        if(!count)return
                        put(b,count)
                        return count
                    },ms,0)
                }else delay=ms
            }
            break
        }
        case 'setsockopt':case 'getsockopt':{
            n=5
            const sock=handles.get(a),read=s==='getsockopt'
            if(!sock?.udp){value=-1;put(teb+52,10038);break}
            if((b&65535)!==65535||![4,32,0x1001,0x1002].includes(c)){
                value=-1;put(teb+52,10042);break
            }
            if((read?get(arg(4)):arg(4))<4){value=-1;put(teb+52,10014);break}
            sock.opts??={4:0,32:0,4097:8192,4098:8192}
            if(read){put(d,sock.opts[c]);put(arg(4),4)}
            else sock.opts[c]=get(d)
            break
        }
        case 'getsockname':{
            n=3
            const sock=handles.get(a)
            if(!sock?.udp){value=-1;put(teb+52,10038);break}
            if(!sock.port){value=-1;put(teb+52,10022);break}
            if(get(c)<16){value=-1;put(teb+52,10014);break}
            guest.fill(0,b,b+16);put(b,2);view.setUint16(b+2,sock.port)
            put(b+4,sock.addr||0);put(c,16)
            break
        }
        case 'sendto':case 'recv':case 'recvfrom':{
            n=s==='recv'?4:6
            const sock=handles.get(a),address=n===4?0:arg(4),size=n===4?0:arg(5)
            if(!sock?.udp){value=-1;put(teb+52,10038);break}
            if(s==='sendto'){
                if(size<16||view.getUint16(address,true)!==2){value=-1;put(teb+52,10047);break}
                const addr=get(address+4)
                const local=addr===loop||lan&&addr===lan.addr
                if(!local&&(!lan||!reachable(addr)&&(lan.internet||![0xffffffff,0xff00560a].includes(addr)))){
                    value=-1;put(teb+52,10051);break
                }
                if(c>65507){value=-1;put(teb+52,10040);break}
                const port=view.getUint16(address+2)
                sock.port||=49152+(a%16384)
                const bytes=guest.slice(b,b+c)
                if(local)deliver(sock.port,port,bytes,addr)
                else if(lan.send(sock.port,port,bytes,addr)===false){put(teb+52,10035);value=-1;break}
                value=c
            }else{
                if(!sock.queue.length)lan?.poll?.()
                if(!sock.queue.length){put(teb+52,10035);value=-1;break}
                if(address&&(!size||get(size)<16)){value=-1;put(teb+52,10014);break}
                const packet=d&2?sock.queue[0]:sock.queue.shift()
                if(address){
                    guest.fill(0,address,address+16);put(address,2);view.setUint16(address+2,packet.port)
                    put(address+4,packet.addr);put(size,16)
                }
                guest.set(packet.bytes.subarray(0,c),b)
                value=packet.bytes.length
                if(c<value){put(teb+52,10040);value=-1}
            }
            break
        }
        case 'socket':
            n=3
            if(a!==2||b!==2||c&&c!==17){put(teb+52,10043);value=-1;break}
            value=next();handles.set(value,{udp:true,queue:[],port:0});break
        case 'closesocket':
            n=1
            if(handles.get(a)?.udp){
                lan?.release?.(handles.get(a).port)
                handles.delete(a)
            }
            else{put(teb+52,10038);value=-1}
            break
        case 'bind':{
            n=3
            const sock=handles.get(a)
            if(!sock?.udp){value=-1;put(teb+52,10038);break}
            if(c<16||view.getUint16(b,true)!==2){value=-1;put(teb+52,10047);break}
            const addr=get(b+4),port=view.getUint16(b+2)||49152+(a%16384)
            if(addr&&addr!==loop&&addr!==lan?.addr){value=-1;put(teb+52,10049);break}
            if([...handles.values()].some(h=>h?.udp&&h.port===port)){value=-1;put(teb+52,10048);break}
            sock.port=port;sock.addr=addr
            if(addr!==loop)lan?.bound?.(port)
            break
        }
        case 'ioctlsocket':
            n=3
            if(!handles.get(a)?.udp){value=-1;put(teb+52,10038)}
            else if(b===0x8004667e)handles.get(a).nonblocking=!!get(c)
            else if(b===0x4004667f)put(c,handles.get(a).queue[0]?.bytes.length||0)
            else{value=-1;put(teb+52,10022)}
            break
        case 'gethostbyname':{
            n=1
            const name=a?str(a).toLowerCase():''
            const address=ipv4(name)
            if(!['','localhost','offline','127.0.0.1'].includes(name)&&!(lan&&(address===lan.addr||reachable(address)))){put(teb+52,11001);break}
            const k='ws.hostent'
            if(!handles.has(k))handles.set(k,alloc(48))
            value=handles.get(k)
            guest.fill(0,value,value+48)
            put(value,value+32);put(value+4,value+16);put(value+8,0x40002)
            put(value+12,value+20);put(value+20,value+28);put(value+28,address??(lan&&name==='offline'?lan.addr:loop))
            guest.set(new TextEncoder().encode(name||'offline'),value+32)
            break
        }
        case 'htons':case 'ntohs':n=1;value=((a&255)<<8)|((a>>>8)&255);break
        case 'htonl':case 'ntohl':
            n=1;value=(a<<24)|((a&65280)<<8)|((a>>>8)&65280)|(a>>>24);break
        case 'inet_addr':{
            n=1;value=ipv4(str(a))??-1
            break
        }
        case 'inet_ntoa':{
            const k='ws.inet_ntoa'
            if(!handles.has(k))handles.set(k,alloc(16))
            value=handles.get(k);n=1
            guest.set(new TextEncoder().encode([0,8,16,24].map(i=>(a>>>i)&255).join('.')+'\0'),value)
            break
        }
        case 'WSAStartup':{
            n=2
            if(!b){value=10014;break}
            if(![0x1,0x101,0x2,0x102,0x202].includes(a&65535)){value=10092;break}
            guest.fill(0,b,b+400)
            put(b,(0x202<<16)|(a&65535))
            guest.set(new TextEncoder().encode('Offline loopback'),b+4)
            if((a&255)===1)put(b+390,(65467<<16)|128)
            break
        }
        case 'WSACleanup':break
        case 'WSAGetLastError':value=get(teb+52);break
        case 'WSASetLastError':put(teb+52,a);n=1;break
        case 'gethostname':
            n=2
            if(b<8){put(teb+52,10014);value=-1}
            else guest.set(new TextEncoder().encode('offline\0'),a)
            break
        default:throw Error('unimplemented WS2_32.dll!'+s)
        }
        return {n,value,delay}
    }
}
