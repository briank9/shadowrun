// STATUS: 21.8% T::Get(bool): float select then (unsigned)(__int64) / div; original is x87 st0 passed to call 0x9899f6 (helper not matched)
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
    float x = flag ? f9c : fa0;
    return (unsigned)(__int64)x / div;
}
