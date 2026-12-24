// STATUS: MATCH
// DOES: [HUD] Loads the look of the crosshair: colours, line widths, pictures, textures, times for the target label and the two smartlink sounds.
// NAME: sr::HUDReticle::Load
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
extern Table* g_reticleTable;                     // 0x195a188
extern Table* g_bitmapTable;                      // 0x1957920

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
};
inline const Vec4& DefaultRect() {
    static Vec4 r(0.0f, 0.0f, 1.0f, 1.0f);
    return r;
}
struct Key8 { unsigned a, b; };
extern Key8 g_nullKey;                             // 0x1277b08
inline bool operator!=(const Key8& l, const Key8& r) { return l.a != r.a || l.b != r.b; }

struct WStr { char* s; };
void Stream_ReadWString(Stream* s, WStr* w);           // 0x490460
void __cdecl Cache_FindOrCreatePush(void* a, int b, void* c, void* d, void* e, void* f);   // 0x49ce70
void Callback_55fca0();

namespace sr {
struct HUDBitmap;
HUDBitmap* __cdecl Serial_CreateObjectFromClass(Stream*, Context*, int, Table*); // 0x46dfc0
HUDBitmap* __cdecl CreateBitmap(int);              // 0x789550

struct HUDElement {
    char pad0[0xb0];
    void vf01(Stream*, const Version&, Context*);  // 0x79e9a0
};
struct HUDReticle : HUDElement {
    Vec4 rect;          // b0
    int c0[4];          // c0
    int d0[4];          // d0
    int e0;
    int e4;
    Vec2 e8;
    int f0;
    float f4, f8, fc;
    HUDBitmap* b100;
    Key8 k104;
    HUDBitmap* b10c;
    HUDBitmap* b110;
    int pad114;
    Key8 k118;
    int pad120[4];
    Key8 k130;
    int c138[5];
    int c14c;
    int c150;
    int pad154[3];
    int f160[4];
    int f170[4];
    int f180;
    int f184;
    int pad188[2];
    int f190[4];
    int f1a0;
    int f1a4;
    int pad1a8[2];
    int f1b0[4];
    int f1c0[4];
    int f1d0[4];
    int f1e0[4];
    int f1f0[4];
    int f200[4];
    int f210[4];
    WStr w220;
    WStr w224;
    void vf01(Stream*, const Version&, Context*);
};

// FUNCTION: 0090c1a0
void HUDReticle::vf01(Stream* s, const Version& version, Context* ctx)
{
    HUDElement::vf01(s, Version(version, g_reticleTable), ctx);
    if (ctx->errors > 0) return;
    if (version.major() >= 0x200000) {
        s->Read(&rect, 0x10);
    } else {
        rect = DefaultRect();
    }
    s->Read(c0, 0x10);
    s->Read(d0, 0x10);
    s->Read(&e0, 4);
    s->Read(&e4, 4);
    if (version.major() >= 0x300000) {
        s->Read(&e8, 8);
        s->Read(&f0, 4);
        s->Read(&f4, 4);
        s->Read(&f8, 4);
        s->Read(&fc, 4);
    } else {
        e8 = Vec2::Zero();
        f0 = 10;
        f4 = 0.0f;
        f8 = 0.25f;
        fc = 0.5f;
    }
    s->Read(&k130, 8);
    if (version.major() >= 0x600000) {
        s->Read(&k104, 8);
        b100 = Serial_CreateObjectFromClass(s, ctx, 4, g_bitmapTable);
    } else {
        b100 = CreateBitmap(4);
    }
    if (version.major() >= 0x700000) {
        s->Read(&k118, 8);
        b10c = Serial_CreateObjectFromClass(s, ctx, 4, g_bitmapTable);
        b110 = Serial_CreateObjectFromClass(s, ctx, 4, g_bitmapTable);
        s->Read(&f170[0], 4);
        s->Read(&f170[1], 4);
        s->Read(&f170[2], 4);
        s->Read(&f170[3], 4);
        s->Read(&f180, 4);
        s->Read(&f184, 4);
        s->Read(f190, 0x10);
        s->Read(&f1c0[0], 4);
        s->Read(&f1c0[1], 4);
        s->Read(&f1c0[2], 4);
        s->Read(&f1c0[3], 4);
        s->Read(&f1d0[0], 4);
        s->Read(&f1d0[1], 4);
        s->Read(&f1d0[2], 4);
        s->Read(f1e0, 0x10);
        s->Read(f1f0, 0x10);
    } else {
        b10c = CreateBitmap(4);
        b110 = CreateBitmap(4);
    }
    if (version.major() >= 0x800000) {
        s->Read(f200, 0x10);
        s->Read(&f1a0, 4);
        s->Read(f1b0, 0x10);
        s->Read(f160, 0x10);
        Stream_ReadWString(s, &w220);
        Stream_ReadWString(s, &w224);
        s->Read(f210, 0x10);
    }
    if (version.major() >= 0x900000) {
        s->Read(&f1a4, 4);
    }
    Cache_FindOrCreatePush(&k130, 0, this, &c14c, (void*)&Callback_55fca0, c138);
    if (k118 != g_nullKey) {
        Cache_FindOrCreatePush(&k118, 0, this, &c150, (void*)&Callback_55fca0, c138);
    }
}
}
