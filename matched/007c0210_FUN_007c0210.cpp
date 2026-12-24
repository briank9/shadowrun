// STATUS: 91.1% only the store of 0.0 to +8 comes one step early; the original stores +0xc before +8, and that source order gives xmm0 to the first constant (69.2%)
// FLAGS: /O2 /Gy /arch:SSE2
// NOTE: the volatile fields only fix the order of the stores; they add no code.

struct Ptrs { int a, b, c; Ptrs() : a(0), b(0), c(0) {} };
struct Obj_7c0210 {
    virtual void v();
    volatile int f04;
    volatile float f08;
    volatile float f0c;
    volatile float f10;
    volatile float f14;
    volatile float f18;
    volatile float f1c;
    volatile float f20;
    volatile float f24;
    volatile float f28;
    volatile float f2c;
    volatile float f30;
    volatile float f34;
    volatile int f38;
    Ptrs ps;

    Obj_7c0210();
};

// FUNCTION: 007c0210
Obj_7c0210::Obj_7c0210() {
    f04 = 0x4e20;
    f08 = 0.0f;
    f0c = 14.0f;
    f10 = 0.0f;
    f14 = 15.0f;
    f18 = 24.0f;
    f1c = 0.0f;
    f20 = 25.0f;
    f24 = 30.0f;
    f28 = 0.0f;
    f2c = 35.0f;
    f30 = 256.0f;
    f34 = 0.0f;
}
