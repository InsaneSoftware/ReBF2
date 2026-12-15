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
