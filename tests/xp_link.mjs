import assert from 'node:assert/strict'
import {addressCommand} from '../tools/xp_link.mjs'
for(const seat of [1,2]){
    const setup=addressCommand(seat)
    assert.ok(setup.includes('static 10.86.0.'+seat+' 255.255.255.0'))
    assert.ok(setup.includes('(3 4)'))
    assert.ok(setup.length+100<255)
}
