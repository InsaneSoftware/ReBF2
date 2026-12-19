import assert from 'node:assert/strict'
import {transport,encode,decode,localJoinArgs} from '../web/transport.mjs'
const desktop=x=>x
assert.equal(await transport({internet:{}},{}),null)
assert.equal((await transport({internet:{}},{desktop})).mode,'internet')
assert.equal((await transport({localId:'a'},{desktop})).mode,'visit')
await assert.rejects(transport({localId:'a'},{}))
assert.equal(await transport({rtc:true,seat:3},{rtc:s=>s}),3)
assert.equal(await transport({seat:1},{legacy:r=>r.seat}),1)
assert.match(localJoinArgs(3),/Player3 /)
assert.match(localJoinArgs(),/Bravo /)
assert.throws(()=>localJoinArgs(65))
for(const n of [0,78,922,65507]){
    const data=new Uint8Array(n).fill(42)
    const row={ip:0xffffffff,src:29900,dst:16567,data}
    assert.deepEqual(decode(encode(row.ip,row.src,row.dst,data)),row)
}
for(const n of [0,7,8,65516])assert.equal(decode(new Uint8Array(n)),undefined)
