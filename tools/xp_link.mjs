// The isolated XP image enumerates this adapter as connection 3 or 4.
export function addressCommand(seat){
    return 'for %n in (3 4) do @netsh interface ip set address name="Local Area Connection %n" static 10.86.0.'+seat+' 255.255.255.0'
}
export function attachLink(vm){
    const abort=()=>process.exit(1)
    process.once('disconnect',abort)
    let frames=0
    vm.bus.register('net0-send',frame=>{
        frames++
        process.send(Uint8Array.from(frame))
    },vm)
    process.on('message',frame=>vm.bus.send('net0-receive',frame))
    return {sent:()=>frames,close(){
        process.off('disconnect',abort)
        process.disconnect()
    }}
}
