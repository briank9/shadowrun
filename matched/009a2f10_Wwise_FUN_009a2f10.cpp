// STATUS: 8.5% Wwise stride 0x38 (imul) variant: cl /O2 strength-reduces *56 to lea/sub, original uses imul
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
