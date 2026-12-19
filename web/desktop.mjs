import {encode,decode} from './transport.mjs'
import {address} from './lan.mjs'

export function connectDesktop(request,onEvent=()=>{},Socket=WebSocket,url=new URL('bridge',import.meta.url)){
    return new Promise((resolve,reject)=>{
        const socket=new Socket(url)
        socket.binaryType='arraybuffer'
        let ready=false,closed=false
        const timer=setTimeout(()=>fail('Connection timed out'),14000)
        function fail(message){
            if(closed)return
            lan.close()
            if(ready)onEvent({error:message})
            else reject(Error(message))
        }
        function control(row){
            if(socket.readyState===1)socket.send(JSON.stringify(row))
        }
        const lan={
            control,
            bound:port=>control({bound:port}),
            release:port=>control({release:port}),
            send(src,dst,data,ip){
                if(socket.readyState!==1||socket.bufferedAmount>524288)return false
                socket.send(encode(ip,src,dst,data))
                return true
            },
            close(){closed=true;clearTimeout(timer);socket.close()}
        }
        socket.onopen=()=>control(request)
        socket.onerror=()=>fail('Local bridge unavailable')
        socket.onclose=e=>fail(e.reason||'Connection closed')
        socket.onmessage=({data})=>{
            if(typeof data==='string'){
                const msg=JSON.parse(data)
                if(msg.error)return fail(msg.error)
                if(!msg.ready)return onEvent(msg)
                clearTimeout(timer)
                ready=true
                lan.seat=msg.seat||2
                lan.addr=address(lan.seat)
                lan.peer=msg.peer??address(1)
                lan.internet=request.mode==='internet'
                resolve(lan)
            }else{
                const row=decode(new Uint8Array(data))
                if(row)lan.receive?.(row.src,row.dst,row.data,row.ip)
            }
        }
    })
}
