// STATUS: MATCH
// DOES: [Audio] Returns 1 when the address in the argument lies outside the block at +0x18 of the object (+0x14 entries of 112 bytes), else 0.
// NAME: Wwise_Pool_IsOutside112
struct Pool {
    char pad_0[0x14];
    int f14;
    unsigned f18;
    int Check(unsigned x);
};

// FUNCTION: 009aeb90
int Pool::Check(unsigned x) {
    if (x >= f18) { if (x < f18 + f14 * 0x70) return 0; }
    return 1;
}
