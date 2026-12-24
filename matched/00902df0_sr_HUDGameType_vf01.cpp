// STATUS: MATCH
// DOES: [HUD] Loads the settings of the match panel: places, fonts and colours of the clock, the team counter and the watched player, its four counter texts, and how long messages stay and fade.
// NAME: sr::HUDGameType::Load
struct Table;
struct Version {
    unsigned value;
    Version(const Version&, Table*);                // 0x48dec0
    unsigned major() const { return value & 0xfff00000; }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);             // +0x18
};
struct Context { char pad0[0xc]; int errors; };
extern Table* g_gameTypeTable;                    // 0x195a168

extern const float g_zero;                          // 0xf1b18c
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    static const Vec2& Zero() {
        static Vec2 zero(g_zero, g_zero);
        return zero;
    }
};
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    static const Vec4& One() {
        static Vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
        return one;
    }
};

struct WStr { char* s; };
void Stream_ReadWString(Stream* s, WStr* w);           // 0x490460
int __cdecl Stream_SkipDword(Stream* s);               // 0x46e1b0

namespace sr {
struct HUDElement {
    char pad0[0xb0];
    void vf01(Stream*, const Version&, Context*);  // 0x79e9a0
};
struct HUDGameType : HUDElement {
    int b0[4];          // b0
    double c0, c8, d0;  // c0
    int d8;
    int dc;
    int e0[4];
    int f0[4];
    int f100[4];
    int f110[4];
    int f120;
    int f124;
    double f128, f130, f138;
    int f140[4];
    int f150[4];
    int f160[4];
    int f170[4];
    int f180[4];
    int f190[4];
    int f1a0;
    int f1a4[2];
    int f1ac;
    int f1b0;
    int f1b4;
    int f1b8[2];
    int f1c0;
    int f1c4;
    int f1c8;
    int f1cc;
    int f1d0[4];
    int f1e0[4];
    int f1f0;
    int f1f4;
    int f1f8;
    int f1fc;
    int f200[2];
    int f208;
    int f20c;
    int f210;
    WStr w214, w218, w21c, w220;
    int f224[2];
    int f22c;
    int f230[4];
    int f240;
    int f244;
    int f248;
    int f24c;
    int f250[4];
    int f260;
    int f264;
    int f268;
    int f26c;
    Vec4 c270;
    Vec2 o280;
    int f288;
    Vec2 o28c;
    int f294;
    int f298;
    int f29c;
    Vec4 c2a0;
    Vec4 c2b0;
    int f2c0;
    Vec2 o2c4;
    int f2cc;
    int f2d0;
    int f2d4;
    void vf01(Stream*, const Version&, Context*);
};

// FUNCTION: 00902df0
void HUDGameType::vf01(Stream* s, const Version& version, Context* ctx)
{
    HUDElement::vf01(s, Version(version, g_gameTypeTable), ctx);
    if (ctx->errors > 0) return;
    if (version.major() < 0x200000) {
        int t[2];
        s->Read(t, 8);
        s->Read(t, 8);
    }
    s->Read(f150, 0x10);
    if (version.major() < 0x200000) {
        int n;
        s->Read(&n, 4);
        for (int i = 0; i < n; i++)
            Stream_SkipDword(s);
    }
    if (version.major() >= 0x300000) {
        s->Read(&f1a0, 4);
        s->Read(f1a4, 8);
        s->Read(&f1ac, 4);
        s->Read(&f1b0, 4);
        s->Read(&f1b4, 4);
        s->Read(f160, 0x10);
        s->Read(f170, 0x10);
        s->Read(f180, 0x10);
        s->Read(f190, 0x10);
        s->Read(&f1c0, 4);
        s->Read(f1b8, 8);
        s->Read(&f1c4, 4);
        s->Read(&f1c8, 4);
        s->Read(&f1cc, 4);
        s->Read(f1d0, 0x10);
    }
    unsigned m = version.value >> 20;
    if (m >= 9) {
        if (m >= 10) {
            s->Read(&f1f0, 4);
            s->Read(&f1f4, 4);
            s->Read(&f1f8, 4);
            s->Read(f1e0, 0x10);
        } else {
            int a;
            s->Read(&a, 4);
            int b;
            s->Read(&b, 4);
            s->Read(&b, 4);
        }
    }
    if (version.major() >= 0x500000) {
        s->Read(&f1fc, 4);
        s->Read(f200, 8);
        s->Read(&f208, 4);
        s->Read(&f20c, 4);
        s->Read(&f210, 4);
        Stream_ReadWString(s, &w214);
        Stream_ReadWString(s, &w218);
        Stream_ReadWString(s, &w21c);
        Stream_ReadWString(s, &w220);
        s->Read(&f240, 4);
        s->Read(f224, 8);
        s->Read(&f244, 4);
        s->Read(&f248, 4);
        s->Read(&f24c, 4);
    }
    if (version.major() >= 0x600000) {
        s->Read(f230, 0x10);
    }
    if (version.major() >= 0xb00000) {
        s->Read(f250, 0x10);
    }
    if (version.major() >= 0xf00000) {
        s->Read(f140, 0x10);
        s->Read(&f128, 8);
        s->Read(&f130, 8);
        f138 = -(f130 + f128);
    }
    if (version.major() >= 0x800000) {
        s->Read(&f260, 4);
        s->Read(&o280, 8);
        s->Read(&f264, 4);
        s->Read(&f268, 4);
        s->Read(&f26c, 4);
        s->Read(&c270, 0x10);
    } else {
        c270 = Vec4::One();
        o280 = Vec2::Zero();
        f260 = 0;
        f264 = 1;
        f268 = 0;
        f26c = 5;
    }
    if (version.major() >= 0xc00000) {
        s->Read(&f288, 4);
        s->Read(&o28c, 8);
        s->Read(&f294, 4);
        s->Read(&f298, 4);
        s->Read(&f29c, 4);
        s->Read(&c2a0, 0x10);
        s->Read(&f2c0, 4);
        s->Read(&o2c4, 8);
        s->Read(&f2cc, 4);
        s->Read(&f2d0, 4);
        s->Read(&f2d4, 4);
        s->Read(&c2b0, 0x10);
    } else {
        c2a0 = Vec4::One();
        o28c = Vec2::Zero();
        f288 = 0;
        f294 = 1;
        f298 = 0;
        f29c = 5;
        c2b0 = Vec4::One();
        o2c4 = Vec2::Zero();
        f2c0 = 0;
        f2cc = 1;
        f2d0 = 0;
        f2d4 = 5;
    }
    if (version.major() >= 0xd00000) {
        s->Read(b0, 0x10);
        s->Read(&c0, 8);
        s->Read(&c8, 8);
        d0 = -(c8 + c0);
    }
    if (version.major() >= 0xe00000) {
        s->Read(e0, 0x10);
        s->Read(f0, 0x10);
        s->Read(&d8, 4);
        s->Read(f100, 0x10);
        s->Read(f110, 0x10);
        s->Read(&f120, 4);
    }
}
}
