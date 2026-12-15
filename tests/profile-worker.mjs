import {profiles} from './profiles.mjs'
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
        store.close()
        postMessage({phase:data})
    }catch(e){postMessage({error:String(e)})}
}
