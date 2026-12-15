import {fpclass} from '../web/boot.mjs'
import assert from 'node:assert/strict'
for(const [i,hi] of [0x7ff00000,0xfff80000,0xfff00000,0xbff00000,0x80000000,0x80000000,0,0,0x3ff00000,0x7ff00000].entries())
    assert.equal(fpclass(+[0,4,7].includes(i),hi),1<<i)
assert.equal(fpclass(0x51eb851e,0x3fe71eb8),256)
