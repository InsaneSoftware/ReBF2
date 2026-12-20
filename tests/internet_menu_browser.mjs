import {spawn} from 'node:child_process'
import {readFileSync,mkdtempSync, rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {createServer} from 'node:http'
import {once} from 'node:events'

const profile = mkdtempSync(join(tmpdir(), 'bf2-menu-'))
const chrome = spawn(process.env.CHROME || '/Applications/Google Chrome.app/Contents/MacOS/Google Chrome', [
    '--headless=new', '--disable-background-networking', '--no-first-run',
    '--disable-extensions', '--disable-gpu', '--remote-debugging-pipe',
    '--user-data-dir=' + profile, 'about:blank'
], {stdio:['ignore','ignore','ignore','pipe','pipe']})
const closed = once(chrome, 'close').catch(() => {})
const pending = new Map()
let id = 0, buffer = ''
chrome.stdio[4].setEncoding('utf8').on('data', chunk => {
    const messages = (buffer + chunk).split('\0')
    buffer = messages.pop()
    for (const message of messages) {
        const m = JSON.parse(message)
        if (m.method === 'Log.entryAdded' && m.params.entry.text.includes('wss://'))
            console.log(m.params.entry.text)
        if (pending.has(m.id)) {
            pending.get(m.id)(m)
            pending.delete(m.id)
        }
    }
})
function call(method, params = {}, sessionId) {
    return new Promise((resolve, reject) => {
        const timer = setTimeout(() => reject(Error(method + ' timed out')), 30000)
        pending.set(++id, m => {
            clearTimeout(timer)
            if (m.error) reject(Error(m.error.message))
            else resolve(m.result)
        })
        chrome.stdio[3].write(JSON.stringify({id,method,params,sessionId}) + '\0')
    })
}
const origin = createServer((req, res) => {
    if(['/tools/menu_input.mjs','/web/desktop.mjs','/web/lan.mjs','/web/transport.mjs','/web/profiles.mjs','/tools/r2/launch.css','/web/directory.mjs','/web/internet_menu.mjs','/tests/internet_menu.html'].includes(req.url)){
        res.setHeader('Content-Type',req.url.endsWith('.html')?'text/html':req.url.endsWith('.css')?'text/css':'text/javascript')
        return res.end(readFileSync(new URL('..'+req.url,import.meta.url)))
    }
    res.end('<!doctype html><title>Menu</title>')
})
try {
    await once(chrome, 'spawn')
    console.log((await call('Browser.getVersion')).product)
    const {targetId} = await call('Target.createTarget', {url:'about:blank'})
    const {sessionId} = await call('Target.attachToTarget', {targetId,flatten:true})
    await call('Log.enable', {}, sessionId)
    origin.listen(0, '127.0.0.1')
    await once(origin,'listening')
    await call('Page.enable', {}, sessionId)
    await call('Page.navigate', {url:'http://127.0.0.1:' + origin.address().port + '/'}, sessionId)
    for(const [width,height] of [[800,600],[1910,992],[1280,720],[667,375],[390,844]]){
        await call('Emulation.setDeviceMetricsOverride',{width,height,deviceScaleFactor:1,mobile:false},sessionId)
        await call('Page.navigate',{url:'http://127.0.0.1:'+origin.address().port+'/tests/internet_menu.html'},sessionId)
        const {result}=await call('Runtime.evaluate',{awaitPromise:true,expression:
            "new Promise(resolve=>setTimeout(()=>resolve(document.title),800))"},sessionId)
        console.log('Menu:',width,height,result.value)
        if(result.value!=='PASS')process.exitCode=1
        for(const [type,autoRepeat] of [['rawKeyDown',false],['rawKeyDown',true],['keyUp',false]]){
            await call('Input.dispatchKeyEvent',{type,autoRepeat,key:'Tab',code:'Tab',windowsVirtualKeyCode:9},sessionId)
        }
        const focus=await call('Runtime.evaluate',{expression:"document.activeElement.tagName"},sessionId)
        if(focus.result.value!=='CANVAS')throw Error('Held Tab moved focus off canvas')
    }
} finally {
    origin.close()
    chrome.kill()
    await closed
    rmSync(profile, {recursive:true,force:true,maxRetries:3})
}
