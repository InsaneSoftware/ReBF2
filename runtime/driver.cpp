#include "x86.h"

using Block = void(*)(X86*);
Block bf2_lookup(unsigned);
Block stl_lookup(unsigned);
#if BF2_D3DX_ENABLED
Block d3dx_lookup(unsigned);
Block d3dx_extra_lookup(unsigned);
#endif
#if BF2_FX24
Block d3dx24_lookup(unsigned);
Block d3dx24_extra_lookup(unsigned);
#endif
Block extra_lookup(unsigned);
static X86 cpu;
#if RECOMP_STATIC_GUEST_ARENA
#define arena recomp_guest_arena
#endif
alignas(16) uint8_t arena[GUEST_SIZE + (BF2_FX24 ? 0x30000000u : BF2_D3DX_ENABLED ? 0x10000000u : 0u)];
uint8_t *g_mem = arena;
uint32_t g_watch_base;
#ifndef BF2_STATIC_RUNTIME
uint32_t g_watch_len, g_dirty_count, recomp_frame_watch;
const int recomp_resumable_stacks = 1;
#endif
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
static unsigned pending;
#ifdef BF2_CHAIN
unsigned bf2_left, fault, last_pc;
uint64_t steps;
#else
static unsigned fault, last_pc;
static uint64_t steps;
#endif
static bool called;

// Cache only successful lookups in the immutable, statically linked tables.
// The full PC tag prevents collisions from changing control flow.
struct CachedBlock { unsigned pc; Block fn; };
static CachedBlock cache[65536];
static Block resolve(unsigned pc) {
    CachedBlock &e=cache[(pc*2654435761u)>>16];
    if(e.pc==pc && e.fn)return e.fn;
    Block fn;
#if BF2_FX24
    if(pc>=0x08800000 && pc<0x08a38000){
        fn=d3dx24_lookup(pc);
        if(!fn)fn=d3dx24_extra_lookup(pc);
    } else
#endif
#if BF2_D3DX_ENABLED
    if(pc>=0x08400000 && pc<0x08653000) {
        fn=d3dx_lookup(pc);
        if(!fn)fn=d3dx_extra_lookup(pc);
    } else
#endif
    {
        fn=(pc>=0xc00000 && pc<0xd00000)?stl_lookup(pc):bf2_lookup(pc);
        if(!fn)fn=extra_lookup(pc);
    }
    if(fn)e={pc,fn};
    return fn;
}

// Each shard ends at CALL. Defer the callee to the outer loop and ignore
// the synthetic continuation jump. RET already pops the guest return PC.
void recomp_call(X86*, unsigned t) { called=true; pending=t; }
void recomp_shim_call(X86*c,unsigned t){recomp_call(c,t);}
#ifndef BF2_STATIC_RUNTIME
void recomp_jump(X86*c,unsigned t){if(!called)c->eip=t;}
#endif
void recomp_unknown_call(X86*,unsigned){if(!called)fault=2;}
void recomp_callback_return(X86*){}
int recomp_is_call_return(unsigned){__builtin_trap();}
int recomp_module_is_call_return(unsigned){__builtin_trap();}
int recomp_index_of(unsigned){__builtin_trap();}
int recomp_module_lookup(unsigned){__builtin_trap();}
void recomp_int(X86*,unsigned v){fault=0x100+v;}
void recomp_div_error(X86*,unsigned){fault=3;}
extern "C" double ticks();
void recomp_rdtsc(X86*c){
    uint64_t t=(uint64_t)ticks();
    c->r[R_EAX]=(uint32_t)t;
    c->r[R_EDX]=(uint32_t)(t>>32);
}
// Single logical x86 processor. CPUID also serializes the renderer clock
// calibration loop. Do not report AVX or host-specific features.
void recomp_cpuid(X86*c){
    unsigned leaf=c->r[R_EAX];
    c->r[R_EAX]=c->r[R_EBX]=c->r[R_ECX]=c->r[R_EDX]=0;
    switch(leaf){
    case 0:
        c->r[R_EAX]=1; c->r[R_EBX]=0x756e6547;
        c->r[R_EDX]=0x49656e69; c->r[R_ECX]=0x6c65746e; break;
    case 1:
        c->r[R_EAX]=0x6d8; c->r[R_EBX]=0x10800;
        c->r[R_EDX]=0x07808111; break; // x87, TSC, CX8, CMOV, MMX, FXSR, SSE, SSE2
    case 0x80000000: c->r[R_EAX]=leaf; break;
    }
}
void recomp_backedge_poll(){if(++steps>(BF2_D3DX_ENABLED?120000000000ULL:400000000u))__builtin_trap();}
int recomp_rep_bulk(X86*,unsigned,int){return 0;} // use inline scalar path
void recomp_watch_hit(unsigned,unsigned,uint64_t){__builtin_trap();}

extern "C" {
unsigned fx24(){
#if BF2_FX24
    return 1;
#else
    return 0;
#endif
}
unsigned capacity(){return sizeof(arena);}
unsigned guest(){return (unsigned)arena;}
unsigned regs(){return (unsigned)&cpu;}
unsigned cpu_bytes(){return sizeof(cpu);}
unsigned control_addr(){return (unsigned)&cpu.fpu_cw;}
unsigned last(){return last_pc;}
double count(){return steps;}
void enter(unsigned pc,unsigned sp) {
    cpu={}; fault=steps=last_pc=0;
    cpu.eip=pc; cpu.r[R_ESP]=sp; cpu.fs_base=GUEST_TEB_BASE;
    cpu.fpu_cw=0x37f; cpu.fpu_tag=0xffff; cpu.eflags_misc=0x202;
}
// 0 slice completed, 1 import, 10 returned, other values are explicit errors
unsigned run(unsigned budget) {
#ifdef BF2_CHAIN
    bf2_left=budget;
    while(bf2_left && !fault) {
        --bf2_left;
#else
    while(budget-- && !fault) {
#endif
        unsigned pc=cpu.eip;
        if(pc==GUEST_RETURN_SENTINEL)return 10;
        if(pc>=GUEST_SHIM_BASE && pc<GUEST_SHIM_END)return 1;
        Block fn=resolve(pc);
        if(!fn)return 6;
        called=false;last_pc=pc;++steps;
        fn(&cpu);
        if(called)cpu.eip=pending;
        if(cpu.r[R_ESP]<GUEST_STACK_TOP-GUEST_STACK_SIZE || cpu.r[R_ESP]>GUEST_STACK_TOP)return 7;
    }
    return fault;
}
}
extern "C" double pop_float(){double v=ST(&cpu,0);fdrop(&cpu);return v;}
extern "C" void push_float(double v){fpush(&cpu,v);}
