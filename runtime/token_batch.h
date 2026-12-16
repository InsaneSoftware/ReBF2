// Between two successful one-byte fills in formatted string extraction,
// the guest executes exactly 36 blocks and one inline memset. Only combine
// whole slices. Leave delimiter, EOF, grow and refill to the translated code.
static uint64_t batched_characters;
__attribute__((export_name("batched_characters"))) double token_count(){return batched_characters;}

static __attribute__((noinline)) unsigned token_batch(unsigned available,double stop){
    const unsigned sp=cpu.r[4],bp=cpu.r[5],str=cpu.r[6],size=cpu.r[7];
    if(sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+4 || sp>GUEST_STACK_TOP-52 ||
       bp<sp+116 || bp>GUEST_STACK_TOP || !valid(str,28) ||
       rd32(sp+12)!=0xc0555c || rd32(sp+40)!=0x4022ec || rd32(sp+36)!=str ||
       rd32(0x87f268)!=0xc04fb8 || rd32(0x87f26c)!=0xc0550f) return 0;
    const unsigned shim=rd32(0xc30154),index=(shim-GUEST_SHIM_BASE)/16;
    if(index>=slots || (shim&15) || intrinsic[index]!=4) return 0;
    const unsigned cap=rd32(str+24),width=rd32(sp+28),stream=rd32(sp+32);
    if(!size || size>=cap || width<=1 || !valid(stream,4)) return 0;
    const unsigned vt=rd32(stream),facet=rd32(bp-32);
    if(!valid(vt,8) || !valid(facet,20)) return 0;
    const unsigned slot=stream+rd32(vt+4)+40,table=rd32(facet+16);
    if(!valid(slot,4) || !valid(table,512)) return 0;
    const unsigned buf=rd32(slot);
    if(!valid(buf,52)) return 0;
    const unsigned cursor=rd32(buf+32),left=rd32(buf+48);
    if(!valid(cursor,4) || !valid(left,4)) return 0;
    const unsigned src=rd32(cursor),n=rd32(left);
    if(!src || n<2 || !valid(src,n)) return 0;
    const unsigned data=cap<16?str+4:rd32(str+4);
    if(!valid(data,cap)) return 0;
    unsigned count=available;
    if(count>=n)count=n-1;
    if(count>=width)count=width-1;
    if(count>cap-size)count=cap-size;
    unsigned used=0;
    while(used<count && !(rd8(table+2*rd8(src+used+1))&0x48)){
        ++used;
        if(!(steps+36ull*used<stop))break;
    }
    if(!used)return 0;
    // Protect every read from the six write ranges, including the guest
    // stack, indirect calls and locale data. Short strings own str+4..19.
    struct Span { unsigned p,n; };
    const Span spans[]={{sp-4,56},{bp-64,48},{cursor,4},{left,4},
        {str+20,4},{data+size,used},{str+24,4},{str+4,cap<16?0u:4u},
        {stream,4},{vt+4,4},{slot,4},{buf+32,4},{buf+48,4},
        {facet+16,4},{table,512},{src,used+1},{0x87f268,8},{0xc30154,4}};
    for(unsigned i=0;i<6;++i)
        for(unsigned j=i+1;j<sizeof(spans)/sizeof(*spans);++j)
            if(spans[i].p<spans[j].p+spans[j].n &&
               spans[j].p<spans[i].p+spans[i].n)return 0;
    const unsigned ch=rd8(src+used),old=size+used-1,dst=data+old;
    // Last memset overwrites the preceding terminator. The next slice
    // will finish the string and install its new terminator.
    memcpy(arena+data+size,arena+src+1,used);
    wr32(str+20,old);
    wr32(cursor,src+used);wr32(left,n-used);
    wr32(bp-64,buf);wr32(bp-60,0xffffffffu);
    wr32(bp-40,ch);wr32(bp-36,width-used);wr8(bp-17,1);
    wr32(sp-4,0xc03431);wr32(sp,dst);wr32(sp+4,(unsigned)(int8_t)ch);
    wr32(sp+8,1);wr32(sp+16,dst);wr32(sp+20,1);wr32(sp+24,ch);
    wr32(sp+28,width-used);wr32(sp+44,1);wr32(sp+48,ch);
    cpu.r[0]=cpu.r[1]=dst;cpu.r[2]=table;cpu.r[3]=1;cpu.r[7]=old+1;
    // ADD ECX,EAX at c05553. Both operands and sum fit in the arena.
    cpu.eflags_cf=cpu.eflags_of=cpu.eflags_sf=0;
    cpu.eflags_af=((data^old^dst)>>4)&1;
    cpu.eflags_zf=dst==0;cpu.eflags_pf=parity8(dst);
    batched_characters+=used;
    hits[index]+=used;
    steps+=36ull*used;
    return used;
}
