// MP9 preflight only. No game packets, profile, credentials or TLS exceptions.
import {spawn} from 'node:child_process'
import {mkdtempSync, rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'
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
        if (m.method === 'Log.entryAdded' && m.params.entry.text.includes('relay.widgetry.org'))
            console.log(m.params.entry.text)
        if (pending.has(m.id)) {
            pending.get(m.id)(m)
            pending.delete(m.id)
        }
    }
})
function call(method, params = {}, sessionId) {
    return new Promise((resolve, reject) => {
        const timer = setTimeout(() => reject(Error(method + ' timed out')), 20000)
        pending.set(++id, m => {
            clearTimeout(timer)
            if (m.error) reject(Error(m.error.message))
            else resolve(m.result)
        })
        chrome.stdio[3].write(JSON.stringify({id,method,params,sessionId}) + '\0')
    })
}
try {
    await once(chrome, 'spawn')
    console.log((await call('Browser.getVersion')).product)
    const {targetId} = await call('Target.createTarget', {url:'about:blank'})
    const {sessionId} = await call('Target.attachToTarget', {targetId,flatten:true})
    await call('Log.enable', {}, sessionId)
    const {result} = await call('Runtime.evaluate', {awaitPromise:true,expression:`
        new Promise(resolve => {
            const socket = new WebSocket('wss://relay.widgetry.org/')
            const timer = setTimeout(() => finish('timeout'), 15000)
            function finish(status) {
                clearTimeout(timer)
                resolve(status)
                socket.close()
            }
            socket.onopen = () => finish('open')
            socket.onerror = () => finish('error')
        })`}, sessionId)
    console.log('WebSocket:', result.value)
    if (result.value !== 'open') process.exitCode = 1
} finally {
    chrome.kill()
    await closed
    rmSync(profile, {recursive:true,force:true,maxRetries:3})
}
