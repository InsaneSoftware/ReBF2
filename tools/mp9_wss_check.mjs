// MP9 preflight only. No game packets, profile, credentials or TLS exceptions.
import {spawn} from 'node:child_process'
import {readFileSync,mkdtempSync, rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
import {createServer} from 'node:http'
import {once} from 'node:events'

const profile = mkdtempSync(join(tmpdir(), 'mp9-'))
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
    if(['/tools/r2/launch.css','/web/wisp.mjs','/web/directory.mjs','/web/internet_menu.mjs','/tests/internet_menu.html'].includes(req.url)){
        res.setHeader('Content-Type',req.url.endsWith('.html')?'text/html':req.url.endsWith('.css')?'text/css':'text/javascript')
        return res.end(readFileSync(new URL('..'+req.url,import.meta.url)))
    }
    if(req.url==='/wisp.mjs'){
        res.setHeader('Content-Type','text/javascript')
        return res.end(readFileSync(new URL('../web/wisp.mjs',import.meta.url)))
    }
    res.end('<!doctype html><title>MP9</title>')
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
    if (process.argv[2] === '--menu') {
        for(const [width,height] of [[800,600],[1910,992],[1280,720],[667,375],[390,844]]){
            await call('Emulation.setDeviceMetricsOverride',{width,height,deviceScaleFactor:1,mobile:false},sessionId)
            await call('Page.navigate',{url:'http://127.0.0.1:'+origin.address().port+'/tests/internet_menu.html'},sessionId)
            const {result}=await call('Runtime.evaluate',{awaitPromise:true,expression:
                "new Promise(resolve=>setTimeout(()=>resolve(document.title),800))"},sessionId)
            console.log('Menu:',width,height,result.value)
            if(result.value!=='PASS')process.exitCode=1
        }
    } else if (process.argv[2] === '--openbf2-status') {
        const {statusCheck} = await import('./mp9_status.mjs')
        const {result,exceptionDetails} = await call('Runtime.evaluate',{
            awaitPromise:true,returnByValue:true,expression:`(${statusCheck})()`
        },sessionId)
        console.log(result.value ?? exceptionDetails?.exception?.description)
        if (result.value?.status !== 'status-ok') process.exitCode=1
    } else {
        const candidates = {
            widgetry: 'wss://relay.widgetry.org/',
            mercury1: 'wss://wisp.mercurywork.shop/',
            mercury: 'wss://wisp.mercurywork.shop/',
            anura: 'wss://anura.pro/',
            webmc: 'wss://webmc.xyz/api/wisp',
            fern: 'wss://fern.best/wisp/',
            asia: 'wss://se-asia.wisp.q13x.com/',
            east: 'wss://us-east.wisp.q13x.com/',
            q13x: 'wss://eu-central.wisp.q13x.com/',
            space: 'wss://gointospace.app/wisp/',
        }
        const mode = ['--dns','--dns-retry','--stun','--stun-retry','--stun-cloudflare','--stun-google-retry'].includes(process.argv[2]) ? process.argv[2].slice(2) : ''
        const names = process.argv.slice(mode ? 3 : 2)
        if (mode && (!names.length || names.includes('widgetry'))) throw Error('Specify a Wisp candidate')
        for (const name of names.length ? names : ['widgetry']) {
            if (!Object.hasOwn(candidates, name)) throw Error('Unknown candidate')
            const url = candidates[name]
            const {result} = await call('Runtime.evaluate', {
                awaitPromise:true, returnByValue:true,
                expression:`(${preflight})(${JSON.stringify(url)}, ${name === 'widgetry' ? 0 : name === 'mercury1' ? 1 : 2}, ${JSON.stringify(mode)})`
            }, sessionId)
            console.log(url, result.value)
            const status = result.value?.status ?? result.value
            if (mode ? status !== mode.split('-')[0]+'-ok' : !['open','udp-advertised','v1-ready'].includes(status)) process.exitCode = 1
        }
    }
} finally {
    origin.close()
    chrome.kill()
    await closed
    rmSync(profile, {recursive:true,force:true,maxRetries:3})
}

