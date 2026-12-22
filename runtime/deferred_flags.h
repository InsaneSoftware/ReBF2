// Inserted into the chained client's X86 declaration. During a slice the
// sign slot holds a sign-extended result. Both SF and even parity of its
// low byte can be recovered without keeping a separate PF store.
struct SignRef {
    uint32_t &bits;
    operator uint32_t() const { return bits >> 31; }
    uint32_t operator=(uint32_t v) { bits=(bits & 255u) | (v << 31); return v; }
};
struct ParityRef {
    uint32_t &bits;
    operator uint32_t() const { return 1u ^ __builtin_parity(bits & 255u); }
    uint32_t operator=(uint32_t v) { bits=(bits & 0x80000000u) | (1u ^ v); return v; }
};
struct AuxiliaryRef {
    uint32_t &bits;
    operator uint32_t() const { return (bits >> 4) & 1u; }
    uint32_t operator=(uint32_t v) { bits=v << 4; return v; }
};
SignRef signFlag() { return {eflags_sf}; }
ParityRef parityFlag() { return {eflags_sf}; }
AuxiliaryRef auxiliaryFlag() { return {eflags_af}; }
uint32_t signFlag() const { return eflags_sf >> 31; }
uint32_t parityFlag() const { return 1u ^ __builtin_parity(eflags_sf & 255u); }
uint32_t auxiliaryFlag() const { return (eflags_af >> 4) & 1u; }
void beginFlags() {
    eflags_sf=(eflags_sf << 31) | (1u ^ eflags_pf);
    eflags_af <<= 4;
}
void endFlags() {
    eflags_pf=parityFlag();
    eflags_sf=signFlag();
    eflags_af=auxiliaryFlag();
}
uint32_t &bf2Result() { return eflags_sf; }
uint32_t &bf2Aux() { return eflags_af; }
