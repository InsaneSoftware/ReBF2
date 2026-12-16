// Resolve the translated x87 store helper inside Wasm. Preserve the old
// browser import's result even for opposite infinities (x + y is NaN).
// No errno or host floating-point environment is exposed to the guest.
#pragma once
#include <stdint.h>

extern "C" float nextafterf(float x,float y) {
    if(x==y)return y;
    if(__builtin_isnan(x+y))return __builtin_nanf("");
    uint32_t bits=__builtin_bit_cast(uint32_t,x);
    if(x==0)bits=(__builtin_bit_cast(uint32_t,y)&0x80000000u)|1u;
    else bits+=((x<y)==(x>0))?1u:~0u;
    return __builtin_bit_cast(float,bits);
}
