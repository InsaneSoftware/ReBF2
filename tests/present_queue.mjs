import assert from 'node:assert/strict'
import {presentQueue} from '../web/gpu.mjs'

const jobs=[]
const queue=presentQueue({checkpointIdle(){
    const job=Promise.withResolvers()
    jobs.push(job)
    return job.promise
}})
assert.equal(queue.inFlight,false)
await queue.submit()
assert.equal(queue.inFlight,true)
let advanced=false
const next=queue.submit().then(()=>advanced=true)
await Promise.resolve()
assert.equal(advanced,false)
jobs[0].resolve()
await next
assert.equal(advanced,true)
let stopped=false
const drain=queue.drain().then(()=>stopped=true)
await Promise.resolve()
assert.equal(stopped,false)
jobs[1].resolve()
await Promise.resolve()
assert.equal(stopped,false)
jobs[2].resolve()
await drain
assert.equal(queue.inFlight,false)
assert.equal(stopped,true)
await queue.submit()
jobs[3].reject(Error('GPU failed'))
await assert.rejects(queue.submit(),/GPU failed/)
jobs[4].reject(Error('last failure'))
await assert.rejects(queue.drain(),/last failure/)

// A drain waiting on the old tail must not issue a new-generation checkpoint.
const tail=Promise.withResolvers()
let checks=0
const ex={readbackGeneration:0,checkpointIdle(){checks++;return tail.promise}}
const old=presentQueue(ex)
await old.submit()
const draining=old.drain()
ex.readbackGeneration++
tail.resolve()
await assert.rejects(draining,/closed or lost/)
assert.equal(checks,1)
assert.throws(()=>old.submit(),/closed or lost/)
