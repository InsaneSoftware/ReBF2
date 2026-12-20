import assert from 'node:assert/strict'
import {fullPath,mount} from '../web/files.mjs'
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
const large=mount({list:[{path:'large',size:4194310}],read:(index,pos,size)=>new Uint8Array(size).fill(pos?2:1)})
const handle=large.open('large',3)
const dst=new Uint8Array(4194312)
assert.equal(large.readInto(handle,5000000,dst,1),4194310)
assert.equal(handle.pos,4194310)
assert.deepEqual([...dst.slice(-8)],[1,2,2,2,2,2,2,0])

// Alternate single-byte, direct and owned reads around page and EOF
// boundaries. A failed destination check must not advance the cursor.
const source=Uint8Array.from({length:131077},(_,i)=>(i*127+255)&255)
const mixed=mount({list:[{path:'packed',size:source.length}],read:(_,p,n)=>source.subarray(p,p+n)})
const overlay=mixed.open('mutable',2)
mixed.write(overlay,source)
for(const file of [mixed.open('packed',3),overlay]){
    for(const start of [0,1,65534,65535,65536,131070,source.length,source.length+2]){
        for(const n of [0,1,2,4,16,17,65535,65536,65537]){
            file.pos=start
            assert.equal(mixed.readByte(file),source[start]??-1)
            const pos=Math.min(start+1,Math.max(start,source.length))
            assert.equal(file.pos,pos)
            const expected=source.slice(pos,pos+n)
            const target=new Uint8Array(n+2).fill(0xaa)
            assert.equal(mixed.readInto(file,n,target,1),expected.length)
            assert.deepEqual(target.slice(1,1+expected.length),expected)
            assert.equal(target[0],0xaa)
            assert.equal(target[1+expected.length],0xaa)
            assert.equal(file.pos,pos+expected.length)
            const copy=mixed.read(file,2)
            assert.deepEqual(copy,source.slice(pos+expected.length,pos+expected.length+2))
            copy.fill(0)
        }
    }
    file.pos=0
    assert.throws(()=>mixed.readInto(file,2,new Uint8Array(1),0),/outside destination/)
    assert.equal(file.pos,0)
    assert.equal(mixed.readByte(file),255)
    assert.equal(mixed.readByte(file),126)
}

// Exact queries must return the same spelling, attributes and sizes as
// enumeration, including overlay changes and literal regexp punctuation.
const exact=mount({list:[
    {path:'Mods/BF2/Cache/test[1]+.Zip',size:128},
    {path:'Mods/BF2/Cache/test1.Zip',size:256},
]})
assert.deepEqual(exact.find('mods/bf2/CACHE'),[{name:'Cache',attr:16,size:0}])
const found=exact.find('mods/bf2/cache/*.zip')
assert.deepEqual(exact.find('mods/bf2/cache/TEST[1]+.zip'),[found[0]])
assert.deepEqual(exact.find('mods/bf2/cache/test1.zip'),[found[1]])
assert.deepEqual(exact.find('mods/bf2/cache/test11.zip'),[])
assert.deepEqual(exact.find('mods/bf2/cache/test?.zip'),[found[1]])
const exactOverlay='mods/bf2/cache/New.CFX'
assert.deepEqual(exact.find(exactOverlay),[])
exact.write(exact.open(exactOverlay,2),Uint8Array.of(1,2,3))
assert.deepEqual(exact.find(exactOverlay),[{name:'new.cfx',attr:32,size:3}])
assert.deepEqual(exact.find(exactOverlay),exact.find('mods/bf2/cache/*.cfx'))
exact.open(exactOverlay,2)
assert.equal(exact.find(exactOverlay)[0].size,0)

// A fresh launcher restores options without exporting profile credentials.
import {keepOptions} from '../web/profiles.mjs'
const disk=new Map(),request=async (path,opts)=>{
    assert.match(path,/^\.\/option-(controls|general|audio|video|haptic)$/)
    if(opts)disk.set(path,opts.body.slice())
    return new Response(disk.get(path)??null,{status:disk.has(path)?200:204})
}
const session=async()=>{
    const store={...cache,entries:[]}
    await localAccount(store,controls)
    await keepOptions(store,request)
    return store
}
const firstSession=await session()
await firstSession.write(firstSession.entries.map(([path,data])=>[
    path,path.endsWith('/controls.con')||path.endsWith('/profile.con')?new Uint8Array([5,6]):data]))
assert.deepEqual([...disk.keys()],['./option-controls'])
const nextSession=await session()
assert.deepEqual([...nextSession.entries.find(([k])=>k.endsWith('/controls.con'))[1]],[5,6])
assert.match(new TextDecoder().decode(nextSession.entries.find(([k])=>k.endsWith('/profile.con'))[1]),/LocalPlayer/)

