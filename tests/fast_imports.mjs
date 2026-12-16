// Minimal CPU fixture using the actual linked runtime, no PE or assets.
import assert from 'node:assert/strict'
import {readFileSync} from 'node:fs'
const module=await WebAssembly.compile(readFileSync(process.argv[2]||'build/web/bf2fx.wasm'))
const env=Object.create(Math)
Object.assign(env,{ticks:()=>2000*(2**32+12.75),ldexp:(x,n)=>x*2**n,nextafterf:()=>{throw Error('unexpected import')}})
let service,callbackSteps
env.crt_service=(...args)=>{callbackSteps=w.count();service=args;return args[0]===18?0:42}
const w=new WebAssembly.Instance(module,{env}).exports
const bytes=new Uint8Array(w.memory.buffer,w.guest(),w.capacity())
const view=new DataView(bytes.buffer,bytes.byteOffset,bytes.length)
const regs=new Uint32Array(w.memory.buffer,w.regs(),9)
const sp=0xeffff00,pc=0xff00000,a=0x3000,b=0x3100
const put=(p,n)=>view.setUint32(p,n,true)
const get=p=>view.getUint32(p,true)
function call(kind,x=0,y=0,n=0,thread=1,ok=true){
    const ptr=w.bind_fast(0,kind)
    const hits=new Uint32Array(w.memory.buffer,ptr,1),before=hits[0]
    w.enter(pc,sp)
    put(sp,0xfdfff00)
    if(kind===3||kind===30||kind===31)view.setFloat64(sp+4,x,true)
    else{put(sp+4,x);put(sp+8,y);put(sp+12,n)}
    assert.equal(w.run(100,thread),ok?0:1)
    assert.equal(hits[0],before+Number(ok))
    assert.equal(regs[8],ok?0xfdfff00:pc)
    const pop=kind>=41&&kind<=47?4*(kind-39):
        (kind>=13&&kind<=16)||kind===32||kind===33?8:4
    assert.equal(regs[4],sp+(ok?pop:0))
    return regs[0]|0
}
assert.equal(call(1,65),97)
assert.equal(call(2,122),90)
call(3,-1.5)
assert.equal(w.pop_float(),-2)
assert.equal(call(4,a,0x141,7),a)
assert.equal(call(5,a+2,a,7),a+2)
assert.equal(call(11,a),9)
bytes.set([97,97,66,0],b)
assert.equal(call(6,a,b,2),-32)
assert.equal(call(7,a,b),-1)
assert.equal(call(8,a,b),-1)
assert.equal(call(9,a,b,1),-1)
assert.equal(call(10,a,b,2),0)
assert.equal(call(12,0,0,0,5),5)
bytes.fill(0,b,b+16);put(b+4,-1)
assert.equal(call(13,b),1)
assert.equal(call(13,b),1)
assert.equal(get(b+8),2)
call(13,b,0,0,2,false)
call(14,b,0,0,2,false)
call(14,b);call(14,b)
assert.equal(get(b+12),0)
assert.equal(get(b+4),0xffffffff)
call(14,b,0,0,1,false)
call(4,bytes.length-4,0,8,1,false)
call(0,0,0,0,1,false)

if(w.fast_clock?.()){
    assert.equal(call(15,a),1)
    assert.equal(get(a),12)
    assert.equal(get(a+4),1)
    assert.equal(call(16,a),1)
    assert.equal(get(a),1000000)
    assert.equal(get(a+4),0)
    call(15,bytes.length-4,0,0,1,false)
}

if(w.fast_crt?.()){
    assert.equal(call(17,32),42)
    assert.deepEqual(service,[17,32,0,0,0])
    assert.equal(call(18,a),0)
    assert.deepEqual(service,[18,a,0,0,0])
    put(sp+16,123)
    assert.equal(call(19,a,2,3),42)
    assert.deepEqual(service,[19,a,2,3,123])
    bytes.set([0,128,255,5],a)
    assert.equal(call(20,a,511,4),a+2)
    assert.equal(call(20,a,5,3),0)
    call(20,bytes.length-2,5,3,1,false)
}

if(w.run_quantum){
    w.bind_fast(0,12)
    for(const stop of [0,1]){
        w.enter(pc,sp)
        put(sp,0xfdfff00)
        assert.equal(w.run_quantum(10000,7,stop),stop?10:0)
        assert.equal(regs[0],7)
        assert.equal(regs[4],sp+4)
    }
    w.enter(pc,sp)
    put(sp,pc+16)
    assert.equal(w.run_quantum(10000,7,100),1)
    assert.equal(regs[8],pc+16)
    // Circular linked list: the deadline is tested after each complete
    // slice, preserving the original overshoot at the scheduling boundary.
    for(const stop of [1,7,8,29,50]){
        function start(){
            w.enter(0x63a080,sp)
            regs[2]=a;regs[6]=5
            put(a,a);put(a+4,42)
        }
        const state=()=>[w.count(),w.last(),new Uint8Array(w.memory.buffer,w.regs(),w.cpu_bytes()).slice()]
        start()
        do{assert.equal(w.run(7,1),0)}while(w.count()<stop)
        const expected=state()
        start()
        assert.equal(w.run_quantum(7,1,stop),0)
        assert.deepEqual(state(),expected)
    }
}

