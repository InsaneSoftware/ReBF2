import assert from 'node:assert/strict'
import {directory,normalize} from '../web/directory.mjs'
const first={ip:'192.0.2.1',port:16567,name:'Test\x00name',players:[null,{name:'Alice'}]}
const other={...first,port:16568}
assert.equal(normalize({ip:'999.1.1.1',port:1}),null)
assert.equal(normalize({...first,port:0}),null)
let calls=0
const request=async (path,opts)=>{
    const url=new URL(path)
    assert.equal(url.origin,'https://api.bflist.io')
    assert.equal(opts.credentials,'omit')
    assert.equal(url.searchParams.get('after'),calls?'192.0.2.1:16567':null)
    assert.equal(url.searchParams.get('cursor'),calls?'a&b':null)
    return Response.json(calls++?{servers:[first,other],hasMore:false}:{servers:[null,first],cursor:'a&b',hasMore:true})
}
const rows=await directory({request})
assert.equal(rows.length,2)
assert.equal(rows[0].name,'Test name')
assert.deepEqual(rows[0].players,['Alice'])
for(const page of [{},{servers:[],hasMore:true},{servers:[first],hasMore:true,cursor:'loop'}])
    await assert.rejects(directory({request:async()=>Response.json(page)}),/Invalid/)
await assert.rejects(directory({request:async()=>new Response(null,{status:410})}),/410/)
