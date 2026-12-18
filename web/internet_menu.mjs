import {directory,results,favoriteIds} from './directory.mjs'

import {publicIPv4,relayURL} from './wisp.mjs'

export function internetMenu(view,forward,persist,join,restore,request=fetch){
    const panel=document.createElement('section')
    panel.id='internet'
    panel.hidden=true
    panel.innerHTML=`<style>
    #internet{position:absolute;left:0;top:10.5%;width:100%;bottom:0;background:#5c5c5c;color:#eee;
      font:clamp(11px,min(1.38vw,1.95vh),20px) 'Arial Narrow',Arial,sans-serif;letter-spacing:.03em;box-sizing:border-box;padding:0 .65% .5%;z-index:1}
    #internet:not([hidden]){display:grid;grid-template-columns:minmax(0,1fr);grid-template-rows:max(34px,6.6%) minmax(0,1fr) repeat(2,max(30px,5.6%));gap:.45vh}
    #internet *{box-sizing:border-box}
    #internet button{margin:0;padding:0;border-radius:0;white-space:nowrap;color:#ffc930;border:1px solid #89722b;background:#3c3b38;cursor:pointer;font:inherit;
      letter-spacing:.07em;text-transform:uppercase;font-weight:bold}
    #internet button:hover,#internet button:focus-visible,#internet button.active{background:#5b5038;border-color:#ffc82c}
    #internet nav{position:absolute;top:-5.24%;left:.625%;width:15.75%;height:4.84%;display:grid;align-items:stretch;font:inherit}
    #internet nav::after{content:'JOIN LOCAL';position:absolute;left:105.56%;width:100%;height:100%;display:grid;
      place-items:center;background:#494744;color:#ffc930;border:1px solid #89722b;box-sizing:border-box;
      pointer-events:none;font-weight:bold;letter-spacing:.07em}
    #internet header,#internet footer{display:flex;width:100%;min-height:0;margin:0;align-items:center;gap:1%;padding:0 .6%;background:#373737}
    #internet header{letter-spacing:.1em;font-weight:bold}
    #internet footer button{height:80%;padding:0 2%}
    #internet output{flex:1;min-width:0;max-height:100%;overflow:auto;overflow-wrap:anywhere;color:#ddd}
    #internet main{display:block;width:100%;max-width:none;margin:0;padding:0;min-width:0;overflow:auto;background:#252525;border:1px solid #8a7528;scrollbar-color:#c3a046 #333}
    #internet table{width:100%;border-collapse:collapse;table-layout:fixed;text-align:left;font-size:inherit}
    #internet th,#internet td{padding:.52vh .55vw;white-space:nowrap;overflow:hidden;text-overflow:ellipsis}
    #internet th{position:sticky;top:0;background:#171717;color:white;font-size:.88em;letter-spacing:.04em;padding-block:.7em}
    #internet tbody tr:nth-child(even){background:#303030}
    #internet tbody tr:hover{background:#65542c}
    #internet article{display:grid;grid-template-columns:minmax(0,1fr) 27%;gap:.55vw;min-height:0}
    #internet aside{overflow:auto;background:#252525;border:1px solid #89722b;scrollbar-color:#c3a046 #333}
    #internet h3{font-size:1em;letter-spacing:.1em;background:#505050;margin:0;padding:.5em}
    #internet aside div{display:flex;justify-content:space-between;gap:.6em;padding:.36em .55em;overflow-wrap:anywhere}
    #internet aside div:nth-child(even){background:#303030}
    #internet aside b{text-align:right;color:#f1ca68;font-weight:normal}
    #internet aside strong{display:block;padding:.65em .55em;color:#ffc930;overflow-wrap:anywhere}
    #internet .actions input{flex:1;min-width:0;height:80%;padding:0 .6em;background:#252525;color:white;border:1px solid #89722b;font:inherit}
    #internet header input{flex:1;min-width:0;color:white;border:1px solid #947b36;background:#202020;font:inherit;font-weight:normal;height:80%;padding:0 .55em}
    #internet header button{height:80%;padding:0 .8em}
    #internet header input:focus{outline:1px solid #ffcc40}
    #internet th button{border:0;background:transparent;color:white;padding:0;width:100%;text-align:left}
    #internet th button:hover{color:#ffc930}
    #internet tbody tr{cursor:pointer}
    #internet tr.selected{background:#725c27!important}
    #internet td.star{color:#ffc930;padding:.25em;text-align:center}
    #internet aside button{margin:.5em;width:calc(100% - 1em);padding:.45em}
    #internet button:disabled{opacity:.6;cursor:default}
    #internet p{color:#ddd;padding:1em}
    #internet footer{font-size:.95em}
    #internet .actions{background:#151515;justify-content:space-between;text-align:center}
    #internet .actions button{min-width:16%;white-space:nowrap}
    #internet .actions button:disabled{pointer-events:none;color:#ccc;opacity:.7}
    #internet .actions label{margin-left:1em;white-space:nowrap}
    #internet [data-join]:enabled{border-color:#ffc930;background:#58491f}
    #internet [data-join]:enabled:hover{background:#725c27}
    #internet th button{letter-spacing:.035em}
    #internet td:nth-child(3){font-variant-numeric:tabular-nums}
    @media(max-width:740px){
        #internet header span{display:none}
        #internet article{grid-template-columns:minmax(0,1fr) 30%}
        #internet th{font-size:.8em}
        #internet .actions label{margin-left:0}
    }
    @media(max-width:540px){
        #internet article{grid-template-columns:100%;grid-template-rows:60% minmax(0,1fr)}
        #internet .actions label{display:none}
        #internet footer button{padding:0 .5em}
        #internet nav,#internet nav::after{font-size:clamp(6px,1.7vw,10px);letter-spacing:0}
    }
    </style>
    <nav><button class="active">Join Internet</button></nav>
    <header><span>INTERNET SERVERS</span>
        <input type="search" aria-label="Search servers" maxlength="160" placeholder="Search server, map, mode, player or IP">
        <button data-clear>Clear</button><button data-only aria-pressed="false">★ Web favorites</button>
    </header>
    <article><main><table><colgroup><col style="width:4%"><col style="width:38%"><col style="width:16%"><col style="width:24%"><col></colgroup>
    <thead><tr><th></th><th><button data-sort="name">Server name</button></th><th><button data-sort="online">Players</button></th>
    <th><button data-sort="map">Map name</button></th><th><button data-sort="mode">Mode</button></th></tr></thead>
    <tbody></tbody></table><p hidden></p></main><aside></aside></article>
    <footer><output></output><button data-update>Update Server List</button></footer>
    <footer class="actions"><button data-close>Back</button>
        <label for="wisp-relay">Wisp v1</label>
        <input id="wisp-relay" placeholder="wss://…/" aria-label="Wisp v1 relay" spellcheck="false" maxlength="512" autocomplete="off">
        <button data-join disabled>Join Server</button></footer>`
    view.after(panel)
    const find=key=>panel.querySelector(key)
    const body=find('tbody'),status=find('output'),details=find('aside'),search=find('input')
    const update=find('[data-update]'),only=find('[data-only]')
    const options={sort:'online',descending:true,query:'',favorites:new Set(),favoritesOnly:false}
    const headers=[...panel.querySelectorAll('[data-sort]')]
    const labels=headers.map(button=>button.textContent)
    let active,rows=[],selected,stale='',saving=false,canSave=!persist
    const relay=find('#wisp-relay'),button=find('[data-join]')
    relay.value=restore?.relay||''
    selected=restore?.internet.id
    let choice
    function updateJoin(){
        button.disabled=!join||!choice||choice.locked||!publicIPv4(choice.ip)||
            choice.port<1024||choice.queryPort<1024||choice.mod.toLowerCase()!=='bf2'||!relay.value.trim()
        button.title=choice?.locked?'Password required':'Requires a BF2 server and trusted Wisp v1 relay'
    }
    relay.oninput=updateJoin
    button.onclick=()=>{
        if(button.disabled)return
        try{
            const {id,ip,port,queryPort,name}=choice
            join({seat:2,join:true,fromMenu:true,internet:{id,ip,port,queryPort,name},relay:relayURL(relay.value.trim())})
        }catch(e){status.textContent=e.message}
    }
    function node(tag,text,parent=details){
        const el=document.createElement(tag)
        el.textContent=text
        parent.append(el)
        return el
    }
    function show(row){
        choice=row
        updateJoin()
        selected=row?.id
        details.replaceChildren()
        node('h3','SERVER INFO')
        if(!row)return
        node('strong',row.name)
        for(const [label,value] of [
            ['Address',row.id],['Map',row.map],['Map size',row.size||'—'],['Mode',row.mode],
            ['Mod',row.mod],['Version',row.version],['Password',row.locked?'Yes':'No'],
            ['Ranked',row.ranked?'Yes':'No'],['Anti-cheat',row.anticheat?'Yes':'No']
        ])node('b',value||'—',node('div',label))
        const saved=options.favorites.has(row.id)
        const toggle=node('button',saved?'★ Remove favorite':'☆ Add favorite')
        toggle.disabled=saving||!canSave
        toggle.onclick=async()=>{
            if(saving)return
            const next=new Set(options.favorites)
            if(saved)next.delete(row.id)
            else next.add(row.id)
            if(next.size>500){status.textContent='Favorites limit reached (500)';return}
            saving=true
            toggle.disabled=true
            let failed=false
            try{
                if(persist){
                    const response=await request('./internet-favorites',{method:'POST',body:JSON.stringify([...next])})
                    if(!response.ok)throw Error()
                }
                options.favorites=next
            }catch{failed=true}
            finally{saving=false;paint(false)}
            if(failed)status.textContent='Could not save favorites'
        }
        node('h3','PLAYERS ON SERVER')
        for(const name of row.players)node('div',name)
        if(!row.players.length)node('div','No player names listed')
    }
    function paint(reset=true){
        const list=results(rows,options)
        const main=find('main'),top=main.scrollTop
        body.replaceChildren()
        const current=list.find(r=>r.id===selected)||list[0]
        show(current)
        for(const server of list){
            const tr=body.insertRow()
            tr.tabIndex=0
            tr.classList.toggle('selected',server===current)
            const star=tr.insertCell()
            star.className='star'
            if(options.favorites.has(server.id))star.textContent='★'
            for(const field of [server.name,server.online+' / '+server.capacity,server.map,server.mode]){
                const cell=tr.insertCell()
                cell.textContent=cell.title=field
            }
            tr.onclick=()=>{
                find('tr.selected')?.classList.remove('selected')
                tr.classList.add('selected')
                details.scrollTop=0
                show(server)
            }
            tr.onkeydown=e=>{if(e.key==='Enter')tr.click()}
        }
        main.scrollTop=reset?0:top
        if(reset)details.scrollTop=0
        const empty=find('p')
        empty.hidden=list.length>0
        empty.textContent=options.favoritesOnly?'No matching favorites online':'No matching servers'
        headers.forEach((button,i)=>{
            const picked=button.dataset.sort===options.sort
            button.textContent=labels[i]+(picked?(options.descending?' ▼':' ▲'):'')
            button.parentElement.setAttribute('aria-sort',picked?(options.descending?'descending':'ascending'):'none')
        })
        status.textContent=stale+list.length+' / '+rows.length+' servers · bflist.io'
    }
    search.oninput=()=>{options.query=search.value;paint()}
    find('[data-clear]').onclick=()=>{search.value='';search.oninput();search.focus()}
    only.onclick=()=>{
        options.favoritesOnly=!options.favoritesOnly
        only.classList.toggle('active',options.favoritesOnly)
        only.setAttribute('aria-pressed',String(options.favoritesOnly))
        paint()
    }
    for(const button of headers)button.onclick=()=>{
        const key=button.dataset.sort
        options.descending=options.sort===key?!options.descending:key==='online'
        options.sort=key
        selected=null
        paint()
    }
    if(persist)request('./internet-favorites').then(r=>{
        if(!r.ok)throw Error()
        return r.json()
    }).then(data=>{
        options.favorites=favoriteIds(data)
        canSave=true
        if(rows.length)paint(false)
    }).catch(()=>{only.disabled=true;only.textContent='Favorites unavailable'})
    async function refresh(){
        if(active)return
        const controller=active=new AbortController()
        update.disabled=true
        status.textContent='Updating server list…'
        try{
            const result=await directory({signal:controller.signal,progress:n=>{
                if(active===controller)status.textContent='Loading… '+n
            }})
            if(controller!==active)return
            rows=result
            stale=''
            paint()
            if(restore){
                find('tr.selected')?.scrollIntoView({block:'nearest'})
                status.textContent=restore.reason||status.textContent
                restore=null
            }
        }catch(error){
            if(controller===active){
                stale='Refresh failed · '
                status.textContent=stale+error.message+(rows.length?' · Previous list':'')
            }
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
    find('[data-close]').onclick=close
    update.onclick=refresh
    find('nav button').onclick=()=>search.focus()
    panel.addEventListener('mousemove',forward)
    // Only the native navigation above the directory should receive clicks.
    // The canvas underneath still owns Join Local's selection and actions.
    view.addEventListener('mousedown',e=>{
        if(panel.hidden)return
        if(e.clientY<panel.getBoundingClientRect().top)close()
        else {e.preventDefault();e.stopImmediatePropagation()}
    },true)
    document.addEventListener('keydown',e=>{
        if(!panel.hidden&&e.code==='Escape'){e.preventDefault();e.stopPropagation();close()}
    },true)
    return ()=>{panel.hidden=false;search.focus({preventScroll:true});refresh()}
}
