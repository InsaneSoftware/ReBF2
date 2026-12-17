import {output} from './client/audio.mjs'
import {canvasPointer,captureMouse} from './client/menu_input.mjs'
import {playFailure} from './client/play_failure.mjs'

const view=document.querySelector('#view'),out=document.querySelector('#out')
const shaderStatus=document.querySelector('#shaderStatus')
async function start(){
    const retry='bf2-isolation-retry'
    if(!crossOriginIsolated){
        if(!navigator.serviceWorker||sessionStorage.getItem(retry)){
            sessionStorage.removeItem(retry)
            throw Error('This browser needs HTTPS and cross-origin isolation. Enable site storage and reload.')
        }
        await navigator.serviceWorker.register('./isolate.js',{scope:'./'})
        await navigator.serviceWorker.ready
        sessionStorage.setItem(retry,'1')
        location.replace('./index.html?isolated=1')
        return
    }
    sessionStorage.removeItem(retry)

    if(!navigator.gpu)throw Error('WebGPU is required')
    async function favorites(path,options){
        const key='bf2-favorites'
        if(options)localStorage.setItem(key,options.body)
        return new Response(localStorage.getItem(key)||'[]')
    }
    let shaderTimer
    const w=new Worker('./client/worker.mjs',{type:'module'})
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

    const audioOut=output()
    const canvas=view.transferControlToOffscreen()
    w.postMessage({canvas,room:joining,threadedGPU:true,play:true,account:true,
        useEffects:true,longRun:true,audioEnabled:true,d3dx:true,packed:true},[canvas])
    function done(data){
        setRelative?.(false)
        w.terminate()
        out.textContent=playFailure(data)||'Game closed. Reload to restart.'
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
        view.focus()
        if(restore)openInternet()
        for(const type of ['keydown','keyup','mousedown','mouseup','mousemove','wheel','focus','blur']){
            const target=['focus','blur'].includes(type)?window:view
            target.addEventListener(type,e=>{
                if(e.repeat)return
                if(type==='mousedown')view.focus()
                if(e.cancelable)e.preventDefault()
                const point=pointer(e)
                const tabCandidate=type==='mousedown'&&e.button===0&&!document.pointerLockElement&&
                    point.x*800/view.width>=5&&point.x*800/view.width<=130&&
                    point.y*600/view.height>=35&&point.y*600/view.height<=60?[view.width,view.height]:undefined
                w.postMessage({type,tabCandidate,code:e.code,key:e.key,keyCode:e.keyCode,button:e.button,...point,
                    wheel:type==='wheel'?-120*Math.sign(e.deltaY):0})
            },{passive:false})
        }
        view.addEventListener('contextmenu',e=>e.preventDefault())
    }
    w.onmessage=({data})=>{
        if(joining&&(data.joinError||data.error))return returnToList(data.joinError||data.error)
        if(data.shaderWrites){
            shaderStatus.textContent='Compiling shaders · '+data.shaderWrites+' files written'
            clearTimeout(shaderTimer)
            shaderTimer=setTimeout(()=>shaderStatus.textContent='',2500)
        }
        else if(data.internet)openInternet()
        else if('relative' in data)setRelative?.(data.relative)
        else if(data.sound)audioOut.receive(data.sound)
        else if(data.inputReady)connectInput()
        else if(data.frame)performance.mark('bf2-first-frame')
        else done(data)
    }
    w.onerror=e=>done({error:e.message})
}
start().catch(error=>{out.textContent=String(error)})
