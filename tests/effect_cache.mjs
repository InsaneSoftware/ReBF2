import assert from 'node:assert/strict'
import {mkdtempSync,rmSync,writeFileSync,readFileSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {storage,cacheKey} from '../tools/effect_cache.mjs'
import {effectPath,pack,unpack,effectCache} from '../web/effects.mjs'
import {mount} from '../web/files.mjs'
const path='c:/documents and settings/player/my documents/battlefield 2/mods/bf2/cache/{00000000-0000-0000-0000-000000000000}_3153_1/test.cfx'
const bytes=Uint8Array.of(0,10,255,123)
const entries=new Map([[path,bytes]])
const packed=new Uint8Array(await pack(entries).arrayBuffer())
assert.deepEqual(unpack(packed),entries)
assert.throws(()=>unpack(packed.subarray(1)))
assert.throws(()=>unpack(packed.subarray(0,-1)))
assert.throws(()=>unpack(Uint8Array.of(...packed,42)))
for(const invalid of ['../file.cfx','a.con','a.cfx/extra','x.dll','a.cfx\n']){
    const name=path.replace('test.cfx',invalid)
    assert(!effectPath(name))
    const data=await pack(new Map([[name,bytes]])).arrayBuffer()
    assert.throws(()=>unpack(new Uint8Array(data)))
}
const stats={readFiles:0,readBytes:0}
const fs=mount({list:[],effects:{entries,stats}})
assert.deepEqual(fs.read(fs.open(path.toUpperCase(),3),100),bytes)
const handle=fs.open(path,3)
assert.equal(fs.readByte(handle),0)
assert.equal(fs.readInto(handle,10,new Uint8Array(3),0),3)
assert.equal(fs.readByte(handle),-1)
assert.deepEqual(stats,{readFiles:1,readBytes:8})
assert(fs.dir(path.slice(0,path.lastIndexOf('/'))))
assert.equal(fs.saveProfiles().length,0)
const h=fs.open(path,2)
assert.equal(h.effect,path)
fs.write(h,Uint8Array.of(12))
assert.deepEqual([...bytes],[0,10,255,123])
const dir=mkdtempSync(tmpdir()+'/bf2-effect-test-')
const original=globalThis.fetch
try{
    const file=dir+'/local',module=dir+'/client'
    writeFileSync(module,bytes)
    const cat={list:[{path:'mods/bf2/Shaders_client.zip',size:4}],modified:[1],read:()=>bytes}
    const key=cacheKey(cat,module)
    const db=storage(key,file)
    assert.equal(db.read(),undefined)
    db.write(packed)
    assert.deepEqual(new Uint8Array(db.read()),packed)
    assert.throws(()=>db.write(packed.subarray(0,-1)))
    assert.deepEqual(new Uint8Array(db.read()),packed)
    cat.modified[0]++
    assert.equal(storage(cacheKey(cat,module),file).read(),undefined)
    cat.modified[0]--
    cat.read=()=>Uint8Array.of(1,2,3,4)
    assert.equal(storage(cacheKey(cat,module),file).read(),undefined)
    const damaged=readFileSync(file)
    damaged[damaged.length-1]^=1
    writeFileSync(file,damaged)
    assert.equal(db.read(),undefined)
    let saves=0
    globalThis.fetch=async(url,opts)=>{
        assert.equal(url,'./effects')
        if(!opts)return new Response(db.read()||null)
        db.write(new Uint8Array(await opts.body.arrayBuffer()))
        saves++
        return new Response(null,{status:204})
    }
    const cold=await effectCache()
    assert.equal(cold.entries.size,0)
    cold.save(path,Uint8Array.of(1))
    cold.save(path,bytes)
    await cold.flush()
    assert.equal(saves,1)
    const warm=await effectCache()
    assert.deepEqual(warm.entries,entries)
    await warm.flush()
    assert.equal(saves,1)
    globalThis.fetch=async()=>{throw Error('unavailable')}
    const offline=await effectCache()
    offline.save(path,bytes)
    await offline.flush()
    assert.equal(offline.stats.errors,2)
}finally{
    globalThis.fetch=original
    rmSync(dir,{recursive:true,force:true})
}
