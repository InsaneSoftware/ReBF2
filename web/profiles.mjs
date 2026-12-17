// Store one atomic snapshot for this origin and game version.
export async function profiles(slot='offline'){
    const db=await new Promise((resolve,reject)=>{
        const req=indexedDB.open('bf2-150',1)
        req.onupgradeneeded=()=>req.result.createObjectStore('profiles')
        req.onerror=()=>reject(req.error)
        req.onsuccess=()=>resolve(req.result)
    })
    function transact(data){
        return new Promise((resolve,reject)=>{
            const tx=db.transaction('profiles',data?'readwrite':'readonly')
            const table=tx.objectStore('profiles')
            const req=data?table.put(data,slot):table.get(slot)
            tx.oncomplete=()=>resolve(req.result??[])
            tx.onabort=()=>reject(tx.error)
        })
    }
    return {read:()=>transact(),write:entries=>transact(entries),close:()=>db.close()}
}

export function playerName(seat){
    return seat===1?'Alpha':seat===2?'Bravo':seat>2?'Player'+seat:'LocalPlayer'
}

// Use the numeric directory and required companion files observed on reload.
// Never merge this fixture into an existing profile.
export async function localAccount(store,controls=new Uint8Array(),seat){
    const player=playerName(seat)
    if((await store.read()).length)return false
    const root='c:/documents and settings/player/my documents/battlefield 2/profiles/'
    const encoder=new TextEncoder()
    await store.write([
        [root+'global.con',encoder.encode('GlobalSettings.setDefaultUser "1"\r\n')],
        ...['general','serversettings','audio','video','haptic','controls','maplist'].map(name=>
            [root+'1/'+name+'.con',name==='controls'?controls:new Uint8Array()]),
        [root+'1/profile.con',encoder.encode([
            'LocalProfile.setName "'+player+'"','LocalProfile.setNick "'+player+'"',
            'LocalProfile.setGamespyNick ""','LocalProfile.setEmail ""','LocalProfile.setPassword ""',
            'LocalProfile.setTotalPlayedTime 0','LocalProfile.setNumTimesLoggedIn 1',''
        ].join('\r\n'))]
    ])
    return true
}

// The launcher uses a fresh browser origin each time. Mirror only LocalPlayer
// options, never account details, to the private launcher endpoint.
export const optionNames=['controls','general','audio','video','haptic']
export async function keepOptions(store,request=fetch){
    const base='c:/documents and settings/player/my documents/battlefield 2/profiles/1/'
    const entries=await store.read(),previous=new Map()
    await Promise.all(optionNames.map(async name=>{
        const entry=entries.find(([path])=>path===base+name+'.con')
        if(!entry)return
        const response=await request('./option-'+name)
        if(!response.ok)throw Error('Cannot read '+name+' settings')
        if(response.status!==204)entry[1]=new Uint8Array(await response.arrayBuffer())
        previous.set(entry[0],entry[1])
    }))
    await store.write(entries)
    const save=store.write.bind(store)
    store.write=async entries=>{
        await save(entries)
        for(const [path,data] of entries){
            const old=previous.get(path)
            if(!old||!data.length||data.length===old.length&&data.every((v,i)=>v===old[i]))continue
            const name=path.slice(base.length,-4)
            const response=await request('./option-'+name,{method:'POST',body:data})
            if(!response.ok)throw Error('Cannot save '+name+' settings')
            previous.set(path,data)
        }
    }
}
