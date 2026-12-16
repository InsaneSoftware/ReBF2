// Both arrays live in this helper's private memory. The caller copies
// only the new upload and alternates the slots when an update changes.
#include <wasm_simd128.h>

__attribute__((export_name("equal")))
unsigned equal(const unsigned char *a, const unsigned char *b, unsigned n) {
    while (n >= 64) {
        v128_t x = wasm_v128_xor(wasm_v128_load(a), wasm_v128_load(b));
        v128_t y = wasm_v128_xor(wasm_v128_load(a+16), wasm_v128_load(b+16));
        v128_t z = wasm_v128_xor(wasm_v128_load(a+32), wasm_v128_load(b+32));
        v128_t w = wasm_v128_xor(wasm_v128_load(a+48), wasm_v128_load(b+48));
        if (wasm_v128_any_true(wasm_v128_or(wasm_v128_or(x,y),wasm_v128_or(z,w))))
            return 0;
        a += 64;
        b += 64;
        n -= 64;
    }
    for (unsigned i = 0; i < n; ++i)
        if (a[i] != b[i]) return 0;
    return 1;
}
