// The guest CRT uses the C locale. Compare bytes without decoding UTF-8 or
// scanning past the count supplied to strncmp and _strnicmp.
export function compareBytes(bytes,a,b,limit,fold){
    for(let i=0;i<limit;i++){
        let x=bytes[a+i],y=bytes[b+i]
        if(x===undefined||y===undefined)throw Error('string outside guest')
        if(fold){
            if(x>=65&&x<=90)x+=32
            if(y>=65&&y<=90)y+=32
        }
        if(x!==y)return x<y?-1:1
        if(!x)return 0
    }
    return 0
}

// MSVCRT strtok stores a separate continuation for each guest thread.
export function tokenizer(bytes){
    const cursors=new Map()
    return function strtok(thread,ptr,separators){
        let pos=ptr||cursors.get(thread)
        if(!pos)return 0
        const end=bytes.indexOf(0,separators)
        if(end<0)throw Error('unterminated delimiters')
        const split=bytes.subarray(separators,end)
        while(bytes[pos]&&split.includes(bytes[pos]))pos++
        const start=pos
        while(bytes[pos]&&!split.includes(bytes[pos]))pos++
        if(pos>=bytes.length)throw Error('unterminated token')
        if(bytes[pos]){
            bytes[pos]=0
            cursors.set(thread,pos+1)
        }else cursors.delete(thread)
        return start===pos?0:start
    }
}

// CT_CTYPE1 returns a mask per UTF-16 code unit. The offline English UI
// uses this path for HUD messages formatted by the guest C++ runtime.
export function ctype1(ch){
    const s=String.fromCharCode(ch)
    return (/\p{Lu}/u.test(s)?1:0)|(/\p{Ll}/u.test(s)?2:0)|
        (/\p{Nd}/u.test(s)?4:0)|(/\p{White_Space}/u.test(s)?8:0)|
        (/[\p{P}\p{S}]/u.test(s)?16:0)|(/\p{Cc}/u.test(s)?32:0)|
        (/[\t\p{Zs}]/u.test(s)?64:0)|(/[0-9a-fA-F]/.test(s)?128:0)|
        (/\p{L}/u.test(s)?256:0)|(/\p{Assigned}/u.test(s)?512:0)
}
