// English 800x600, offline account, Multiplayer > Create Local.
import {createHash} from 'node:crypto'
const pause=frames=>({dx:0,dy:0,frames})
export const sweepClicks=[[320,185],[530,414],pause(180),[202,15],[531,351],
    [333,46],pause(60),[226,438],pause(60),[227,478]]

export function sweepControl(){
    const history=[]
    const selected='210111c38f9fd2e5753da7e7fc95f07ea8e626c004a81fd175b112cc4b527aa2'
    let state='page',last=0
    function next(pixels,number){
        if(pixels.length!==800*600*4)return []
        function advance(to,ops){
            history.push({state,number})
            last=number
            state=to
            return ops
        }
        if(state==='page'){
            // The second page-down may be ignored during menu animation.
            if(number<800||number-last<105)return []
            const first=createHash('sha256')
            for(let y=334;y<=346;y++)
                first.update(pixels.subarray(y*3200+10*4,y*3200+200*4))
            const title=first.digest('hex')
            if(title==='8d7285aa556e391abc9758797bfadd8823de3efba74c861681fe78c756450378')
                return advance('maps',[[84,496],pause(70),[174,550]])
            if(number>1300)return {sceneError:'Clean Sweep 64 list page missing'}
            if(title==='4d333f051c50f58f234c23e2545ecb1d73af7562e3e67264b129108b0a8145b4')
                return advance('page',[[227,478]])
            return []
        }
        if(state==='maps'){
            // Verify the first Chosen Maps row before starting a local server.
            if(number-last<150)return []
            const row=createHash('sha256')
            for(let y=334;y<=346;y++)
                row.update(pixels.subarray(y*3200+242*4,y*3200+387*4))
            if(row.digest('hex')==='7732a09695a762ef28cfa8d808bb872e678d378ff909072a57d4cb305ef637d4')
                return advance('loading',[[731,586]])
            if(number-last>450)return {sceneError:'Clean Sweep 64 was not selected'}
            return []
        }
        if(state==='loading'){
            if(createHash('sha256').update(pixels).digest('hex')===
                'abea754df286a2481fda6b30888719510a9fbf7ed9823f7c39f68b9b3915a529')
                return advance('joined',[{code:'Escape',frames:1}])
            if(number>3000)return {sceneError:'Clean Sweep 64 Join Game screen missing'}
            return []
        }
        if(number-last>900)return {sceneError:'Clean Sweep deployment stalled at '+state}
        const signature=createHash('sha256')
            .update(pixels.subarray(5*3200+340*4,5*3200+435*4))
            .update(pixels.subarray(85*3200+15*4,85*3200+150*4)).digest('hex')
        if(state==='joined'&&number-last>=90&&signature===
            '50b10aae365816722804e56ae51d6a3ac672b2aceada55e6968056bea0c94ec7'){
            // Software cursor starts at centre. Leave DOM position unchanged
            // for the click, then move clear before deploying.
            return advance('airfield',[{dx:34,dy:-164,frames:6},[731,586],{dx:158,dy:138,frames:6}])
        }
        if(state==='airfield'&&number-last>=90&&signature===selected)
            return advance('selected',[{code:'Enter',frames:4}])
        if(state==='selected'&&number-last>=180&&signature!==selected){
            // Same flag can spawn players at different aircraft shelters.
            // Record a static strip above the weapon for matching views.
            const clicks=advance('done',[])
            history.at(-1).view=createHash('sha256').update(pixels.subarray(14*3200+60,14*3200+260)).digest('hex')
            return clicks
        }
        return []
    }
    return {history,next}
}
