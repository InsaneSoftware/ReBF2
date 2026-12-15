import {readFileSync} from 'node:fs'
import assert from 'node:assert/strict'
import {deflateRawSync,inflateRawSync,crc32} from 'node:zlib'
import {codec} from '../web/codec.mjs'
const guest=new Uint8Array(16<<20),view=new DataView(guest.buffer)
const get=p=>view.getUint32(p,true),put=(p,x)=>view.setUint32(p,x,true)
const dispatch=codec(readFileSync('build/web/codec.wasm'),{guest,get,put})
const call=(name,...args)=>dispatch(name,i=>args[i])
const p=256
guest[64]=49
for(const n of [13,5000000]){
    const bytes=Buffer.alloc(n,99),encoded=deflateRawSync(bytes)
    guest.set(encoded,1024)
    put(p,1024);put(p+4,encoded.length);put(p+12,8192);put(p+16,n)
    assert.equal(call('inflateInit2_',p,-15,64,56),0)
    assert.equal(call('inflate',p,4),1)
    assert.equal(get(p+20),n)
    assert(bytes.equals(guest.subarray(8192,8192+n)))
    assert.equal(call('inflateEnd',p),0)
    assert.equal(call('crc32',0,8192,n),crc32(bytes))
    put(p,8192);put(p+4,n);put(p+12,1024);put(p+16,7168)
    assert.equal(call('deflateInit2_',p,6,8,-15,8,0,64,56),0)
    assert.equal(call('deflate',p,4),1)
    assert(inflateRawSync(guest.subarray(1024,1024+get(p+20))).equals(bytes))
    assert.equal(call('deflateEnd',p),0)
}
