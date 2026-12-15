// Packet-local lossless compression. A high length bit is private to disk.
// Consumers (including Chrome) always see the original uncompressed carrier.
import {readSync,writeSync,openSync,closeSync} from 'node:fs'
import {deflateRawSync,inflateRawSync} from 'node:zlib'
const max=16*1024*1024
export function storeBatch(fd,head,data,compress){
    if(data.length>max)throw Error('oversized packet')
    if(compress&&data.length>=4096){
        const small=deflateRawSync(data,{level:1})
        if(small.length<data.length){
            head.writeUInt32LE(0x80000000+small.length,8)
            data=small
        }
    }
    for(const b of [head,data]){
        for(let i=0;i<b.length;){
            const n=writeSync(fd,b,i,b.length-i)
            if(!n)throw Error('short write')
            i+=n
        }
    }
    return 12+data.length
}
export function* packets(file){
    const fd=openSync(file,'r')
    function read(n,optional=false){
        const b=Buffer.allocUnsafe(n)
        for(let i=0;i<n;){
            const length=readSync(fd,b,i,n-i,null)
            if(!length){
                if(!i&&optional)return
                throw Error('truncated packet')
            }
            i+=length
        }
        return b
    }
    try{
        for(;;){
            const head=read(12,true)
            if(!head)return
            const field=head.readUInt32LE(8),length=field&0x7fffffff
            if(length>max)throw Error('oversized packet')
            let packet=read(length)
            if(field>>>31){
                packet=inflateRawSync(packet,{maxOutputLength:max})
                head.writeUInt32LE(packet.length,8)
            }
            yield [head,packet]
        }
    }finally{closeSync(fd)}
}
export function* rawTrace(file){
    for(const [head,packet] of packets(file)){
        yield head
        if(packet.length)yield packet
    }
}
