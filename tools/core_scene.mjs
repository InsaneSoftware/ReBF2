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
    function next(pixels,number,draws){
        if(ended||number<=previous||!Number.isSafeInteger(number)||pixels.length!==800*600*4)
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
            return mark('disconnect',[[733,584]])
        }
        if(prior?.state==='disconnect'){
            if(age>=75&&omanControl().next(pixels,number).length)return mark('returned',[])
            return []
        }
        const ops=route.next(pixels,number)
        const hit=route.history.at(-1)
        return hit?.number===number?mark(hit.state,ops):[]
    }
    return {history,next,get ended(){return ended}}
}
