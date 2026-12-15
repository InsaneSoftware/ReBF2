// Store one atomic snapshot for this origin and game version.
export async function profiles(){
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
            const req=data?table.put(data,'offline'):table.get('offline')
            tx.oncomplete=()=>resolve(req.result??[])
            tx.onabort=()=>reject(tx.error)
        })
    }
    return {read:()=>transact(),write:entries=>transact(entries),close:()=>db.close()}
}

// Use the numeric directory and required companion files observed on reload.
// Never merge this fixture into an existing profile.
export async function localAccount(store,controls=new Uint8Array()){
    if((await store.read()).length)return false
    const root='c:/documents and settings/player/my documents/battlefield 2/profiles/'
    const encoder=new TextEncoder()
    await store.write([
        [root+'global.con',encoder.encode('GlobalSettings.setDefaultUser "1"\r\n')],
        ...['general','serversettings','audio','video','haptic','controls','maplist'].map(name=>
            [root+'1/'+name+'.con',name==='controls'?controls:new Uint8Array()]),
        [root+'1/profile.con',encoder.encode([
            'LocalProfile.setName "LocalPlayer"','LocalProfile.setNick "LocalPlayer"',
            'LocalProfile.setGamespyNick ""','LocalProfile.setEmail ""','LocalProfile.setPassword ""',
            'LocalProfile.setTotalPlayedTime 0','LocalProfile.setNumTimesLoggedIn 1',''
        ].join('\r\n'))]
    ])
    return true
}
