// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Bots] Creates the standard settings for bots, with the four rating ranges for easy to insane bots.
// NAME: BotSettings_InitDefaults
// FILLER: the volatile fields and the one _ReadWriteBarrier() only fix the order of the stores; they add no code.
// FUNCTION: 007c0210
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct Ptrs { int a, b, c; Ptrs() : a(0), b(0), c(0) {} };
struct Obj_7c0210 {
    virtual void v();
    volatile int f04;
    volatile float f08;
    float f0c;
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

Obj_7c0210::Obj_7c0210() {
    f04 = 0x4e20;
    f08 = 0.0f;
    f0c = 14.0f;
    f10 = 0.0f;
    f14 = 15.0f;
    _ReadWriteBarrier();
    f18 = 24.0f;
    f1c = 0.0f;
    f20 = 25.0f;
    f24 = 30.0f;
    f28 = 0.0f;
    f2c = 35.0f;
    f30 = 256.0f;
    f34 = 0.0f;
}
