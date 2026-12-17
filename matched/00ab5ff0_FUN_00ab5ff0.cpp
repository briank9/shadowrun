// STATUS: 57.7% (not yet matched)
// FLAGS: /O2 /Gy
extern const float HkX_c0, HkX_c1, HkX_c2, HkX_c3;
extern char HkX_vt[];

struct HkX {
    void* vptr;
    unsigned char pad4[2];
    short s6;
    unsigned char b8;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    HkX* Init(int unused);
};

// FUNCTION: 00ab5ff0
HkX* HkX::Init(int unused) {
    s6 = 1;
    b8 = 0;
    f0c = HkX_c0;
    vptr = HkX_vt;
    f10 = HkX_c1;
    b8 = 1;
    f14 = HkX_c2;
    f18 = 1.0f;
    f20 = 1.0f;
    f1c = HkX_c3;
    return this;
}
