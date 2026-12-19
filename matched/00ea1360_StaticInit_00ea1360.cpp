// FUNCTION: 0x00ea1360
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
extern const float g_c0; // 0xf28c30
extern const float g_c1; // 0xf0b118
extern const float g_c2; // 0xf56b54
extern const float g_c3; // 0xf56b58
extern const float g_c4; // 0xf28c24
extern const float g_c5; // 0xf28458

struct Entry48 {
    float f0, f1, f2;
    float f3, f4, f5;
    float f6, f7, f8;
    float f9, f10, f11;
    Entry48()
        : f0(g_c0), f1(g_c0), f2(g_c1)
        , f3(g_c2), f4(g_c2), f5(g_c3)
        , f6(g_c4), f7(g_c4), f8(g_c0)
        , f9(g_c5), f10(g_c5), f11(g_c5) {}
};

Entry48 g_table[12];
