// Single GameSpy status query to the public, empty OpenBF2 test listing.
// Packet format: https://github.com/gamedig/node-gamedig/blob/master/protocols/gamespy3.js
export async function statusCheck(){
    const ip='202.61.196.80', port=29902, name='Test McTestface [OpenBF2]'
    const response=await fetch('https://api.bflist.io/v2/bf2/servers?perPage=100',
        {credentials:'omit',redirect:'error',signal:AbortSignal.timeout(12000)})
    const {servers}=await response.json()
    if(!servers.some(s=>s.ip===ip&&s.port===16569&&s.queryPort===port&&
        s.name===name&&s.gameVariant==='bf2'&&s.password===false&&s.numPlayers===0))
        throw Error('No matching empty OpenBF2 test listing')
    const {connectWisp}=await import('/wisp.mjs')
    const lan=await connectWisp({ip,port:16569,queryPort:port},'wss://wisp.mercurywork.shop/')
    return new Promise(resolve=>{
        const id=crypto.getRandomValues(new Uint8Array(4)).map(b=>b&15)
        const sizes=[]
        const timer=setTimeout(()=>stop('timeout'),12000)
        let start,phase=0
        function stop(status){
            clearTimeout(timer)
            resolve({status,sizes,elapsedMs:start?Math.round(performance.now()-start):0})
            lan.close()
        }
        lan.receive=(src,dest,reply)=>{
            if(src!==29900||dest!==49152||reply.length<6)return
            if(!id.every((x,i)=>reply[i+1]===x))return stop('bad-id')
            sizes.push(reply.length)
            if(phase===1&&reply[0]===9){
                const challenge=new TextDecoder().decode(reply.slice(5)).split('\0')[0]
                if(!/^-?\d{1,10}$/.test(challenge))return stop('bad-challenge')
                const key=new Uint8Array(+challenge?4:0)
                if(key.length)new DataView(key.buffer).setInt32(0,+challenge)
                phase=2
                lan.send(49152,29900,new Uint8Array([254,253,0,...id,...key,255,255,255,1]))
            }else if(phase===2&&reply[0]===0){
                stop(new TextDecoder().decode(reply).includes(name)?'status-ok':'name mismatch')
            }else stop('unexpected')
        }
        phase=1
        start=performance.now()
        lan.send(49152,29900,new Uint8Array([254,253,9,...id]))
    })
}
