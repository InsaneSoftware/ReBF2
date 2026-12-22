// Offline 800x600 route. The existing controller checks the exact map preview,
// Join Game image and deployment panel before issuing each next input.
import {createHash} from 'node:crypto'
import {omanControl} from './oman_control.mjs'

export function coreScene(scene,route=omanControl(true,true)){
    const last={menu:'selection',loading:'loading',deployment:'selected',
        battle:'move','return-menu':'returned'}[scene]
    if(!last || typeof last!=='string')throw Error('unknown scene '+scene)
    const history=[]
    let previous=0,ended=false
    function next(pixels,number,draws,detached=false){
        if(ended||number<=previous||!Number.isSafeInteger(number)||
           !Number.isSafeInteger(draws)||draws<0||pixels.length!==800*600*4)
            throw Error('invalid scene snapshot')
        previous=number
        const prior=history.at(-1)
        const age=number-(prior?.number||0)
        const mark=(state,ops)=>{
            const hash=createHash('sha256').update(pixels).digest('hex')
            history.push({state,number,hash,draws})
            if(state===last){ended=true;return 'stop'}
            return ops
        }
        if(prior?.state==='selected'){
            if(age<105||draws<=prior.draws)return []
            return mark('spawn',[{dx:45,dy:0,frames:4}])
        }
        if(prior?.state==='spawn'){
            if(age<30||draws<=prior.draws)return []
            return mark('turn',[{code:'KeyW',frames:30}])
        }
        if(prior?.state==='turn'){
            if(age<60||draws<=prior.draws)return []
            return mark('move',[{code:'Escape',frames:5}])
        }
        if(prior?.state==='move'){
            if(age<90)return []
            if(!omanControl().next(pixels,number).length){
                if(age>=450)throw Error('pause menu did not open')
                return age===180||age===330?[{code:'Escape',frames:5}]:[]
            }
            return mark('disconnect',[[733,584]])
        }
        if(prior?.state==='disconnect'){
            // The pause screen can share the menu's tab and footer pixels.
            if(age>=75&&omanControl().next(pixels,number).length){
                if(detached)return mark('returned',[])
                if(age===150||age===300)return [[733,584]]
            }
            if(age>=600)throw Error('map did not unload and return to menu')
            return []
        }
        const ops=route.next(pixels,number)
        const hit=route.history.at(-1)
        return hit?.number===number?mark(hit.state,ops):[]
    }
    return {history,next,get ended(){return ended}}
}

// Continue in the same VM. Confirm a second deployment by the return of
// 3D draws after joining. The caller also checks the map in the I/O trace.
export function switchScene(){
    const first=coreScene('return-menu'),history=first.history
    let ended=false
    function next(pixels,number,draws,detached){
        if(!first.ended){
            const result=first.next(pixels,number,draws,detached)
            return first.ended?[[335,14]]:result
        }
        const prior=history.at(-1),age=number-prior.number
        const step=(state,ops)=>{
            history.push({state,number,draws,hash:createHash('sha256').update(pixels).digest('hex')})
            return ops
        }
        if(age>1500)throw Error('Map switch stalled at '+prior.state)
        if(prior.state==='returned'){
            const at=(800*265+150)*4
            if(age>=45&&pixels[at]>85&&pixels[at]>pixels[at+2]*2)return step('karkand',[[84,484]])
        }else if(prior.state==='karkand'&&age>=90)return step('start-karkand',[[726,584]])
        else if(prior.state==='start-karkand'&&age>=300)
            return step('join-karkand',[{code:'Escape',frames:1}])
        else if(prior.state==='join-karkand'&&age>=90&&draws>prior.draws){
            ended=true
            return step('deployed-karkand','stop')
        }
        return []
    }
    return {history,next,get ended(){return ended}}
}
