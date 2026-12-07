// STATUS: 39.6% low byte of the result is set with mov al (original) vs and/or (ours); branch and table lookup match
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
