import {localMenu} from './client/online_menu.mjs'
import {tabCandidate as candidate} from './client/internet_tab.mjs'
import {output} from './client/audio.mjs'
import {canvasPointer,captureMouse} from './client/menu_input.mjs'
import {playFailure} from './client/play_failure.mjs'

const view=document.querySelector('#view'),out=document.querySelector('#out')
const shaderStatus=document.querySelector('#shaderStatus')
const state=document.querySelector('#state'),detail=document.querySelector('#detail')
const launch=document.querySelector('#launch')
const mib=bytes=>(bytes/1048576).toFixed(1)
const ready=new Set()
let cacheWarning=false
function progress({part,loaded,total,cached,done,reason}){
    if(part==='cache'){
        cacheWarning=true
        detail.textContent=reason==='quota'?'Storage full. New pages will stay in memory only.':
            'Local game cache unavailable. Continuing in memory.'
        return
    }
    if(part==='compiled')ready.add(part)
    else{
        const meter=document.getElementById(part)
        meter.max=total
        meter.value=loaded
        const percent=done?100:Math.min(99,Math.floor(100*loaded/total))
        const amount=part==='assets'?mib(loaded)+' / '+mib(total)+' MiB · ':''
        document.getElementById(part+'Value').textContent=amount+percent+'%'
        if(done)ready.add(part)
        if(!cacheWarning&&cached>0)detail.textContent=mib(cached)+' MiB restored from this device.'
    }
    state.textContent=!ready.has('engine')?'Loading the game engine…':
        !ready.has('assets')?'Loading startup files…':
        !ready.has('compiled')?'Compiling the game engine…':'Starting Battlefield 2…'
}
async function start(){
    const mainSite=document.documentElement.hasAttribute('data-library')
    const retry='bf2-isolation-retry'
    if(!crossOriginIsolated){
        if(!navigator.serviceWorker||sessionStorage.getItem(retry)){
            sessionStorage.removeItem(retry)
            throw Error('This browser needs HTTPS and cross-origin isolation. Enable site storage and reload.')
        }
        state.textContent='Preparing your browser…'
        if(mainSite)await navigator.serviceWorker.register('./ReBF2-isolate.js',{scope:'./ReBF2'})
        else await navigator.serviceWorker.register('./isolate.js',{scope:'./'})
        await navigator.serviceWorker.ready
        sessionStorage.setItem(retry,'1')
        location.reload()
        return
    }
    sessionStorage.removeItem(retry)

    if(!navigator.gpu)throw Error('WebGPU is required')
    // Both the standalone export and the library can opt in. A server
    // handoff or snapshot recovery resumes an already launched game.
    const manual=document.documentElement.hasAttribute('data-click-to-start')||
        new URLSearchParams(location.search).get('start')==='manual'
    if(manual&&!['joining','returnToList','bf2-local-join','bf2-skip-resume'].some(key=>sessionStorage.getItem(key))){
        const meters=document.querySelector('#meters')
        const button=document.createElement('button')
        button.textContent='Start game'
        meters.hidden=true
        state.textContent='Ready to start Battlefield 2'
        detail.after(button)
        await new Promise(resolve=>button.addEventListener('click',resolve,{once:true}))
        button.remove()
        meters.hidden=false
    }
    async function favorites(path,options){
        const key='bf2-favorites'
        if(options)localStorage.setItem(key,options.body)
        return new Response(localStorage.getItem(key)||'[]')
    }
    state.textContent='Connecting to the game files…'
    let shaderTimer
    const w=new Worker(new URL('./client/worker.mjs',import.meta.url),{type:'module'})
    const joining=JSON.parse(sessionStorage.getItem('joining'))
    const restore=JSON.parse(sessionStorage.getItem('returnToList'))
    sessionStorage.removeItem('joining')
    sessionStorage.removeItem('returnToList')
    function joinServer(row){
        sessionStorage.setItem('joining',JSON.stringify(row))
        location.reload()
    }
    function returnToList(reason){
        sessionStorage.setItem('returnToList',JSON.stringify({...joining,reason}))
        location.reload()
    }
    if(joining)out.textContent='Connecting to '+joining.internet.name+' · F8 to return to list'
    window.addEventListener('keydown',e=>{
        if(joining&&e.code==='F8'){e.preventDefault();returnToList('Connection cancelled')}
    })

    const local=joining?null:localMenu(view,w)
    const visitor=await local?.resume()
    // The game Worker can block on a demand read. Poll the I/O counters
    // and peer on the UI thread so a stalled fetch doesn't freeze the HUD.
    const joinMeter=visitor?new BigInt64Array(new SharedArrayBuffer(16)):null
    const hud=document.querySelector('#joinStatus')
    let scan,updated,monitor,busy=false
    function hideScan(){
        clearInterval(monitor)
        monitor=scan=null
        if(hud)hud.textContent=''
    }
    async function refreshScan(){
        if(!scan)return
        const idle=Math.floor((performance.now()-updated)/1000)
        if(idle>=60)return hideScan()
        if(busy)return
        busy=true
        try{
            const stats=await local.stats()
            if(!scan||!stats)return hideScan()
            const bytes=Number(Atomics.load(joinMeter,0))
            hud.textContent='Reading '+scan.path+' · File position '+mib(scan.offset)+' / '+mib(scan.size)+' MiB'+
                (idle>=3?' · Last update '+idle+'s ago':'')+
                '\nR2 since startup · '+mib(bytes)+' MiB · '+Atomics.load(joinMeter,1)+' ranges\n'+stats
        }catch{/* Diagnostics must never terminate the guest. */}
        finally{busy=false}
    }
    const audioOut=output()
    const canvas=view.transferControlToOffscreen()
    const skipResume=sessionStorage.getItem('bf2-skip-resume')==='1'
    sessionStorage.removeItem('bf2-skip-resume')
    w.postMessage({canvas,joinMeter,skipResume,room:visitor||joining,threadedGPU:true,play:true,account:true,
        useEffects:true,longRun:true,audioEnabled:true,d3dx:true,packed:true},visitor?[canvas,visitor.port]:[canvas])
    function done(data){
        setRelative?.(false)
        hideScan()
        local?.stop()
        w.terminate()
        out.textContent=''
        shaderStatus.textContent=''
        launchFailure(playFailure(data)||'Game closed. Reload to restart.')
    }
    let setRelative,openInternet
    function connectInput(){
        out.textContent=''
        let context
        async function unlock(e){
            if(!e.isTrusted)return
            try{
                context??=new AudioContext()
                await context.resume()
                if(context.state==='running'){
                    view.removeEventListener('mousedown',unlock)
                    view.removeEventListener('keydown',unlock)
                    audioOut.unlock(context)
                    w.postMessage({type:'audioReady',sampleRate:context.sampleRate})
                }
            }catch(error){out.textContent='Audio '+String(error)}
        }
        view.addEventListener('mousedown',unlock)
        view.addEventListener('keydown',unlock)
        const pointer=canvasPointer(view)
        openInternet=async()=>{
            const {internetMenu}=await import('./client/internet_menu.mjs')
            openInternet=internetMenu(view,e=>w.postMessage({type:'mousemove',...pointer(e)}),true,joinServer,restore,favorites)
            openInternet()
        }
        setRelative=captureMouse(view,event=>w.postMessage(event))
        view.tabIndex=0
        if(restore)openInternet()
        for(const type of ['keydown','keyup','mousedown','mouseup','mousemove','wheel','focus','blur']){
            const target=['focus','blur'].includes(type)?window:view
            target.addEventListener(type,e=>{
                if(e.repeat)return
                if(type==='mousedown')view.focus()
                if(e.cancelable)e.preventDefault()
                const point=pointer(e)
                const tabCandidate=candidate(e,point,view,!!local&&!visitor)
                w.postMessage({type,tabCandidate,code:e.code,key:e.key,keyCode:e.keyCode,button:e.button,...point,
                    wheel:type==='wheel'?-120*Math.sign(e.deltaY):0})
            },{passive:false})
        }
        view.addEventListener('contextmenu',e=>e.preventDefault())
    }
    w.onmessage=({data})=>{
        if(data.scan){
            if(hud&&joinMeter){
                scan=data.scan
                updated=performance.now()
                if(!monitor){
                    monitor=setInterval(refreshScan,1000)
                    refreshScan()
                }
            }
            return
        }
        if(data.relative)hideScan()
        if(data.retryCold){
            sessionStorage.setItem('bf2-skip-resume','1')
            location.reload()
            return
        }
        if(data.progress){progress(data.progress);return}
        if(joining&&data.error)return returnToList(data.error)
        if(data.shaderWrites){
            shaderStatus.textContent='Compiling shaders · '+data.shaderWrites+' files written'
            clearTimeout(shaderTimer)
            shaderTimer=setTimeout(()=>shaderStatus.textContent='',2500)
        }
        else if('localServer' in data)local?.publish(data.localServer)
        else if(data.localTab)local?.open(data.localTab)
        else if(data.internet)openInternet()
        else if('relative' in data)setRelative?.(data.relative)
        else if(data.sound)audioOut.receive(data.sound)
        else if(data.inputReady){
            performance.mark('bf2-input-ready')
            connectInput()
            state.textContent='Preparing the first frame…'
        }
        else if(data.frame){
            if(data.restored)performance.mark('bf2-menu-restored')
            performance.mark('bf2-first-frame')
            launch.hidden=true
            view.focus()
        }
        else done(data)
    }
    w.onerror=e=>done({error:e.message})
}
start().catch(error=>launchFailure(String(error)))
