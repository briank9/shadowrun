// STATUS: 41.0% partial with virtual Base4 and non-virtual InnerSub
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 004b31a0
// NAME: FUN_004b31a0

extern const float kC1; // 0xf0df24
extern const float kC2; // 0xf0b038

struct Base4 {
    virtual void vf();
    unsigned char pad04[0x7c];
    Base4(int a); // 0x004b2b90
};

struct InnerSub {
    float f84;   // +0x84
    float f88;   // +0x88
    InnerSub() : f84(kC1), f88(0.0f) {}
};

struct D : Base4 {
    int z80;     // +0x80
    InnerSub s;  // +0x84
    float f8c;   // +0x8c
    D(int a);
};

D::D(int a) : Base4(a), f8c(kC2), z80(0) {
}
