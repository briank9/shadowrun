// STATUS: 83.3% partial (COMPILER 1310; was 39.6% with VS2005)
// COMPILER: 1310
struct Q {
    char pad_0[0x24];
    int slot[64];
    char pad_124[0x2d0 - 0x124];
    unsigned state;
    unsigned Query(unsigned* idxp);
};
// FUNCTION: 006303a0
unsigned Q::Query(unsigned* idxp) {
    unsigned s = state;
    if (s < 4 && s != *idxp) {
        return s & 0xffffff00u;
    }
    unsigned idx = *idxp;
    return (idx & 0xffffff00u) | (unsigned)(slot[idx] != 0);
}
