import assert from 'node:assert/strict'
import {mount} from '../web/files.mjs'
const slices=[]
const fs=mount({list:[{path:'mods/BF2/test.Zip',size:4194306}],
    read(i,p,n){slices.push([i,p,n]);return new Uint8Array(n).fill(42)}})
assert(fs.dir('D:/BF2/mods'))
assert.equal(fs.find('Mods/BF2/*.zip').length,1)
assert.equal(fs.find('Mods/BF2/test?Zip')[0].size,4194306)
assert.equal(fs.open('../secret',3),null)
const h=fs.open('D:\\BF2\\MODS\\bf2\\test.zip',3)
assert.equal(fs.read(h,5000000).length,4194306)
assert.deepEqual(slices,[[0,0,4194304],[0,4194304,2]])
assert.equal(fs.read(h,1).length,0)
assert.throws(()=>fs.write(h,new Uint8Array([0])))
const cfg=fs.open('profile.con',2)
fs.write(cfg,new Uint8Array([1,2]))
assert.deepEqual([...fs.read(fs.open('PROFILE.CON',3),10)],[1,2])
fs.open('C:/profile.con',2)
assert(fs.stat(String.raw`\\?\C:\PROFILE.CON`))
assert.equal(fs.stat('C:/profile.con').size,0)
const profile='C:/Documents and Settings/Player/My Documents/Battlefield 2/Profiles/Default/Profile.con'
const payload=new TextEncoder().encode('profile.setName "Player"')
fs.write(fs.open(profile,2),payload)
const fresh=mount({list:[]})
fresh.restoreProfiles(fs.saveProfiles())
assert.deepEqual(fresh.read(fresh.open(profile,3),100),payload)
assert.throws(()=>fresh.restoreProfiles([['d:/bf2/mods/bf2/file.con',payload]]))
const reads=[]
const streaming=mount({list:[{path:'stream.zip',size:100000}],
    read(i,p,n){reads.push(p);return new Uint8Array(n).fill(p?2:1)}})
const stream=streaming.open('stream.zip',3)
assert.equal(streaming.read(stream,1)[0],1)
assert.equal(streaming.read(stream,1)[0],1)
stream.pos=65536
assert.equal(streaming.read(stream,1)[0],2)
stream.pos=0
assert.equal(streaming.read(stream,1)[0],1)
assert.deepEqual(reads,[0,65536,0])
assert.equal(fs.find('mods/bf2/missing.zip').length,0)
assert.equal(fs.find('mods/bf2/*.zip')[0].name,'test.Zip')
assert.equal(fs.open('PROFILE.con',1),null)
assert.equal(fs.open('unknown',5),null)
assert(fresh.dir(profile.slice(0,profile.lastIndexOf('/'))))
assert.deepEqual(fresh.find(profile.replace('Profile.con','*.con')).map(x=>x.name),['profile.con'])
const edited=fresh.open(profile,2)
assert(edited.profile&&edited.dirty)
fresh.write(edited,new TextEncoder().encode('profile.setName "Local"'))
const reloaded=mount({list:[]})
reloaded.restoreProfiles(fresh.saveProfiles())
assert.equal(new TextDecoder().decode(reloaded.read(reloaded.open(profile,3),100)),'profile.setName "Local"')
assert.deepEqual(fs.read(fs.open(profile,3),100),payload)
import {localAccount} from '../web/profiles.mjs'
const cache={entries:[],async read(){return this.entries},async write(data){this.entries=data}}
assert.equal(await localAccount(cache),true)
assert.equal(await localAccount(cache),false)
fresh.restoreProfiles(cache.entries)
const local=profile.replace('Default','1')
assert.match(new TextDecoder().decode(fresh.read(fresh.open(local,3),1024)),/LocalProfile.setNick "LocalPlayer"/)
const controls=new Uint8Array([42,43])
const bound={...cache,entries:[]}
assert(await localAccount(bound,controls))
assert.equal(await localAccount(bound,new Uint8Array([9])),false)
assert.deepEqual(bound.entries.find(([k])=>k.endsWith('/1/controls.con'))[1],controls)
