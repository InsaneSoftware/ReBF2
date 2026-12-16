// Drive the S6 English 800x600 offline account through real DOM events.
// Accept only verified Oman selections from the menu and terrain tests.
import {createHash} from 'node:crypto'
import {readFileSync} from 'node:fs'
const selected=new Set([
    JSON.parse(readFileSync(new URL('../reports/menu-reload.json',import.meta.url))).selectedFrame,
    '1189e032d0e4655ae6d3fee5619990e8b3313df975aa1eef4fca19ae449a8cb2',
])
export function omanControl(spawn=false,shortJoin=false){
    let state='menu'
    const history=[]
    function next(pixels,number){
        if(state==='done'||pixels.length!==800*600*4)return []
        if(state==='loading'){
            if(createHash('sha256').update(pixels).digest('hex')!=='240adbaaac1147ccb4130c1a46a58c8359ac8569e6526c726fcbff8f623e6bec')return []
            // Escape can also open the menu if the key is still held
            // when play starts. Release on the next benchmark frame.
            history.push({state,number,code:'Escape'})
            state=spawn?'joined':'done'
            return [{code:'Escape',frames:shortJoin?1:5}]
        }
        if(state==='joined'||state==='selected'){
            // Sample the title and the fixed kit panel. Exclude moving scene,
            // cursor, minimap, score and the variable tutorial overlay.
            const signature=createHash('sha256')
                .update(pixels.subarray(5*3200+340*4,5*3200+435*4))
                .update(pixels.subarray(85*3200+15*4,85*3200+150*4)).digest('hex')
            if(state==='joined'&&signature==='026b09fe84eb6050116a5869600c1234b358a002340bf5967a7941e94606ff84'){
                history.push({state,number,signature})
                state='selected'
                // The software cursor starts at screen centre. Send relative
                // movement, then click without moving the DOM cursor again.
                return [{dx:87,dy:103,frames:5},[726,584]]
            }
            if(state==='selected'&&signature==='07cfd3d7fb2f7ef43195b1905feb7402d4b419e91e800ecda5343c9b282a245d'){
                history.push({state,number,signature})
                state='done'
                return [{dx:184,dy:103,frames:4},{code:'Enter',frames:4}]
            }
            return []
        }
        const rgb=(x,y)=>pixels.subarray(4*(800*y+x),4*(800*y+x)+3)
        const click=(to,x,y)=>{
            history.push({state,number,x,y})
            state=to
            return [[x,y]]
        }
        if(state==='menu'){
            const tab=rgb(300,14)[0],footer=rgb(25,584)[0]
            if(tab>30&&tab<110&&footer>25&&footer<90&&rgb(240,200)[0]>50&&rgb(240,200).equals(rgb(450,350)))
                return click('maps',335,14)
        }else if(state==='maps'){
            const [r,,b]=rgb(150,265)
            if(r>85&&r>b*2)return click('selection',84,343)
        }else if(state==='selection'&&selected.has(createHash('sha256').update(pixels).digest('hex')))
            return click('loading',726,584)
        return []
    }
    return {next,history}
}
