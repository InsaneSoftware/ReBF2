#include "x86.h"
using Block = void(*)(X86*);
Block lookup_00c01000(unsigned);
Block lookup_00c0a6d3(unsigned);
Block lookup_00c16580(unsigned);
Block lookup_00c21433(unsigned);
Block lookup_00c2bafd(unsigned);
Block bf2_lookup(unsigned pc) {
if(pc>=0xc2bafd)return lookup_00c2bafd(pc);
if(pc>=0xc21433)return lookup_00c21433(pc);
if(pc>=0xc16580)return lookup_00c16580(pc);
if(pc>=0xc0a6d3)return lookup_00c0a6d3(pc);
if(pc>=0xc01000)return lookup_00c01000(pc);
return nullptr;}
