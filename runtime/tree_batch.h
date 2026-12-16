// Two MSVC string-tree traversals call _stricmp with opposite operand
// orders. Carry the candidate through complete comparison slices only.
static uint64_t comparedNodes;
__attribute__((export_name("compared_nodes"))) double compared_nodes(){return comparedNodes;}

static __attribute__((noinline)) unsigned tree_batch(unsigned available,double stop){
    const unsigned pc=cpu.eip,sp=cpu.r[4],bp=cpu.r[5];
    const bool upper=pc==0x7fbc78;
    const unsigned shim=rd32(0x87f5c0),index=(shim-GUEST_SHIM_BASE)/16;
    if(index>=slots || (shim&15) || intrinsic[index]!=8 ||
       sp<GUEST_STACK_TOP-GUEST_STACK_SIZE+4 || sp>GUEST_STACK_TOP-8 ||
       bp<sp || bp>GUEST_STACK_TOP-12)return 0;
    const unsigned key=rd32(bp+8);
    if(!valid(key,28) || cpu.r[7]!=key+4 ||
       (key<sp+8 && key+28>sp-4))return 0;
    const unsigned cap=rd32(key+24),query=cap<16?key+4:rd32(key+4);
    // The comparison must see the arguments after PUSH. Reject either
    // string near those writes, and leave long common prefixes unbatched.
    auto safe=[sp](unsigned p){
        return valid(p,32) && (p>=sp+8 || p+32<=sp-4);
    };
    if(!safe(query))return 0;
    unsigned used=0;
    do{
        const unsigned prior=cpu.r[6];
        if(!valid(prior,12))break;
        const bool left=upper?(int32_t)cpu.r[0]<0:(int32_t)cpu.r[0]>=0;
        const unsigned node=rd32(prior+(left?0:8));
        if(!valid(node,46) || rd8(node+45))break;
        const unsigned room=rd32(node+36),value=room<16?node+16:rd32(node+16);
        if(!safe(value))break;
        const unsigned a=upper?query:value,b=upper?value:query;
        unsigned i=0,result=0;
        for(;i<32;++i){
            const unsigned x=lower_ascii(rd8(a+i)),y=lower_ascii(rd8(b+i));
            if(x!=y){result=x<y?-1:1;break;}
            if(!x)break;
        }
        if(i==32)break;
        if(left)cpu.r[3]=prior;
        cpu.r[6]=node;
        cpu.r[0]=result;
        cpu.r[1]=b;
        if(upper)cpu.r[2]=key;
        subtraction_flags(upper?cap:room,16);
        wr32(sp+4,b);wr32(sp,a);wr32(sp-4,pc);
        ++used;
    }while(used<available && steps+8ull*used<stop);
    comparedNodes+=used;
    hits[index]+=used;
    steps+=8ull*used;
    return used;
}