// Runs in Chrome. Optional bounded control to a fixed public DNS or STUN service.
function preflight(url, version, mode) {
    return new Promise(resolve => {
        if (location.hostname !== '127.0.0.1') return resolve('wrong-origin')
        const socket = new WebSocket(url, version === 2 ? ['binary'] : [])
        socket.binaryType = 'arraybuffer'
        let phase = 'hello'
        const query = new Uint8Array([0,0,1,0,0,1,0,0,0,0,0,0,7,...new TextEncoder().encode('example'),3,99,111,109,0,0,1,0,1])
        crypto.getRandomValues(query.subarray(0,2))
        const stun = new Uint8Array([0,1,0,0,33,18,164,66,...crypto.getRandomValues(new Uint8Array(12))])
        let timer, retry, started, sends = 0
        function deadline() {
            clearTimeout(timer)
            timer = setTimeout(() => finish('timeout-' + phase), 12000)
        }
        deadline()
        function finish(status) {
            clearTimeout(timer)
            clearTimeout(retry)
            resolve(started ? {status, sends, elapsedMs:Math.round(performance.now()-started)} : status)
            socket.close()
        }
        socket.onerror = () => finish('error')
        socket.onclose = e => finish('closed-' + e.code)
        socket.onopen = () => { if (!version) finish('open') }
        socket.onmessage = ({data}) => {
            if (!(data instanceof ArrayBuffer) || data.byteLength < 5 || data.byteLength > 65536)
                return finish('unexpected-greeting')
            const view = new DataView(data)
            const stream = view.getUint32(1, true)
            const type = view.getUint8(0)
            if (type === 4 && data.byteLength >= 6) return finish('close-' + view.getUint8(5).toString(16))
            if (version === 1 && phase === 'hello' && !stream && type === 3 && data.byteLength === 9) {
                if (!mode) return finish('v1-ready')
                phase = 'ready'
            }
            if (phase === 'ready' && !stream && type === 3 && data.byteLength === 9) {
                phase = mode.split('-')[0]
                deadline()
                const [host,port,payload] = phase === 'dns' ? ['1.1.1.1',53,query] :
                    mode === 'stun-retry' || mode === 'stun-cloudflare' ? ['stun.cloudflare.com',3478,stun] : ['stun.l.google.com',19302,stun]
                socket.send(new Uint8Array([1,1,0,0,0,2,port&255,port>>8,...new TextEncoder().encode(host)]))
                const packet = new Uint8Array([2,1,0,0,0,...payload])
                started = performance.now()
                function send() {
                    if (socket.readyState !== WebSocket.OPEN) return
                    sends++
                    socket.send(packet)
                }
                send()
                if (mode.endsWith('-retry')) retry = setTimeout(send, 1000)
                return
            }
            if (phase === 'stun' && stream === 1 && type === 2) {
                const reply = new Uint8Array(data,5)
                return finish(reply.length >= 20 && view.getUint16(5) === 0x101 &&
                    view.getUint16(7) === reply.length-20 && stun.every((x,i) => i<4 || x===reply[i])
                    ? 'stun-ok' : 'invalid-stun')
            }
            if (phase === 'dns' && stream === 1 && type === 2) {
                const reply = new Uint8Array(data,5)
                return finish(reply.length > query.length && query.every((x,i) => i>=2 && i<12 || x===reply[i]) &&
                    (reply[2]&128) && !(reply[3]&15) && (reply[6] || reply[7]) ? 'dns-ok' : 'invalid-dns')
            }
            if (phase !== 'hello') return
            if (stream) return finish('unexpected-stream')
            if (view.getUint8(0) === 3 && data.byteLength === 9) return finish('v1-udp-unknown')
            if (view.getUint8(0) !== 5 || data.byteLength < 7 || view.getUint8(5) !== 2)
                return finish('unexpected-greeting')
            let udp = false
            for (let i = 7; i < data.byteLength;) {
                if (i + 5 > data.byteLength) return finish('truncated-info')
                const length = view.getUint32(i + 1, true)
                if (view.getUint8(i) === 1 && !length) udp = true
                i += 5 + length
                if (i > data.byteLength) return finish('truncated-info')
            }
            if (udp && mode) {
                phase = 'ready'
                socket.send(new Uint8Array([5,0,0,0,0,2,0,1,0,0,0,0]))
                return
            }
            finish(udp ? 'udp-advertised' : 'no-udp')
        }
    })
}
