import assert from 'node:assert/strict'
import {createSocket} from 'node:dgram'
import {createServer} from 'node:http'
import {once} from 'node:events'
import ws from '../tools/vendor/ws/index.js'
import {installBridge,udpPeer} from '../tools/udp_bridge.mjs'
import {connectDesktop} from '../web/desktop.mjs'

const udp=createSocket('udp4'),server=createServer()
udp.bind(0,'127.0.0.1')
server.listen(0,'127.0.0.1')
await Promise.all([once(udp,'listening'),once(server,'listening')])
const remote=[],diagnostics=[]
udp.on('message',(bytes,r)=>{remote.push(r.port);udp.send(bytes,r.port,r.address)})
const origin='http://127.0.0.1:'+server.address().port,url=origin+'/test/bridge'
const stop=installBridge(server,'/test/',(_,events)=>udpPeer({ip:'127.0.0.1',peer:123,
    ports:new Map([[16567,udp.address().port]])},events,(...meta)=>diagnostics.push(meta)))
const socket=o=>class extends ws{constructor(path){super(path,{origin:o})}}
try{
    for(const [site,path] of [[origin+'x',url],[origin,url+'x']])
        await assert.rejects(connectDesktop({},undefined,socket(site),path))
    const events=[]
    const lan=await connectDesktop({mode:'internet',target:{port:16567}},e=>events.push(e),socket(origin),url)
    lan.send(49152,16567,new Uint8Array(3),124)
    lan.send(49152,16568,new Uint8Array(3),123)
    for(const n of [78,8192,7]){
        const reply=Promise.withResolvers()
        const timeout=setTimeout(()=>reply.reject(Error("Missing UDP reply "+n)),2000)
        lan.receive=(...args)=>reply.resolve(args)
        const data=new Uint8Array(n).fill(17)
        lan.send(49152,16567,data,123)
        assert.deepEqual(await reply.promise,[16567,49152,data,123])
        clearTimeout(timeout)
    }
    assert.deepEqual(events,[{firstReply:true}])
    assert.equal(remote.length,3)
    assert.equal(new Set(remote).size,1)
    assert.deepEqual(diagnostics.filter(([event])=>event==='sent').map(r=>r[2]),[78,8192,7])
    assert.deepEqual(diagnostics.filter(([event])=>event==='received').map(r=>r[2]),[78,8192,7])
    assert.equal(diagnostics.filter(([event])=>event==='filtered').length,2)
    assert.ok(diagnostics.every(row=>row.slice(1).every(Number.isInteger)))
    lan.release(49152)
    lan.close()
}finally{stop();server.close();udp.close()}
