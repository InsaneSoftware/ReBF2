// The bundled snapshot contains two copies of the same string loop and
// one reverse hash loop. Each iteration ends just after a tolower shim.
// Only combine complete slices. The next run still handles the final byte.
static uint64_t foldedBytes,hashedBytes;
__attribute__((export_name("folded_bytes"))) double folded_bytes(){return foldedBytes;}
__attribute__((export_name("hashed_bytes"))) double hashed_bytes(){return hashedBytes;}

static inline unsigned lower_ascii(unsigned x){
    return x>='A' && x<='Z'?x+32:x;
}
static inline void subtraction_flags(unsigned a,unsigned b){
    const unsigned diff=a-b;
    cpu.eflags_cf=a<b;
    cpu.eflags_of=((a^b)&(a^diff))>>31;
    cpu.eflags_af=((a^b^diff)>>4)&1;
    cpu.eflags_zf=!diff;
    cpu.eflags_sf=diff>>31;
    cpu.eflags_pf=parity8(diff);
}
static __attribute__((noinline)) unsigned case_batch(unsigned available,double stop){
    const unsigned pc=cpu.eip,sp=cpu.r[4];
    const bool hash=pc==0x6008d50;
    const unsigned slot=hash?0x60d72d4:pc==0x4313ee?0x87f58c:0x31db2bc;
    const unsigned shim=rd32(slot),index=(shim-GUEST_SHIM_BASE)/16;
    if(index>=slots || (shim&15) || intrinsic[index]!=1 ||
       sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+4 || sp>GUEST_STACK_TOP-4)return 0;
    unsigned used=0,ch=0,x=cpu.r[0];
    if(hash){
        unsigned n=cpu.r[6],src=cpu.r[3],h=cpu.r[7];
        if(!n || !valid(src,n) || (src<sp+4 && src+n>sp-4))return 0;
        do{
            cpu.r[1]=h*33u;
            h=x^cpu.r[1];
            ch=rd8(src+--n);
            x=lower_ascii(ch);
            ++used;
        }while(n && used<available && steps+2ull*used<stop);
        cpu.r[6]=n;cpu.r[7]=h;
        subtraction_flags(n+1,1);
        steps+=2ull*used;
        hashedBytes+=used;
    }else{
        const unsigned bp=cpu.r[5],i=cpu.r[3];
        if(bp<sp+8 || bp>GUEST_STACK_TOP)return 0;
        const unsigned str=rd32(bp-4);
        if(!valid(str,28) || cpu.r[6]!=str+4)return 0;
        const unsigned n=rd32(str+20),cap=rd32(str+24);
        if(n>cap || i>=n || n-i<=1)return 0;
        const unsigned data=cap<16?str+4:rd32(str+4);
        if(cpu.r[7]!=data || !valid(data,n))return 0;
        // No output may affect length, capacity, pointer, local, import
        // binding or the stack slots holding the last argument and return.
        auto overlaps=[](unsigned a,unsigned len,unsigned b,unsigned size){
            return a<b+size && b<a+len;
        };
        if(overlaps(data,n,sp-4,8) || overlaps(data,n,bp-4,4) ||
           overlaps(data,n,slot,4) || overlaps(str,28,sp-4,8) ||
           (cap>=16 && overlaps(data,n,str,28)))return 0;
        if(available>=n-i)available=n-i-1;
        while(used<available){
            const unsigned next=rd8(data+i+used+1);
            // The five locale-specific mappings bypass tolower. Leave
            // them, and all other extended characters, on the guest path.
            if(next>=128)break;
            wr8(data+i+used,x);
            ch=next;
            x=lower_ascii(ch);
            ++used;
            if(!(steps+22ull*used<stop))break;
        }
        if(!used)return 0;
        cpu.r[1]=data;cpu.r[2]=str;cpu.r[3]=i+used;
        subtraction_flags(cap,16);
        steps+=22ull*used;
        foldedBytes+=used;
    }
    wr32(sp-4,pc);wr32(sp,ch);
    cpu.r[0]=x;
    hits[index]+=used;
    return used;
}
