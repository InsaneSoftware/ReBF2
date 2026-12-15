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
