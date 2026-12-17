import {profiles,localAccount} from './profiles.mjs'
import {mount} from './files.mjs'
const path='C:/Documents and Settings/Player/My Documents/Battlefield 2/Profiles/0001/Video.con'
const payload='VideoSettings.setResolution 800x600@60Hz'
self.onmessage=async ({data})=>{
    try{
        const store=await profiles(),fs=mount({list:[]})
        fs.restoreProfiles(await store.read())
        if(data==='write'){
            fs.write(fs.open(path,2),new TextEncoder().encode(payload))
            await store.write(fs.saveProfiles())
        }else if(new TextDecoder().decode(fs.read(fs.open(path,3),1024))!==payload){
            throw Error('profile mismatch')
        }
        const internet=await profiles('internet-bravo')
        await localAccount(internet,new Uint8Array(),2)
        const player=(await internet.read()).find(([key])=>key.endsWith('/profile.con'))
        if(!player||!new TextDecoder().decode(player[1]).includes('"Bravo"'))throw Error('wrong Internet identity')
        if((await store.read()).some(([key])=>key.endsWith('/profile.con')))throw Error('offline profile changed')
        internet.close()
        store.close()
        postMessage({phase:data})
    }catch(e){postMessage({error:String(e)})}
}
