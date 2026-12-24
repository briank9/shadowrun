// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Creates the bot behaviour "shoot" with six sets of shooting settings, one for each situation.
// NAME: sr::Bot_Fire::Bot_Fire
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Rec {
    float a, b, c, d, e, f, g;
    Rec(float v) : a(v), b(v), c(v), d(v), e(v), f(v), g(v) {}
};
template<> inline void std::allocator<Rec>::deallocate(Rec* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

extern const float g_zero;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Vec3& Zero() { static Vec3 m(g_zero, g_zero, g_zero); return m; }
};

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
namespace sr {
struct Bot_Fire : gaia::State {
    char pad_40[0x4c - 0x40];
    Vec3 field_4c;
    float field_58;
    char pad_5c[0x64 - 0x5c];
    float field_64;
    float field_68;
    std::vector<Rec> recs;   // +0x6c
    int pad_7c;
    short field_80;
    float field_84;
    float field_88;
    float field_8c;
    float field_90;
    float field_94;
    float field_98;
    Bot_Fire(int a);
};

// FUNCTION: 0081c8b0
Bot_Fire::Bot_Fire(int a) : gaia::State(a) {
    field_84 = 1.0f;
    field_80 = 0;
    field_24 = 0;
    field_88 = 0.0f;
    field_8c = 0.0f;
    field_90 = 0.9f;
    field_98 = 0.0f;
    field_94 = 0.0f;
    field_64 = 0.0f;
    field_34 = 2;
    recs.resize(6, Rec(1.0f));
    field_2c = 1000.0f;
    field_58 = 0.5f;
    field_4c = Vec3::Zero();
    field_68 = 0.0f;
}
}
