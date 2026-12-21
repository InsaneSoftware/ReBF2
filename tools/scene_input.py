"""Bounded keyboard evidence for the temporary offline browser fixture only."""


def instrument(web):
    def inject(name,edits):
        path=web/name
        text=path.read_text()
        for marker,replacement in edits:
            if text.count(marker)!=1:
                raise ValueError('input observer marker mismatch: '+marker)
            text=text.replace(marker,replacement)
        path.write_text(text)

    inject('boot.mjs',[
        ('    const fastCounters=[]',"""    const fastCounters=[]
    const inputTrace=[]
    function observe(kind,...values){
        if(inputTrace.length>=512)throw Error('input evidence exceeded limit')
        inputTrace.push([options.gpu?.executor?.stats?.presents??0,kind,...values])
    }"""),
        ('const input=directInput({onPoll:', 'const input=directInput({observe,onPoll:'),
        ('        input.receive(e)',"""        if(e.code==='KeyW'||e.code==='Escape')observe(e.type,e.code)
        input.receive(e)"""),
        ('        rec.input=structuredClone(input.stats)',"""        rec.input=structuredClone(input.stats)
        rec.inputTrace=inputTrace.slice()"""),
        ('                translated.set(a,m.char);value=1',"""                if((m.msg===256||m.msg===257)&&(m.w===87||m.w===27))
                    observe('message',m.msg,m.w,arg(4)&1)
                translated.set(a,m.char);value=1"""),
        ("        case 'MapVirtualKeyExA':","""        case 'MapVirtualKeyExA':
            observe(s,a,b,ret)"""),
        ("        case 'ToAsciiEx':{","""        case 'ToAsciiEx':{
            observe(s,a,b,ret)"""),
        ("        case 'GetKeyboardState':","""        case 'GetKeyboardState':
            observe(s,ret)"""),
        ("case 'GetKeyboardLayout':n=1;", "case 'GetKeyboardLayout':observe(s,ret);n=1;"),
        ('            let y=0,result,code=0',"""            if(s==='sqrt')observe(s,ret)
            let y=0,result,code=0"""),
    ])
    inject('input.mjs',[
        ('function directInput({object,','function directInput({observe,object,'),
        ('        let active=false,capacity=0', '        let shown=0,active=false,capacity=0'),
        ('                guest.set(state.subarray(0,size),b)',"""                if(kb){
                    const held=(state[17]?1:0)|(state[1]?2:0)
                    if(held!==shown){shown=held;observe('state',held)}
                }
                guest.set(state.subarray(0,size),b)"""),
        ('                    put(p,offset);put(p+4,value);',"""                    if(kb&&(offset===1||offset===17))observe('buffer',offset,value,d&1,seq)
                    put(p,offset);put(p+4,value);"""),
    ])


def synchronize(work, *, every_frame=False):
    """Wait for scripted DOM delivery at key edges or on every private replay frame."""
    worker=work/'web/worker.mjs'
    browser=work/'tools/browser.mjs'
    sources={worker:worker.read_text(),browser:browser.read_text()}
    # Login and map clicks can arrive between any two frames. Do not
    # advance the private replay until the DOM has delivered those events.
    acknowledge="""            await new Promise(resolve=>{
                inputAck={number,resolve}
                postMessage({frame:{number,cursor,clicks,ack:true}})
            })
"""
    delivery=acknowledge if every_frame else """        for(const op of clicks??[]){
            if(op.code){
                inputFrames.add(number)
                inputFrames.add(number+op.frames)
            }
        }
        if(inputFrames.delete(number)){
"""+acknowledge+"""        }else postMessage({frame:{number,cursor,clicks}})
"""
    for path,old,new in [
        (worker,'    const frame=control?async ex=>{',"""    let inputAck
    const inputFrames=new Set()
    const frame=control?async ex=>{"""),
        (worker,'        postMessage({frame:{number,cursor,clicks}})\n        return false',delivery+'        return false'),
        (worker,'    self.onmessage=({data})=>{',"""    self.onmessage=({data})=>{
        if(data.type==='coreInputAck'){
            if(!inputAck||inputAck.number!==data.number)throw Error('out of order input acknowledgement')
            const {resolve}=inputAck
            inputAck=null
            resolve()
            return
        }"""),
        (browser,'            script.frame(data)',"""            script.frame(data)
            if(data.ack)w.postMessage({type:'coreInputAck',number:data.number})"""),
    ]:
        if sources[path].count(old)!=1:
            raise ValueError('input synchronization marker mismatch: '+old)
        sources[path]=sources[path].replace(old,new)
    for path,source in sources.items():
        path.write_text(source)


def extend_join(work):
    """Change only the private controller's first Escape. Bound failed joins."""
    for name,old,new in [
        ('oman_control.mjs','frames:shortJoin?1:5','frames:shortJoin?2:5'),
        ('core_scene.mjs',"        const prior=history.at(-1)", """        const prior=history.at(-1)
        if(prior?.state==='loading'&&number-prior.number>900)
            throw Error('extended join did not reach deployment')"""),
    ]:
        path=work/'tools'/name
        source=path.read_text()
        if source.count(old)!=1:
            raise ValueError('join controller changed: '+name)
        path.write_text(source.replace(old,new))
