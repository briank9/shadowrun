// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Effects] Works out a single part of a colour that changes over time and leaves the other parts at zero.
// NAME: PixelStorm::ColorFunction::EvaluateChannel
extern "C" int __cdecl AssertFail_4811e0(const char* msg); // 0x4811e0
extern "C" const char g_assertMsg_f41b60[];

struct Vec4_6ebea0 {
    float x, y, z, w;
    Vec4_6ebea0() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
    Vec4_6ebea0(const Vec4_6ebea0& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vec4_6ebea0(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};

struct Slot_6ebea0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual float vf2c(int arg); // +0x2c
};

struct Obj_6ebea0 {
    char pad0[0x24];
    Slot_6ebea0* s[4]; // +0x24..+0x33

    Vec4_6ebea0 GetAxis(int arg, unsigned int idx);
};

// FUNCTION: 006ebea0
Vec4_6ebea0 Obj_6ebea0::GetAxis(int arg, unsigned int idx) {
    switch (idx) {
    case 0:
        return Vec4_6ebea0(s[0]->vf2c(arg), 0.0f, 0.0f, 0.0f);
    case 1:
        return Vec4_6ebea0(0.0f, s[1]->vf2c(arg), 0.0f, 0.0f);
    case 2:
        return Vec4_6ebea0(0.0f, 0.0f, s[2]->vf2c(arg), 0.0f);
    case 3:
        return Vec4_6ebea0(0.0f, 0.0f, 0.0f, s[3]->vf2c(arg));
    default:
        if (AssertFail_4811e0(g_assertMsg_f41b60)) {
            __debugbreak();
        }
        static const Vec4_6ebea0 s_zero(0.0f, 0.0f, 0.0f, 0.0f);
        return s_zero;
    }
}
