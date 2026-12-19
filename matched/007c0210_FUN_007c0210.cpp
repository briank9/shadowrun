// STATUS: 46.6% SSE2 ctor field store schedule diff
// FLAGS: /O2 /Gy /arch:SSE2
extern "C" char g_vftable_f4b5d8[];
extern const float g_f1;
extern const float g_f2;
extern const float g_f3;
extern const float g_f4;
extern const float g_f5;
extern const float g_f6;
extern const float g_f7;

struct Obj_7c0210 {
    void* vtbl;
    int f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    int f38;
    int f3c;
    int f40;
    int f44;

    Obj_7c0210();
};

// FUNCTION: 007c0210
Obj_7c0210::Obj_7c0210() {
    vtbl = g_vftable_f4b5d8;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    f04 = 0x4e20;
    f0c = g_f1;
    f08 = 0.0f;
    f10 = 0.0f;
    f14 = g_f2;
    f18 = g_f3;
    f1c = 0.0f;
    f20 = g_f4;
    f24 = g_f5;
    f28 = 0.0f;
    f2c = g_f6;
    f30 = g_f7;
    f34 = 0.0f;
}
