import {strict as assert} from 'node:assert'
import {createServer} from 'node:http'
import {once} from 'node:events'
import ws from '../tools/vendor/ws/index.js'
import {installBridge} from '../tools/udp_bridge.mjs'
import {localRooms,networks} from '../tools/local_rooms.mjs'
import {connectDesktop} from '../web/desktop.mjs'
import {address} from '../web/lan.mjs'
const iface=[{family:'IPv4',address:'192.168.2.4',netmask:'255.255.255.0'}]
const nets=networks({en0:iface,utun1:iface})
assert.equal(nets.length,1)
assert.equal(nets[0].broadcast,'192.168.2.255')
assert(!nets[0].allows('192.168.3.4'))
const ip='127.0.0.1',servers=[]
async function instance(){
    const server=createServer()
    const stop=installBridge(server,'/test/',localRooms({port:47863,bind:ip,nets:[{broadcast:ip,allows:x=>x===ip}]}))
    servers.push(()=>{stop();server.close()})
    server.listen(0,ip)
    await once(server,'listening')
    const origin='http://'+ip+':'+server.address().port
    return (mode,id,notify)=>connectDesktop({mode,id},notify,class extends ws{
        constructor(url){super(url,{origin})}
    },origin+'/test/bridge')
}
const timer=setTimeout(()=>{throw Error('Room test timed out')},16000)
try{
    const a=await instance(),b=await instance()
    const host=await a('host')
    await assert.rejects(b('host'),/EADDRINUSE/)
    await assert.rejects(b('visit','not-listed'),/expired/)
    const found=Promise.withResolvers()
    const list=await b('list',null,({rooms})=>{if(rooms?.length)found.resolve(rooms[0])})
    host.receive=(src,dst,data,ip)=>{
        if(ip===0xfe00560a){
            const challenge=data[2]===9
            host.send(dst,src,Buffer.concat([Buffer.from([challenge?9:0]),data.slice(3,7),
                Buffer.from(challenge?'42\0':'\0hostname\0Test\0mapname\0Oman\0gametype\0cq\0maxplayers\0'+'64\0numplayers\0'+'1\0')]),ip)
        }else host.send(dst,src,data,ip)
    }
    host.bound(16567);host.bound(29900)
    const {id,map}=await found.promise
    assert.equal(map,'Oman')
    list.close()
    const clients=await Promise.all([b('visit',id),b('visit',id)])
    assert.deepEqual(clients.map(c=>c.seat).sort(),[2,3])
    for(const client of clients){
        for(const size of [78,12000]){
            const ack=Promise.withResolvers()
            client.receive=(...args)=>ack.resolve(args)
            const data=new Uint8Array(size).fill(client.seat)
            client.send(40000,16567,data,address(1))
            assert.deepEqual(await ack.promise,[16567,40000,data,address(1)])
        }
        client.close()
    }
    const gone=Promise.withResolvers()
    // Leave time for the visitors' close frames to free both seats.
    await new Promise(resolve=>setTimeout(resolve,200))
    const retry=await b('visit',id,msg=>{if(msg.error)gone.resolve(msg.error)})
    assert.equal(retry.seat,2)
    host.release(16567)
    assert.match(await gone.promise,/Room closed/)
    retry.close()
    host.close()
    console.log('Discovery, two separate seats, game datagrams and reassembly passed')
}finally{clearTimeout(timer);servers.forEach(f=>f())}
