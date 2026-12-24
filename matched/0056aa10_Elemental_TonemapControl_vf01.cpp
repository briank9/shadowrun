// STATUS: MATCH
// DOES: [Loading] Loads settings for brightness and colours of the picture.
// NAME: Elemental::TonemapControl::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;
extern void* g_class;
extern void* ReadObject(Stream*, Header*, void*);
extern const float g_zero, g_two;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& Zero() {
        static Vec3 zero(g_zero, g_zero, g_zero);
        return zero;
    }
};
void __cdecl Callback_546840();
void __cdecl Cache_FindOrCreatePush(unsigned __int64*, int, void*, unsigned*, void*, void*);

namespace Elemental {
struct Resource {
    char pad[0x54];
    void LoadStreamPos(Stream*, int, Header*);
};
struct TonemapControl : Resource {
    Vec3 f54, f60, f6c, f78, f84, f90, f9c, fa8, fb4, fc0;
    float fcc[2], fd4[2], fdc[2], fe4[2];
    float fec, ff0, ff4;
    Vec3 ff8, f104, f110, f11c;
    float f128[2], f130[2], pad138[2];
    float f140[4], f150[4];
    float f160[2], f168[2], f170, f174;
    Vec3 f178;
    float f184;
    unsigned handle;
    float f18c, pad190, f194;
    Vec3 f198;
    void* sub1a4;
    int pad1a8[2];
    unsigned __int64 key;
    void vf01(Stream* s, unsigned* version, Header* h);
};

// FUNCTION: 0056aa10
void TonemapControl::vf01(Stream* s, unsigned* version, Header* h)
{
    Finder f;
    float unusedFloat;
    Resource::LoadStreamPos(s, f.Lookup(version, g_table), h);
    if (h->version > 0) return;
    s->Read(&f54, 12);
    s->Read(&f60, 12);
    s->Read(&f6c, 12);
    s->Read(&f78, 12);
    s->Read(&f84, 12);
    s->Read(&f90, 12);
    s->Read(&f9c, 12);
    s->Read(&fa8, 12);
    s->Read(&fb4, 12);
    s->Read(&fc0, 12);
    s->Read(fcc, 8);
    s->Read(fd4, 8);
    s->Read(&fec, 4);
    s->Read(fdc, 8);
    s->Read(fe4, 8);
    s->Read(&ff0, 4);
    if ((*version & 0xfff00000) >= 0xd00000) {
        s->Read(&ff8, 12);
        s->Read(&f104, 12);
    } else {
        ff8 = Vec3(2.0f, 2.0f, 2.0f);
        f104 = Vec3::Zero();
        Vec3 unused;
        s->Read(&unused, 12);
        s->Read(&unused, 12);
    }
    s->Read(&f110, 12);
    if ((*version & 0xfff00000) >= 0xd00000) s->Read(&f11c, 12);
    if ((*version & 0xfff00000) < 0xd00000) {
        s->Read(&unusedFloat, 4);
    }
    s->Read(f128, 8);
    s->Read(f140, 16);
    s->Read(f130, 8);
    s->Read(f150, 16);
    if ((*version & 0xfff00000) >= 0xd00000) {
        s->Read(&f178, 12);
    } else {
        s->Read(&f178.x, 4);
        s->Read(&f178.y, 4);
        s->Read(&f178.z, 4);
    }
    s->Read(&f184, 4);
    s->Read(&key, 8);
    s->Read(&ff4, 4);
    if ((*version & 0xfff00000) >= 0xe00000) {
        s->Read(f160, 8);
        s->Read(&f170, 4);
        s->Read(f168, 8);
        s->Read(&f174, 4);
    }
    if ((*version & 0xfff00000) >= 0xf00000) {
        s->Read(&f18c, 4);
        sub1a4 = ReadObject(s, h, g_class);
        s->Read(&f194, 4);
        s->Read(&f198, 12);
    } else {
        sub1a4 = 0;
    }
    if (key)
        Cache_FindOrCreatePush(&key, 0, this, &handle, (void*)Callback_546840, (char*)this + 0x2c);
}
}
