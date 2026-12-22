import assert from 'node:assert/strict'
import {mkdtempSync,readFileSync,rmSync} from 'node:fs'
import {pack} from '../../tools/r2/pack.mjs'
import {validate,page,groupBlocks} from '../../tools/r2/index.mjs'
const dir=mkdtempSync('build/test-pack-')
try{
    const bytes=Buffer.alloc(page*2+37,17)
    const source={list:[{path:'python/a',size:bytes.length},{path:'python/b',size:0},
        {path:'mods/bf2/Logs/x',size:5},{path:'settings/a',size:1}],read:(_,p,n)=>bytes.subarray(p,p+n)}
    const {meta,index}=pack(source,dir+'/a')
    assert.deepEqual(pack(source,dir+'/b').meta,meta)
    const raw=readFileSync(dir+'/a')
    assert.equal(raw.readBigUInt64LE(8),BigInt(meta.offset))
    assert.deepEqual(JSON.parse(raw.subarray(meta.offset)),index)
    assert.equal(index.files.length,2)
    assert.deepEqual(index.files[0].pages,[0,0,1])
    for(const change of [i=>i.blocks[0][0]++,i=>i.files[0].path='../a',i=>i.files[1].path='Python/A',
        i=>i.files[0].pages[2]=0,i=>i.files[0].size=-1]){
        const bad=structuredClone(index)
        change(bad)
        assert.throws(()=>validate(bad,meta.offset))
    }
}finally{rmSync(dir,{recursive:true})}

// Small adjacent files and incomplete ZIP tails must not bring another
// map into the menu, even if the physical group has spare capacity.
const files=['mods/bf2/init.con','python/game.py','mods/bf2/Levels/A/Info/map.png',
    'mods/bf2/Levels/A/client.zip','mods/bf2/Levels/B/client.zip'].map((path,i)=>({path,pages:[i]}))
const groups=groupBlocks({files,blocks:files.map((_,i)=>[16+i,1,1])},[[0,0,1]])
assert.deepEqual(groups.map(g=>g.first),[0,1,2,3,4])
