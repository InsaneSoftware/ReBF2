import assert from 'node:assert/strict'
import {publicServer} from '../tools/public_server.mjs'

const ip='8.8.8.8',port=16569,queryPort=29902
const row={id:ip+':'+port,ip,port,queryPort}
const open=target=>publicServer(target,{},async()=>[row])
for(const change of [{id:'other'},{port:16567},{queryPort:1},{queryPort:29900},{queryPort:0}]){
    await assert.rejects(open({...row,...change}))
}
for(const ip of ['10.86.0.1','192.168.0.3','127.0.0.1','100.64.1.1','198.19.0.1','224.0.0.1','203.0.113.1']){
    const target={...row,ip,id:ip+':'+port}
    await assert.rejects(publicServer(target,{},async()=>[target]),/Invalid public/)
}
await assert.rejects(publicServer(row,{},async()=>{throw Error()}),/verify/)
const session=await open(row)
assert.equal(session.info.peer,0x08080808)
session.close()

const cancel=new AbortController()
const pending=publicServer(row,{signal:cancel.signal},({signal})=>
    new Promise((resolve,reject)=>signal.addEventListener('abort',()=>reject(signal.reason))))
cancel.abort()
await assert.rejects(pending,/verify/)

// Unlisted ports must stay local. Do not include arbitrary directory fields
// or packet contents in the diagnostic output.
const logs=[]
const logged=await publicServer({...row,name:'PRIVATE'}, {},async()=>[{...row,ranked:true,anticheat:true}],(...fields)=>logs.push(fields))
for(let i=0;i<100;i++)logged.send({ip:logged.info.peer,src:49152,dst:10000+i,data:Buffer.from('PRIVATE')})
logged.close()
assert.equal(logs[0][1],'checking-directory')
assert.deepEqual(logs[1].slice(1),['verified',row.id,'query',queryPort,'ranked',true,'anticheat',true])
assert.equal(logs.length,66)
assert.ok(!JSON.stringify(logs).includes('PRIVATE'))
