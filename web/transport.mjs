import {address} from './lan.mjs'
import {playerName} from './profiles.mjs'

// The launcher, never directory data or sessionStorage, chooses the backend.
export async function transport(room,{desktop,rtc,legacy}){
    if(!room)return null
    if(room.internet)return desktop?desktop({mode:'internet',target:room.internet}):null
    if(room.localId){
        if(!desktop)throw Error('Local bridge requires the download edition')
        return desktop({mode:'visit',id:room.localId})
    }
    return room.rtc?rtc(room.seat,room.port):legacy(room)
}

export function localJoinArgs(seat=2){
    address(seat)
    if(seat===1)throw Error('Host cannot join itself')
    return ' +playerName '+playerName(seat)+' +joinServer 10.86.0.1 +port 16567'
}

// One binary WebSocket message per UDP payload. The address is the
// destination on send and the independently assigned source on receive.
export function encode(ip,src,dst,data){
    if(!src||!dst||data.length>65507)throw Error('Invalid UDP datagram')
    const buf=new Uint8Array(8+data.length),v=new DataView(buf.buffer)
    v.setUint32(0,ip,true)
    v.setUint16(4,src)
    v.setUint16(6,dst)
    buf.set(data,8)
    return buf
}
export function decode(buf){
    if(!(buf instanceof Uint8Array)||buf.length<8||buf.length>65515)return
    const v=new DataView(buf.buffer,buf.byteOffset,buf.byteLength)
    const src=v.getUint16(4),dst=v.getUint16(6)
    if(src&&dst)return {ip:v.getUint32(0,true),src,dst,data:buf.subarray(8)}
}
