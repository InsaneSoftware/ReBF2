// Present-to-present wall time includes Worker waits and diagnostic readbacks.
export function timing(start){
    const intervals=[]
    let last,first,presents=0
    return {
        present(now){
            if(last!==undefined)intervals.push(now-last)
            else first=now-start
            last=now
            presents++
        },
        report(){
            const sorted=intervals.slice().sort((a,b)=>a-b)
            const percentile=q=>sorted[Math.ceil(q*sorted.length)-1]??null
            return {presents,firstPresentMs:first??null,intervals:sorted.length,
                p50Ms:percentile(.50),p95Ms:percentile(.95),p99Ms:percentile(.99)}
        }
    }
}

// Diagnostic only. The span includes scheduling delays between the first
// and last read. It is not a measurement of time spent inside the clock.
export function clockBursts(){
    let active=false,rows=[],reads=0,lastPC,lastSP,lastLimiter,lastStep,lastMs,startStep,startMs,count=0
    function finish(){
        if(count>=32){
            const steps=lastStep-startStep,ms=lastMs-startMs
            rows.push({pc:lastPC,reads:count,ms,steps,limiter:lastLimiter})
        }
        count=0
    }
    return {
        get active(){return active},
        read(pc,sp,steps,ms,limiter=false){
            reads++
            if(count&&(pc!==lastPC||sp!==lastSP||limiter!==lastLimiter||steps-lastStep>64))finish()
            if(!count){startStep=steps;startMs=ms}
            count++
            lastPC=pc;lastSP=sp;lastLimiter=limiter;lastStep=steps;lastMs=ms
        },
        frame(){
            finish()
            const result={reads,bursts:rows}
            active=true
            rows=[]
            reads=0
            return result
        }
    }
}

// The 1.50 timer pushes EBP, reserves 8 bytes, then pushes the counter
// pointer and the import return address. Check its actual caller as well.
export function isFrameLimiter(pc,sp,bp,view){
    return pc===0x433100&&bp===sp+16&&sp<=view.byteLength-24&&view.getUint32(sp+20,true)===0x40cbdb
}
