import {directory} from './directory.mjs'

export function internetMenu(view,forward){
    const panel=document.createElement('section')
    panel.id='internet'
    panel.hidden=true
    panel.innerHTML=`<style>
    #internet{position:absolute;left:0;top:10.5%;width:100%;height:84.5%;background:#5c5c5c;color:#eee;
      font:clamp(11px,1.42vw,21px) 'Arial Narrow',Arial,sans-serif;letter-spacing:.03em;box-sizing:border-box;padding:0 .65% .5%;z-index:1}
    #internet:not([hidden]){display:grid;grid-template-rows:5% 1fr 6%;gap:.32vh}
    #internet button{color:#ffc930;border:1px solid #89722b;background:#3c3b38;cursor:pointer;font:inherit;
      letter-spacing:.07em;text-transform:uppercase;font-weight:bold}
    #internet button:hover,#internet button:focus-visible,#internet button.active{background:#5b5038;border-color:#ffc82c}
    #internet nav{position:absolute;top:-5.55%;left:.625%;width:15.75%;height:5.1%;display:grid}
    #internet header,#internet footer{display:flex;align-items:center;gap:1%;padding:0 .6%;background:#373737}
    #internet header{letter-spacing:.1em;font-weight:bold}
    #internet footer button{height:90%;padding:0 2%}
    #internet output{flex:1;color:#ddd}
    #internet main{overflow:auto;background:#252525;border:1px solid #8a7528;scrollbar-color:#c3a046 #333}
    #internet table{width:100%;border-collapse:collapse;table-layout:fixed;text-align:left;font-size:inherit}
    #internet th,#internet td{padding:.45vh .7vw;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
    #internet th{position:sticky;top:0;background:#171717;color:white;font-size:.92em;letter-spacing:.07em}
    #internet tbody tr:nth-child(even){background:#303030}
    #internet tbody tr:hover{background:#65542c}
    </style>
    <nav><button class="active">Join Internet</button></nav>
    <header>INTERNET SERVERS</header>
    <main><table><colgroup><col style="width:43%"><col style="width:12%"><col style="width:25%"><col></colgroup>
    <thead><tr><th>SERVER NAME</th><th>PLAYERS</th><th>MAP NAME</th><th>GAME MODE</th></tr></thead>
    <tbody></tbody></table></main>
    <footer><output></output><button data-update>Update Server List</button><button data-close>Back</button></footer>`
    view.after(panel)
    const body=panel.querySelector('tbody'),status=panel.querySelector('output')
    const update=panel.querySelector('[data-update]')
    let active,rows=[]
    function paint(){
        body.replaceChildren()
        for(const server of rows){
            const tr=body.insertRow()
            for(const field of [server.name,server.online+' / '+server.capacity,server.map,server.mode])
                tr.insertCell().textContent=field
        }
    }
    async function refresh(){
        if(active)return
        const controller=active=new AbortController()
        update.disabled=true
        status.textContent='Updating server list…'
        try{
            const result=await directory({signal:controller.signal,progress:n=>status.textContent='Loading… '+n})
            if(controller!==active)return
            rows=result
            paint()
            status.textContent=rows.length+' servers · bflist.io · Browse only'
        }catch(error){
            if(controller===active)status.textContent=(rows.length?'Showing previous list. ':'')+'Refresh failed · '+error.message
        }finally{
            if(controller===active){active=null;update.disabled=false}
        }
    }
    function close(){
        panel.hidden=true
        active?.abort()
        active=null
        update.disabled=false
        view.focus()
    }
    panel.querySelectorAll('[data-close]').forEach(b=>b.onclick=close)
    update.onclick=refresh
    panel.addEventListener('mousemove',forward)
    view.addEventListener('mousedown',()=>{if(!panel.hidden)close()},true)
    document.addEventListener('keydown',e=>{
        if(!panel.hidden&&e.code==='Escape'){e.preventDefault();e.stopPropagation();close()}
    },true)
    return ()=>{panel.hidden=false;update.focus({preventScroll:true});refresh()}
}
