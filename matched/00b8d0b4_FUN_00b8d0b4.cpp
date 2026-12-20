// STATUS: 57.1% improved from 21.8% using /O2 /Gy (x87 fld instead of SSE2 movss)
// FLAGS: /O2 /Gy
struct T {
    char pad_0[0x88];
    unsigned div;
    char pad_8c[0x10];
    float f9c;
    float fa0;
    unsigned Get(bool flag);
};

// FUNCTION: 00b8d0b4
unsigned T::Get(bool flag) {
    return (unsigned)(__int64)(flag ? f9c : fa0) / div;
}