{
    const file=fs.open('resize.txt',2)
    fs.write(file,Uint8Array.of(1,2,3,4))
    const observer=fs.open('resize.txt',3)
    file.dirty=false;file.pos=2
    fs.truncate(file)
    assert.equal(file.dirty,true)
    assert.equal(file.pos,2)
    assert.equal(observer.f.size,2)
    file.pos=6
    fs.truncate(file)
    assert.deepEqual([...fs.read(observer,20)],[1,2,0,0,0,0])
    file.pos=0
    fs.truncate(file)
    assert.equal(observer.pos,6)
    assert.equal(fs.readByte(observer),-1)
    file.dirty=false;file.pos=16777217
    assert.throws(()=>fs.truncate(file),{win32Error:112})
    assert.equal(file.f.size,0)
    assert.equal(file.dirty,false)
    assert.throws(()=>fs.truncate(h),{win32Error:5})
}

assert(!fs.dir(''))
assert.equal(fullPath('x/../test/./a'),'D:/BF2/test/a')
assert.equal(fullPath('D:/../../a'),'D:/a')
assert.equal(fullPath('/a/../b/'),'D:/b/')
assert.equal(fullPath('//host/share/../../a'),'//host/share/a')
assert.equal(fs.stat('mods/BF2/../BF2/test.zip'),fs.stat('mods/BF2/test.zip'))

{
    const disk=mount({list:[{path:'asset.bin',size:3},{path:'bad.bin',size:2}],
        read:i=>i===0?new Uint8Array([1,2,3]):new Uint8Array()})
    const read=path=>[...disk.read(disk.open(path,3),4)]
    assert.equal(disk.change('delete','asset.bin'),5)
    assert.equal(disk.change('move','asset.bin','moved'),5)
    assert.equal(disk.change('copy','asset.bin','Local.bin'),0)
    assert.equal(disk.change('copy','bad.bin','Local.bin'),30)
    assert.deepEqual(read('Local.bin'),[1,2,3])
    disk.write(disk.open('Local.bin',3),new Uint8Array([4]))
    assert.deepEqual(read('asset.bin'),[1,2,3])
    assert.equal(disk.change('copy','Local.bin','asset.bin'),5)
    assert.equal(disk.change('move','Local.bin','LOCAL.bin'),0)
    assert.equal(disk.find('local.bin')[0].name,'LOCAL.bin')
    assert.deepEqual(read('local.bin'),[4,2,3])
    const saved=[]
    const save=entries=>saved.push(entries)
    assert.equal(disk.change('move','Local.bin',profile,save),0)
    assert.equal(disk.stat('local.bin'),undefined)
    const rename=profile.replace('Profile.con','New.con')
    assert.equal(disk.change('move',profile,rename,save),0)
    assert.equal(disk.change('delete',rename,undefined,save),0)
    assert.equal(saved.length,3)
    assert.deepEqual(saved[0].map(([k])=>k),[profile.toLowerCase()])
    const restored=mount({list:[]})
    restored.restoreProfiles(saved[1])
    assert.equal(restored.stat(profile),undefined)
    assert.deepEqual([...restored.read(restored.open(rename,3),4)],[4,2,3])
    assert.deepEqual(saved[2],[])
}

{
    const events=[],state={cwd:'D:/BF2'}
    const disk=mount({list:[{path:'packed',size:3}]},state,(key,bits)=>events.push([key,bits]))
    assert.equal(disk.chmod('packed',128),13)
    state.cwd='C:/windows/temp'
    assert.equal(disk.resolve('../file'),'C:/windows/file')
    assert.equal(disk.resolve('/file'),'C:/file')
    assert.equal(disk.resolve('D:/BF2/packed'),'D:/BF2/packed')
    const h=disk.open('one',1)
    disk.write(h,Uint8Array.of(10,20))
    assert.equal(disk.chmod('one',256),0)
    assert.equal(disk.find('one')[0].attr,33)
    assert.equal(disk.open('one',2),null)
    assert.equal(disk.change('delete','one'),5)
    assert.equal(disk.change('copy','one','two'),0)
    assert.equal(disk.find('two')[0].attr,33)
    assert.equal(disk.change('copy','one','two'),5)
    assert.equal(disk.chmod('two',384),0)
    assert.equal(disk.change('move','two','three'),0)
    assert.equal(disk.change('delete','three'),0)
    assert.deepEqual(events.map(([k,b])=>[k.split('/').pop(),b]),
        [['one',65],['one',24],['one',4],['two',89],['two',4],['two',1],['three',1],['three',1]])
}
