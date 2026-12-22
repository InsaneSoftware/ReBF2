import {isIP} from 'node:net'

// Only the edge address is used. Normalize compressed IPv6 and IPv4-mapped
// IPv6 before grouping. Never include the address in DO names or messages.
export function network(ip){
    if(isIP(ip)===4)return '4:'+ip
    if(isIP(ip)!==6||ip.includes('%'))return null
    const canonical=new URL('http://['+ip+']/').hostname.slice(1,-1)
    const [left,right]=canonical.split('::')
    const a=left?left.split(':'):[],b=right?right.split(':'):[]
    const words=[...a,...Array(8-a.length-b.length).fill('0'),...b]
    if(words.slice(0,6).join(':')==='0:0:0:0:0:ffff'){
        return '4:'+words.slice(6).flatMap(s=>[parseInt(s,16)>>8,parseInt(s,16)&255]).join('.')
    }
    return '6:'+words.slice(0,4).join(':')
}

export async function group(ip,secret){
    const prefix=network(ip)
    if(!prefix)return null
    const utf8=new TextEncoder()
    const key=await crypto.subtle.importKey('raw',utf8.encode(secret),
        {name:'HMAC',hash:'SHA-256'},false,['sign'])
    const digest=await crypto.subtle.sign('HMAC',key,utf8.encode('rebf2/v1/'+prefix))
    return Array.from(new Uint8Array(digest),x=>x.toString(16).padStart(2,'0')).join('')
}
