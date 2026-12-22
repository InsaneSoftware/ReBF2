import assert from 'node:assert/strict'
import {namespace,pageCache} from '../../tools/r2/page_cache.mjs'
import {scheduler} from '../../tools/r2/scheduler.mjs'

const hash=n=>n.toString(16).padStart(64,'0')
const index={objects:['core','shared','levels/old','levels/new','levels/current','levels/other'].map(group=>({group})),
    blocks:[0,1,2,3,4,5,2].map((object,id)=>[0,1,1,hash(id),object,'raw'])}
function fixture(){
    const names=new Map(),removed=[],warnings=[]
    let quota=false,hang=false
    const dir={
        keys:()=>names.keys(),
        async removeEntry(name){removed.push(name);names.delete(name)},
        async getFileHandle(name,{create}={}){
            if(!create&&!names.has(name))throw new DOMException('missing','NotFoundError')
            return {
                async getFile(){
                    const bytes=names.get(name)
                    return {size:bytes.length,lastModified:bytes[0],arrayBuffer:async()=>bytes.buffer}
                },
                async createWritable(){
                    let tmp
                    return {
                        async write(bytes){
                            if(hang)await new Promise(()=>{})
                            if(quota)throw new DOMException('full','QuotaExceededError')
                            tmp=bytes.slice()
                        },
                        async close(){names.set(name,tmp)},async abort(){}
                    }
                }
            }
        }
    }
    const storage={getDirectory:async()=>({getDirectoryHandle:async name=>{
        assert.equal(name,namespace)
        return dir
    }})}
    const locks={request:async(name,opts,fn)=>fn(name.endsWith(':other')?null:{})}
    return {names,removed,warnings,dir,storage,locks,warning:e=>warnings.push(e),timeout:100,
        full:value=>quota=value,hang:()=>hang=true}
}
const f=fixture(),cache=await pageCache(f)
cache.bind(index,hash(100))
for(let i=0;i<index.blocks.length;i++)await cache.savePage(hash(i),Uint8Array.of(i))
f.names.set('m-old',Uint8Array.of(2))
f.names.set('m-new',Uint8Array.of(3))
f.names.set('user-settings',Uint8Array.of(42))
cache.select('current')
const gate=Promise.withResolvers(),started=Promise.withResolvers()
const active=cache.readPage(hash(6),1,async bytes=>{
    started.resolve()
    await gate.promise
    return bytes
})
await started.promise
const remove=f.dir.removeEntry
f.dir.removeEntry=async name=>{await remove(name);f.full(false)}
f.full(true)
await cache.saveIndex({hash:hash(100)},Uint8Array.of(1))
assert.equal(f.removed[0],'p-'+hash(2))
for(const i of [0,1,3,4,5,6])assert(f.names.has('p-'+hash(i)))
assert(f.names.has('user-settings'))
assert(f.names.has('i-'+hash(100)))
assert.deepEqual(f.warnings,[])
gate.resolve()
assert.deepEqual(await active,Uint8Array.of(6))
cache.select(null)

// Old page and index files are the last resort. No unrelated files are removed.
{
    const f=fixture(),c=await pageCache(f)
    c.bind(index,hash(100))
    f.names.set('p-'+hash(200),Uint8Array.of(42))
    f.names.set('i-'+hash(201),Uint8Array.of(42))
    f.names.set('user-settings',Uint8Array.of(42))
    f.names.set('p-'+hash(1),Uint8Array.of(42))
    let verified=false
    assert.equal(await c.readPage(hash(1),2,()=>{verified=true}),undefined)
    assert(!verified)
    f.full(true)
    await c.saveIndex({hash:hash(100)},Uint8Array.of(1))
    assert.deepEqual(f.removed,['p-'+hash(200),'i-'+hash(201)])
    assert.deepEqual(f.warnings,['quota'])
    assert.deepEqual(await c.readPage(hash(1),1,bytes=>bytes),Uint8Array.of(42))
}

for(const mode of ['full','disabled','timeout','write-timeout']){
    const f=fixture()
    if(mode==='disabled')f.storage=undefined
    if(mode==='timeout')f.storage.getDirectory=()=>new Promise(()=>{})
    if(mode==='full')f.full(true)
    if(mode==='write-timeout')f.hang()
    const c=await pageCache(f)
    c.bind(index,hash(100))
    await c.savePage(hash(1),Uint8Array.of(1))
    await c.savePage(hash(1),Uint8Array.of(1))
    assert.deepEqual(f.warnings,[mode==='full'?'quota':'unavailable'])
    assert.equal(await c.readPage(hash(1),1,bytes=>bytes),undefined)
}

// The same content can have different block numbers and compressed lengths.
const calls=[]
const queue=scheduler({blocks:[[0,1,1,hash(0),0],[0,1,1,hash(0),1],[1,1,1,hash(1),1]],capacity:1,
    local:async()=>undefined,download:async ids=>{calls.push(ids);return ids.map(()=>Uint8Array.of(7))}})
await Promise.all([queue.get([0]),queue.get([1])])
await queue.get([1])
assert.deepEqual(calls,[[0]])
await queue.get([2])
await queue.get([1])
assert.deepEqual(calls,[[0],[2],[1]])
console.log('Quota recovery, active pages, unavailable storage, deadlines and digest aliases OK')
