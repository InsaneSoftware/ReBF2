import {timing} from '../web/timing.mjs'
import assert from 'node:assert/strict'
const sample=timing(500)
assert.equal(sample.report().firstPresentMs,null)
sample.present(600)
assert.equal(sample.report().p99Ms,null)
let t=600
for(let i=100;i>0;i--)sample.present(t+=i)
assert.deepEqual(sample.report(),{presents:101,intervals:100,firstPresentMs:100,p50Ms:50,p95Ms:95,p99Ms:99})
