// wasm32 ABI shared with web/boot.mjs. Pointer fields are linear memory
// offsets. Module addresses and symbol RVAs refer to the guest arena.
struct Import { unsigned rva; const char *library, *name; unsigned ordinal; };
struct Export { unsigned rva; const char *name; unsigned ordinal; };
struct Module {
    const char *name;
    unsigned base, size, entry;
    const Import *imports;
    unsigned importCount;
    const Export *exports;
    unsigned exportCount;
};
static_assert(sizeof(Module)==32 && sizeof(Import)==16 && sizeof(Export)==12);
#include "modules.inc"

extern "C" const Module *module_table() { return modules; }
extern "C" unsigned module_count() { return sizeof(modules)/sizeof(Module); }

// Run once on a fresh, zero-initialized arena, before binding imports.
extern "C" unsigned guest();
extern "C" void initialize_sections() {
    auto *guest = reinterpret_cast<unsigned char *>(::guest());
#include "sections.inc"
}
