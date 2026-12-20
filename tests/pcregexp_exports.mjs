import assert from 'node:assert/strict'
import {guestExports} from './guest_exports.mjs'

const {invoke,report,p,q,m,out,tmp,get,put,guest}=await guestExports('pcregexp.dll',Number(process.argv[2]??4096))
const string='?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@'
const call=(name,...args)=>invoke(name.replace('|',string),'thiscall',p,...args)
// VC7 std::string with inline storage.
function assign(ptr,text){
    assert(text.length<16)
    guest.fill(0,ptr,ptr+28)
    guest.set(Buffer.from(text),ptr+4)
    put(ptr+20,text.length)
    put(ptr+24,15)
    return ptr
}
for(const raw of [true,false]){
    guest.fill(0,p,q)
    assign(q,'([ab]+)([12]+)')
    assign(m,'')
    const ctor=raw?'??0PME@@QAE@PBDABV|@Z':'??0PME@@QAE@ABV|0@Z'
    assert.equal(call(ctor,raw?q+4:q,m),p)
    const match=(text,start)=>call('?match@PME@@QAEHABV|I@Z',assign(out,text),start)|0
    const text='!ab12 ba21'
    for(const start of [0,5]){
        assert.equal(match(text,start),3)
        const base=start+1
        for(const [i,a,b] of [[0,base,base+4],[1,base,base+2],[2,base+2,base+4]]){
            const pair=call('?getMarkers@PME@@QAEPAU?$pair@HH@std@@I@Z',i)
            assert(pair)
            assert.equal(get(pair),a)
            assert.equal(get(pair+4),b)
            assert.equal(call('??APME@@QAE?AV|H@Z',tmp,i),tmp)
            assert.equal(get(tmp+20),b-a)
            assert.equal(get(tmp+24),15)
            assert.equal(Buffer.from(guest.subarray(tmp+4,tmp+5+b-a)).toString(),text.slice(a,b)+'\0')
        }
    }
    assert.equal(match('...',0),0)
    call('?reset@PME@@QAEXXZ')
    assert.equal(match('ab12',0),3)
    call('??1PME@@QAE@XZ')
}
console.log(JSON.stringify(report()))
