// Save a reviewed --control frame together with the corresponding counters.
// The browser harness replaces latest.rgba atomically every 15 presents.
import {readFileSync,writeFileSync,statSync} from 'node:fs'
import assert from 'node:assert/strict'
import {join} from 'node:path'
const [directory,label,prefix='build/worker-match']=process.argv.slice(2)
if(!directory||!label||!/^[a-z0-9-]+$/.test(label))
    throw Error('usage: node tools/round_sample.mjs build/client-XXXXXX label [prefix]')
const image=join(directory,'latest.rgba'),progress=join(directory,'progress.json')
const before=statSync(image),metadata=readFileSync(progress),pixels=readFileSync(image)
const after=statSync(image)
assert.equal(before.ino,after.ino,'capture changed, retry')
assert(before.mtimeMs<=statSync(progress).mtimeMs&&metadata.equals(readFileSync(progress)),'incomplete sample')
assert.equal(pixels.length,800*600*4)
const {frame}=JSON.parse(metadata)
assert(Number.isInteger(frame)&&frame>0)
writeFileSync(prefix+'-'+label+'.rgba',pixels,{flag:'wx'})
writeFileSync(prefix+'-'+label+'.json',metadata,{flag:'wx'})
console.log(label,frame)
