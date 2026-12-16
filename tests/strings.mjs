import assert from 'node:assert/strict'
import {compareBytes} from '../web/strings.mjs'
const bytes=Uint8Array.of(65,66,0,99,97,98,0,100,0xe0,0xe1,65,66)
assert.equal(compareBytes(bytes,0,4,Infinity,true),0)
assert.equal(compareBytes(bytes,0,4,Infinity,false),-1)
assert.equal(compareBytes(bytes,8,9,1,true),-1)
assert.equal(compareBytes(bytes,10,0,2,false),0)
assert.equal(compareBytes(bytes,12,12,0,true),0)
assert.throws(()=>compareBytes(bytes,10,0,3,false),/outside guest/)
import {tokenizer} from '../web/strings.mjs'
const text=new TextEncoder().encode('\0,;\0,,a;b,c,\0x,y\0')
const next=tokenizer(text)
assert.equal(next(1,4,1),6)
assert.equal(text[7],0)
assert.equal(next(2,13,1),13)
assert.equal(next(1,0,2),8)
assert.equal(text[9],44)
assert.equal(next(2,0,1),15)
assert.equal(next(1,0,1),0)
assert.equal(next(2,0,1),0)
assert.equal(next(1,11,1),0)
import {ctype1} from '../web/strings.mjs'
assert.equal(ctype1(65),0x381)
assert.equal(ctype1(122),0x302)
assert.equal(ctype1(49),0x284)
assert.equal(ctype1(32),0x248)
assert.equal(ctype1(10),0x228)
assert.equal(ctype1(0xa7),0x210)
assert.equal(ctype1(0x4e2d),0x300)

import {copyBounded,findByte} from '../web/strings.mjs'
for(let size=0;size<64;size++){
    for(let count=0;count<80;count++){
        const mem=new Uint8Array(192).fill(0xfc)
        mem[100+size]=0
        const expected=mem.slice()
        expected.fill(0,0,count)
        expected.fill(0xfc,0,Math.min(size,count))
        assert.equal(copyBounded(mem,0,100,count),0)
        assert.deepEqual(mem,expected)
    }
}
const record=Uint8Array.of(0,0xc3,0xa9,47,254,47,0,1,2,3)
assert.equal(findByte(record,1,47,false),3)
assert.equal(findByte(record,1,47,true),5)
assert.equal(findByte(record,1,-2,false),4)
assert.equal(findByte(record,1,256,true),6)
assert.equal(findByte(record,1,1,false),0)
assert.equal(copyBounded(record,1,7,3),1)
assert.deepEqual([...record.slice(1,4)],[1,2,3])
assert.equal(copyBounded(record,99,99,0),99)
assert.throws(()=>copyBounded(record,0,7,4),/source/)
assert.throws(()=>copyBounded(record,7,1,4),/destination/)
assert.throws(()=>findByte(record,7,0,false),/unterminated/)
