// STATUS: MATCH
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
