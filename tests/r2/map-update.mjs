// Optional full-installation check. Only modify a copy of a page in RAM.
import assert from 'node:assert/strict'
import {mkdtempSync,rmSync} from 'node:fs'
import {assets} from '../../tools/assets.mjs'
import {pack,readIndex} from '../../tools/r2/pack.mjs'

const root=process.env.BF2_PACK_ROOT||'build/r2'
const source=assets()
const target=source.list.findIndex(f=>/^mods\/bf2\/levels\/gulf_of_oman\/client\.zip$/i.test(f.path))
assert(target>=0)
const original=readIndex(root)
const temp=mkdtempSync(root+'/update-')
try{
    const repeat=pack(source,temp)
    assert.deepEqual(repeat.meta,original.meta)
    const changed=pack({...source,read(i,p,n){
        const bytes=source.read(i,p,n)
        if(i===target&&!p)bytes[0]^=1
        return bytes
    }},temp)
    const others=object=>object.group!=='levels/gulf_of_oman'
    const before=original.index.objects,after=changed.index.objects
    assert(before.some(o=>o.group==='levels/strike_at_karkand'))
    assert.notDeepEqual(before,after)
    assert.deepEqual(before.filter(others),after.filter(others))
    console.log('Reproduced',original.meta.hash,'and preserved',before.filter(others).length,'non-Oman objects')
}finally{rmSync(temp,{recursive:true})}
