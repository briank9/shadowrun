// STATUS: 71.8% partial: f10 before vptr matches bottom 44B byte-for-byte; only top fld [HkX_c0] hoist before s6/b8 differs (71/71B)
// FLAGS: /O2 /Gy
extern const float HkX_c0, HkX_c1, HkX_c2, HkX_c3;
extern char HkX_vt[];
struct HkX {
    void* vptr;
    unsigned char pad4[2];
    short s6;
    unsigned char b8;
    float f0c, f10, f14, f18, f1c, f20;
    HkX* Init(int unused);
};
// FUNCTION: 00ab5ff0
HkX* HkX::Init(int unused) {
    s6 = 1;
    b8 = 0;
    f0c = HkX_c0;
    f10 = HkX_c1;
    vptr = HkX_vt;
    b8 = 1;
    f14 = HkX_c2;
    f18 = 1.0f;
    f20 = 1.0f;
    f1c = HkX_c3;
    return this;
}
