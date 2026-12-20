// Cooperative guest execution at static block boundaries. All threads share the
// guest address space, with distinct stacks, CPU images and TEB contents.
export function scheduler({cpu,blank,guest,teb,get,put,stats,onExit,pid=1,now=()=>performance.now()}){
    const area=guest.subarray(teb,teb+0x4000)
    const registers=new DataView(cpu.buffer,cpu.byteOffset,cpu.byteLength)
    const main={saved:blank.slice(),local:new Uint8Array(area.length),id:1,top:0xf000000,bottom:0xee00000,kind:'thread'}
    put(teb+32,pid);put(teb+36,main.id)
    const tasks=[main]
    let next=2,current=main
    function create(entry,arg,size,suspended){
        if(size>0x100000)return null
        let top=main.bottom
        while(tasks.some(t=>t.top===top))top-=0x100000
        if(top<=0xe800000)return null
        const bottom=top-0x100000,id=next++,saved=blank.slice(),local=new Uint8Array(area.length)
        const r=new Uint32Array(saved.buffer,saved.byteOffset,9),words=new Uint32Array(local.buffer)
        words[0]=0xffffffff;words[1]=top;words[2]=bottom;words[6]=teb;words[8]=pid;words[9]=id
        guest.fill(0,bottom,top)
        r[4]=top-8;r[8]=entry;put(top-8,0xfdfff00);put(top-4,arg)
        const task={kind:'thread',entry,id,top,bottom,saved,local,suspended:+suspended}
        tasks.push(task)
        return task
    }
    function block(test,timeout=0xffffffff,timedOut=258,external=false){
        current.wait={test,deadline:timeout===0xffffffff?Infinity:now()+timeout,timedOut,external}
    }
    function ready(t){
        if(t.done||t.suspended)return false
        if(!t.wait)return true
        const value=t.wait.objects?pollObjectWait(t,now):t.wait.test?.(t.id)
        if(value===undefined&&now()<t.wait.deadline)return false
        let result=value??t.wait.timedOut
        // A socket may be closed by a different guest while select waits.
        // The live TEB belongs to the running peer until the restore below.
        if(result&&typeof result==='object'){
            new DataView(t.local.buffer,t.local.byteOffset).setUint32(52,result.lastError,true)
            result=result.value
        }
        if(result!==null)new DataView(t.saved.buffer,t.saved.byteOffset).setUint32(0,result,true)
        t.wait=null
        return true
    }
    function checkStack(t){
        const sp=registers.getUint32(16,true)
        if(sp<t.bottom||sp>t.top)throw Error('stack overflow thread '+t.id)
    }
    function schedule(){
        if(stats)stats.attempts++
        // A completed Sleep (including Sleep(0)) does not change EAX.
        // Leave CPU and TEB live only when no peer can take this turn.
        // Object waits and callbacks must still use ready() on saved state.
        const wait=current.wait
        if(!current.done&&!current.suspended&&(!wait||
            (!wait.test&&wait.timedOut===null&&now()>=wait.deadline))){
            let alone=true
            for(let i=0;i<tasks.length;i++){
                const other=tasks[i]
                if(other===current||other.suspended&&!other.done)continue
                if(other.done||!other.wait||other.wait.test||now()>=other.wait.deadline){
                    alone=false
                    break
                }
            }
            if(alone){
                if(wait)current.wait=null
                if(stats)stats.kept++
                checkStack(current)
                return true
            }
        }
        if(!current.done){
            // Keep independent per-thread snapshots across quanta. A wait
            // may modify the saved return value even on a self-switch.
            if(stats)stats.saves++
            current.saved.set(cpu)
            current.local.set(area)
        }
        const start=tasks.indexOf(current)
        for(let i=1;i<=tasks.length;i++){
            const t=tasks[(start+i)%tasks.length]
            if(!ready(t))continue
            if(stats){
                stats.restores++
                if(t===current)stats.selfRestores++
            }
            current=t
            cpu.set(t.saved);area.set(t.local)
            checkStack(t)
            for(let k=tasks.length-1;k>0;k--)if(tasks[k].done)tasks.splice(k,1)
            return true
        }
        if(!tasks.some(t=>!t.done&&!t.suspended&&(t.wait?.external||Number.isFinite(t.wait?.deadline))))
            throw Error('no runnable guest threads')
        return false
    }
    // RecompCore: wait
    function signal(h,id){
        if(h.kind==='change')return h.signaled?0:undefined
        if(h.kind==='thread')return h.done?0:undefined
        if(h.kind==='CreateEventA'){
            if(!h.signaled)return
            if(!h.manual)h.signaled=false
            return 0
        }
        if(h.kind==='CreateMutexA'){
            if(h.locked&&h.owner!==id)return
            h.owner=id;h.locked++
            if(h.abandoned){h.abandoned=false;return 128}
            return 0
        }
        if(h.kind==='CreateSemaphoreA'){
            if(!h.count)return
            h.count--;return 0
        }
        throw Error('unexpected wait object')
    }

    // Hold the guest turn for the entire transaction. The wait-all probe runs
    // against snapshots so an unavailable later object cannot consume a signal.
    function signalMany(objects,id,all){
        if(!all){
            for(const [i,h] of objects.entries()){
                const result=signal(h,id)
                if(result!==undefined)return result+i
            }
            return
        }
        const staged=new Map()
        let result=0
        for(const h of objects){
            if(!staged.has(h))staged.set(h,{...h})
            const status=signal(staged.get(h),id)
            if(status===undefined)return
            result|=status
        }
        for(const [h,next] of staged)if(h.kind!=='thread')Object.assign(h,next)
        return result
    }

    function waitable(object){
        return ['thread','change','CreateEventA','CreateMutexA','CreateSemaphoreA'].includes(object?.kind)
    }

    // Complete a cooperative guest task at a dispatch boundary. A wait or an
    // outstanding handle may still reference the signaled thread after removal.
    function finishGuestThread(tasks,current,task,code,cleanup){
        if(task?.kind!=='thread')return 6
        if(task.done)return 5
        const slot=tasks.indexOf(task)
        if(slot<0)return 6
        if(slot===0)return 50 // the host owns the main guest entry
        cleanup?.(task.id)
        task.wait=null
        task.suspended=0
        task.saved=task.local=null
        task.code=code>>>0
        task.done=true
        // schedule() needs the current slot to choose its next peer fairly.
        if(task!==current)tasks.splice(slot,1)
        return 0
    }

    // Complete object waits at the signal boundary. A later reset, competing poll
    // or expired timer must not undo an acquisition before the CPU is restored.
    function pollObjectWait(task,now){
        const wait=task.wait
        if(wait.completed!==undefined)return wait.completed
        if(wait.deadline!==Infinity&&now()>=wait.deadline)return wait.completed=wait.timedOut
        return wait.completed=wait.test(task.id)
    }

    function notifyObjectWaiters(tasks,changed,now){
        const pending=tasks.filter(t=>!t.done&&t.wait?.objects&&t.wait.completed===undefined&&
            (!changed||t.wait.objects.includes(changed)))
        if(!pending.length)return
        // Tie-break eligible waiters by registration order in this cooperative VM.
        pending.sort((a,b)=>a.wait.order-b.wait.order)
        const instant=pending.some(t=>t.wait.deadline!==Infinity)?now():0
        for(const task of pending)pollObjectWait(task,()=>instant)
    }
    // End RecompCore
    let waitOrder=0
    function waitFor(objects,test,timeout){
        const value=test(current.id)
        if(value!==undefined)return value
        if(!timeout)return 258
        block(test,timeout)
        current.wait.objects=objects
        current.wait.order=++waitOrder
        return 0
    }
    function terminate(task,code){
        const error=finishGuestThread(tasks,current,task,code,onExit)
        // Thread completion may signal the thread and abandon several mutexes.
        if(!error)notifyObjectWaiters(tasks,null,now)
        return error
    }
    return {get id(){return current.id},get count(){return tasks.length},
        get blocked(){return !!(current.wait||current.done)},block,create,schedule,
        sleep(timeout){block(null,timeout,null)},
        get current(){return current},
        finish(code){return terminate(current,code)},terminate,
        notify(object){notifyObjectWaiters(tasks,object,now)},
        waitMany(objects,all,timeout){
            if(!objects.length||objects.length>64||!objects.every(waitable))return -1
            return waitFor(objects,id=>signalMany(objects,id,all),timeout)
        },
        wait(h,timeout){
            if(!waitable(h))return -1
            return waitFor([h],id=>signal(h,id),timeout)
        }}
}

// Switching guest stacks does not run WebSocket or MessagePort callbacks.
// Check at bounded execution intervals even when loading never presents.
export function networkTurns(now=()=>performance.now(),post=()=>globalThis.scheduler?.yield?.()??new Promise(done=>setTimeout(done,0))){
    let deadline=now()+16
    return function checkpoint(){
        if(now()<deadline)return
        return post().then(()=>{deadline=now()+16})
    }
}
