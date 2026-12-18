import {capacity,address} from './lan.mjs'
import {localPeer} from './rtc.mjs'

export async function signal(op,fields={}){
    const response=await fetch('/bf2-signal',{method:'POST',cache:'no-store',
        headers:{'Content-Type':'application/json'},body:JSON.stringify({...fields,op}),
        signal:AbortSignal.timeout(9000),keepalive:op==='close'||op==='cancel'})
    if(!response.headers.get('Content-Type')?.includes('application/json'))
        throw Error('Directory offline. Use manual pairing.')
    const row=await response.json()
    if(!response.ok)throw Error(row.error||'Directory unavailable')
    return row
}

// The visitor offers. The host reserves a seat before beginning ICE and
// commits it only when the negotiated data channel has opened.
export function roomHost({attach,detach,update,request=signal}){
    const seats=new Map()
    let room,stopped=false,timer,publishing=false
    const count=()=>1+[...seats.values()].filter(s=>s.live).length
    function release(seat){
        const entry=seats.get(seat)
        if(!entry)return
        seats.delete(seat)
        clearTimeout(entry.timeout)
        entry.peer.close()
        if(entry.live)detach(seat)
    }
    async function accept(offer){
        let seat=2
        while(seats.has(seat))seat++
        if(stopped||seat>capacity)throw Error('Room full or closed.')
        const entry={live:false}
        const fail=reason=>{
            release(seat)
            update(reason)
        }
        entry.peer=localPeer(false,port=>{
            clearTimeout(entry.timeout)
            entry.live=true
            attach(seat,port)
            update('Player '+seat+' connected.')
        },fail)
        seats.set(seat,entry)
        entry.timeout=setTimeout(()=>fail('Invitation expired.'),120000)
        try{return {seat,answer:await entry.peer.describe(offer)}}
        catch(e){release(seat);throw e}
    }
    let polling=false
    async function poll(){
        if(stopped||polling||!room)return
        polling=true
        try{
            const {waiting}=await request('host',{...room,used:count()})
            if(stopped)return
            await Promise.all(waiting.map(async({offer,ticket})=>{
                let result
                try{
                    result=await accept(offer)
                    if(!stopped)await request('answer',{...room,ticket,...result})
                }catch(e){
                    if(result)release(result.seat)
                    if(!stopped)update(e.message)
                }
            }))
        }catch(e){
            if(!stopped){
                if(e.message==='Room expired')room=null
                update(e.message)
            }
        }finally{
            polling=false
            if(!stopped&&room)timer=setTimeout(poll,1800)
        }
    }
    return {
        stats:()=>Promise.all([...seats].filter(([,entry])=>entry.live).map(async([seat,entry])=>
            'Player '+seat+' · '+await entry.peer.stats())),
        accept,count,get room(){return room},
        async publish(){
            if(room||stopped||publishing)return
            publishing=true
            try{
                const created=await request('create')
                if(stopped){request('close',created).catch(()=>{});return}
                room=created
                update('Share the room number and PIN privately.')
                poll()
            }finally{publishing=false}
        },
        close(){
            stopped=true
            clearTimeout(timer)
            if(room)request('close',room).catch(()=>{})
            for(const seat of seats.keys())release(seat)
        }
    }
}

export function visitor({connected,failed,request=signal}){
    let ticket,id,seat,timer,deadline,closed=false
    const peer=localPeer(true,port=>{
        clearTimeout(deadline)
        cancel()
        connected({seat,port})
    },reason=>{close();failed(reason)})
    function cancel(){
        clearTimeout(timer)
        if(ticket)request('cancel',{id,ticket}).catch(()=>{})
        ticket=null
    }
    function close(){
        closed=true
        clearTimeout(deadline)
        cancel()
        peer.close()
    }
    async function answer(result){
        address(result.seat)
        if(result.seat===1)throw Error('Invalid visitor seat.')
        seat=result.seat
        await peer.answer(result.answer)
    }
    async function poll(){
        try{
            const result=await request('poll',{id,ticket})
            if(closed)return
            if(result.answer)return await answer(result)
            timer=setTimeout(poll,1100)
        }catch(e){if(!closed){close();failed(e.message)}}
    }
    return {
        close,answer,stats:async()=>['Host · '+await peer.stats()],
        offer:()=>peer.describe(),
        async join(room){
            id=room.id
            const offer=await peer.describe()
            if(closed)return
            ticket=(await request('join',{id,pin:room.pin,offer})).ticket
            if(closed){cancel();return}
            deadline=setTimeout(()=>{close();failed('Pairing timed out.')},45000)
            poll()
        }
    }
}
