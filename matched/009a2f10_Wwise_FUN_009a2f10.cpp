// STATUS: 25.0% partial (cl 13.10.3077, /O2 /Gy; was 8.5%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pool {
    char pad_0[0x14];
    int f14;
    unsigned f18;
    int Check(unsigned x);
};

// FUNCTION: 009a2f10
int Pool::Check(unsigned x) {
    if (x < f18) return 1;
    if (x >= f18 + f14 * 0x38) return 1;
    return 0;
}