if(w.bind_crt_data){
    assert.equal(w.bind_crt_data(bytes.length-255,b),0)
    assert.equal(w.bind_crt_data(a,b),1)
    for(let i=0;i<128;i++)view.setUint16(a+2*i,i*31,true)
    for(let i=0;i<257;i++){
        for(let k=0;k<5;k++)assert.equal(call(21+k,i),i<128?(i*31)&[3,7,1,2,128][k]:0)
        assert.equal(call(26,i),Number(i>=48&&i<=57))
        assert.equal(call(27,i),Number(i===32||i>=9&&i<=13))
    }
    assert.equal(call(28),b)
    assert.equal(call(29),0)
    call(30,-1.25)
    assert.equal(w.pop_float(),-1)
    for(const x of [0,-0,Number.MAX_VALUE,Infinity,-Infinity,NaN])assert.equal(call(31,x),Number(Number.isFinite(x)))
    bytes.fill(0xab,a,a+25)
    assert.equal(call(32,a),0)
    assert.deepEqual(Array.from({length:6},(_,i)=>get(a+i*4)),[0,0xffffffff,0,0,0,0])
    assert.equal(bytes[a+24],0xab)
    assert.equal(call(33,a),0)
    call(32,bytes.length-23,0,0,1,false)
}

// Calls, early returns and unresolved PCs do not spend translated steps.
// Check accounting through host callbacks, not only after a normal exit.
w.enter(0xfdfff00,sp)
assert.equal(w.run(42,1),10)
assert.equal(w.count(),0)
w.enter(0,sp)
assert.equal(w.run(42,1),6)
assert.equal(w.count(),0)
w.enter(0x63a080,sp)
regs[2]=a;regs[6]=5
put(a,a);put(a+4,42)
for(const n of [0,1,3,4,10000,99999]){
    const before=w.count()
    assert.equal(w.run(n,1),0)
    assert.equal(w.count(),before+n)
}
const total=w.count()
regs[8]=pc
put(sp,0xfdfff00)
w.bind_fast(0,12)
assert.equal(w.run(100,1),0)
assert.equal(w.count(),total)
assert.equal(w.run(100,1),10)
assert.equal(w.count(),total)

if(w.fast_crt?.()){
    w.bind_fast(0,17)
    w.enter(0x7d7294,sp)
    regs[0]=pc
    put(sp,32)
    assert.equal(w.run(10,1),0)
    assert.equal(callbackSteps,1)
    assert.equal(w.count(),1)
    assert.equal(regs[8],0x7d7296)
}

if(w.fast_stream_math?.()){
    for(const [kind,fn] of [[34,Math.acos],[35,Math.asin],[36,Math.pow],[37,Math.sinh]]){
        w.bind_fast(0,kind)
        for(const top of [-Infinity,-3,-1,-0,0,0.5,1,3,Infinity,NaN]){
            w.enter(pc,sp)
            put(sp,0xfdfff00)
            w.push_float(-123.5)
            if(kind===36)w.push_float(2.5)
            w.push_float(top)
            assert.equal(w.run(100,1),0)
            assert.equal(w.pop_float(),kind===36?fn(2.5,top):fn(top))
            assert.equal(w.pop_float(),-123.5)
            assert.equal(regs[0],0)
            assert.equal(regs[4],sp+4)
            assert.equal(regs[8],0xfdfff00)
        }
    }
    assert.equal(call(38,0x9000),42)
    assert.deepEqual(service,[38,0x9000,0,0,0])
}

if(w.fast_graphics?.()){
    for(let words=1;words<=7;words++){
        assert.equal(call(40+words,0x6000),42)
        assert.deepEqual(service,[40+words,pc,sp,0,0])
    }
    call(47,0x6000,0,0,0,false)
    // A setter followed by a draw and a non-inline call must stop on
    // the latter with exactly two stdcall stack frames consumed.
    w.enter(pc,sp)
    w.bind_fast(0,44)
    w.bind_fast(1,47)
    put(sp,pc+16)
    put(sp+20,pc+32)
    assert.equal(w.run_quantum(100,1,1000),1)
    assert.deepEqual(service,[47,pc+16,sp+20,0,0])
    assert.equal(regs[8],pc+32)
    assert.equal(regs[4],sp+52)
}
