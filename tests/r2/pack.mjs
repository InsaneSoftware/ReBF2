import assert from 'node:assert/strict'
import {mkdtempSync,readFileSync,rmSync,writeFileSync} from 'node:fs'
import {randomBytes,createHash} from 'node:crypto'
import {zstdDecompressSync} from 'node:zlib'
import {pack,readIndex,assetPath} from '../../tools/r2/pack.mjs'
import {validate,manifest,page,groupBlocks} from '../../tools/r2/index.mjs'
import {startupRanges} from '../../web/asset_cache.mjs'

const sha=b=>createHash('sha256').update(b).digest('hex')
const root=mkdtempSync('build/test-pack-')
const oman='mods/bf2/Levels/Gulf_of_Oman/',karkand='mods/bf2/Levels/Strike_at_Karkand/'
const shared=randomBytes(page),privatePage=randomBytes(page)
const data=new Map([
    [oman+'client.zip',Buffer.concat([privatePage,shared,randomBytes(page),Buffer.alloc(37,4)])],
    [karkand+'server.zip',Buffer.concat([shared,randomBytes(page),Buffer.alloc(page,7)])],
    [oman+'Info/sp1_16_menuMap.png',shared],
    [oman+'Info/Gulf_of_Oman.desc',Buffer.from('description')],
    [oman+'Info/loadmap.png',Buffer.from('loading screen')],
    ['mods/bf2/Init.con',Buffer.from('startup')],
    ['mods/bf2/a.zip',privatePage],['mods/bf2/b.zip',randomBytes(page)],
    ['python/empty',Buffer.alloc(0)]
])
function build(dir,names=[...data.keys()]){
    const list=names.map(path=>({path,size:data.get(path)?.length??0}))
    return pack({list,read:(i,p,n)=>data.get(list[i].path).subarray(p,p+n)},root+dir,page)
}
try{
    const {meta,index}=build('/a',[...data.keys(),'mods/bf2/Logs/x','settings/a','mods/bf2/test.key'])
    assert.deepEqual(readIndex(root+'/a'),{meta,index})
    assert.deepEqual(build('/b',[...data.keys()].reverse()),{meta,index})
    const {objects,blocks,files}=index
    assert.equal(files.length,data.size)
    const ranges=startupRanges(files,true),groups=groupBlocks(index,ranges)
    const buffers=objects.map(o=>{
        const bytes=readFileSync(assetPath(root+'/a',o.url))
        assert.equal(bytes.length,o.size)
        assert(o.size<=page)
        assert.equal(sha(bytes),o.hash)
        return bytes
    })
    function restore(id){
        const [offset,n,raw,hash,obj,codec]=blocks[id]
        const bytes=buffers[obj].subarray(offset,offset+n)
        const pageData=codec==='raw'?bytes:zstdDecompressSync(bytes)
        assert.equal(pageData.length,raw)
        assert.equal(sha(pageData),hash)
        assert.equal(groups[id].object,objects[obj])
        return pageData
    }
    for(const f of files){
        assert.deepEqual(Buffer.concat(f.pages.map(restore)),data.get(f.path))
        assert.equal(f.hash,sha(data.get(f.path)))
    }
    const ids=path=>files.find(f=>f.path===path).pages
    const group=id=>objects[blocks[id][4]].group
    const a=ids(oman+'client.zip'),b=ids(karkand+'server.zip')
    assert.equal(a[1],b[0])
    assert.equal(group(a[1]),'shared')
    assert.equal(group(a[0]),'shared')
    assert.equal(group(a[2]),'levels/gulf_of_oman')
    assert.equal(group(b[1]),'levels/strike_at_karkand')
    assert.equal(group(ids('mods/bf2/b.zip')[0]),'archive/mods/bf2/b.zip')
    assert.equal(group(ids('mods/bf2/Init.con')[0]),'core')
    assert.equal(group(ids(oman+'Info/loadmap.png')[0]),'levels/gulf_of_oman')
    for(const name of ['sp1_16_menuMap.png','Gulf_of_Oman.desc'])
        assert.equal(group(ids(oman+'Info/'+name)[0]),'previews')
    assert.notEqual(blocks[a[2]][4],blocks[a[3]][4])
    assert.deepEqual(Buffer.concat(a.slice(2).map(restore)).subarray(page-7,page+13),
        data.get(oman+'client.zip').subarray(3*page-7,3*page+13))
    assert(blocks.some(b=>b[5]==='zstd')&&blocks.some(b=>b[5]==='raw'))
    for(const change of [
        i=>i.blocks[0][0]++,i=>i.blocks[0][1]=0,i=>i.blocks[0][4]=objects.length,
        i=>i.blocks[0][5]='unknown',i=>i.objects[0].size++,i=>i.objects[0].url='../bad',
        i=>i.objects[0].hash='bad',i=>i.files[0].path='../a',i=>i.files[1].path=files[0].path.toUpperCase(),
        i=>i.files[0].pages[0]=blocks.length,i=>i.files[0].size=-1,
        i=>i.files.find(f=>f.path===oman+'client.zip').pages[3]=a[0],
        i=>i.files.find(f=>f.path===oman+'client.zip').pages[2]=b[1]
    ]){
        const bad=structuredClone(index)
        change(bad)
        assert.throws(()=>validate(bad,ranges))
    }
    // Keep every block referenced but try to give Oman a Karkand block.
    const alias=structuredClone(index)
    alias.files.push({path:oman+'server.zip',size:page,hash:blocks[b[1]][3],pages:[b[1]]})
    assert.throws(()=>validate(alias,ranges),/wrong resource group/)
    const mixed=structuredClone(index)
    mixed.files.push({path:oman+'Info/test_menuMap.png',size:page,hash:blocks[b[1]][3],pages:[b[1]]})
    assert.throws(()=>validate(mixed,ranges),/mixed purpose/)
    assert.throws(()=>manifest({...meta,url:'../bad'}))
    assert.throws(()=>build('/bad',['python/x','Python/X']))
    assert.throws(()=>build('/bad',['python/x','python/x/y']))
    assert.throws(()=>build('/bad',['mods/bf2/Levels/../client.zip']))
    writeFileSync(assetPath(root+'/a',meta.url),Buffer.alloc(meta.size))
    assert.throws(()=>readIndex(root+'/a'),/checksum/)
    data.get(oman+'client.zip')[2*page]^=1
    const changed=build('/changed')
    assert.notEqual(changed.meta.hash,meta.hash)
    const others=o=>o.group!=='levels/gulf_of_oman'
    assert.deepEqual(changed.index.objects.filter(others),objects.filter(others))
    assert.notDeepEqual(changed.index.objects,objects)
}finally{rmSync(root,{recursive:true})}
