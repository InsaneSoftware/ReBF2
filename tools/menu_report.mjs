// Record only metadata. Media, guest memory and pixel buffers stay local.
import {readFileSync} from 'node:fs'
import {createHash} from 'node:crypto'
const read=path=>JSON.parse(readFileSync(path))
const [file,corpus]=process.argv.slice(2)
const {elapsed,records,frames,calls,memory,gpu,actions,audioRate}=read(file)
const exe=records.at(-1)
const {shaders,summary}=read(corpus+'/corpus.json')
const created=exe.graphics.filter(x=>x.op==='CreatePixelShader'||x.op==='CreateVertexShader')
const unique=[...new Set(created.map(x=>x.sha256))]
const durations=frames.slice(1).map((f,i)=>f.elapsed-frames[i].elapsed).sort((a,b)=>a-b)
const percentile=p=>durations[Math.ceil(p*durations.length)-1]
const observed=Object.fromEntries(Object.entries(calls).filter(([k])=>
    /(^IDirectInput|!Present$|!DispatchMessage|!GetCursorPos|!GetAsyncKeyState|!PeekMessage|!SetCursorPosition)/.test(k)))
console.log(JSON.stringify({
    elapsed,memory,reason:exe.reason,steps:exe.steps,heapBytes:exe.heapBytes,attached:exe.attached,
    profiles:exe.profiles,files:exe.files,media:exe.graphics.filter(x=>x.op==='MediaUnavailable'),
    gpu:gpu.stats,errors:gpu.errors,audioRate,actions,observed,
    shaderComparison:{reference:summary.traceSha256,created:created.length,unique:unique.length,
        unmatched:unique.filter(key=>!shaders[key])},
    readback:{count:frames.length,unique:new Set(frames.map(x=>x.sha256)).size,first:frames[0],last:frames.at(-1),
        hashOfFrameHashes:createHash('sha256').update(frames.map(f=>f.sha256).join('')).digest('hex'),
        intervalMsIncludingReadback:{p50:percentile(.5),p95:percentile(.95),p99:percentile(.99)}}
},null,2))
