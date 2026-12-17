// STATUS: 87.9% E::E(): x87 constants; the 0.0f/-1 word store order and the single load of g_f0b03c (kept in st0 across the C load) still differ
// FLAGS: /O2 /Gy
extern const float g_f28c30;
extern const float g_f0b03c;
extern const float g_f1d658;
struct E {
    unsigned short s0;
    unsigned short s2;
    float f4;
    unsigned short s8;
    char pad_a[2];
    float fc;
    float f10;
    float f14;
    float f18;
    E();
};
// FUNCTION: 00a3c0d0
E::E() {
    fc = g_f28c30;
    s0 = 8;
    s2 = 0xffff;
    f10 = 0.0f;
    s8 = 0;
    { float& q = f14; q = g_f0b03c; }
    f18 = g_f1d658;
    f4 = f14;
}
