import assert from 'node:assert/strict'
import {assetReader,scriptRanges} from '../web/asset_cache.mjs'
import {assets} from '../tools/assets.mjs'

const library={path:'pylib-2.3.4.zip',size:2872597}
const file={path:'Python/BF2/start.py',size:32}
const list=[file,library,{path:'mods/bf2/std_archive_mod.md5',size:16}]
assert.deepEqual(scriptRanges([library].map(f=>({...f,size:f.size-1}))),[])
assert.deepEqual(scriptRanges([{path:'Profiles/local.py',size:32},{...file,size:65537}]),[])
assert.equal(scriptRanges(Array(40).fill({...file,size:65536})).length,32)
assert.equal(scriptRanges(list).length,7)
for(const fetch of [async()=>new Uint8Array(31),async()=>{throw Error('404')}]){
    const read=assetReader([file],()=>new Uint8Array(32).fill(8))
    assert.equal(await read.warmScripts(fetch),0)
    assert.equal(read(0,0,32)[0],8)
}
const tiny=assetReader([file],assert.fail,31)
assert.equal(await tiny.warmScripts(()=>new Uint8Array(32)),0)
async function verify(list,source){
    const ranges=scriptRanges(list)
    const bytes=Buffer.concat(ranges.map(r=>source(...r)))
    assert.ok(bytes.length>0&&bytes.length<=2097152)
    let reads=0
    const read=assetReader(list,(...r)=>{reads++;return source(...r)},bytes.length)
    const pending=read.warmScripts(async()=>bytes)
    assert.equal(read.warmScripts(assert.fail),pending)
    read(...ranges[0])
    assert.equal(await pending,bytes.length)
    bytes.fill(0)
    for(const [i,start,size] of ranges){
        const n=Math.min(size,65536)
        assert.ok(source(i,start,n).equals(read(i,start,n)))
    }
    assert.equal(reads,1)
    console.log(ranges.length,'ranges matched,',bytes.length,'bytes')
}
await verify(list,(i,start,n)=>Buffer.alloc(n,i+1+start/262144))
if(process.argv.includes('--local')){
    const files=assets()
    await verify(files.list,files.read)
}
