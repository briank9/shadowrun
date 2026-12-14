// STATUS: 73.8% this/e esi<->edi swap through the whole function, xmm scheduling of the probe-point math (orig loads height early, pos.x+t.x operand order, cvtpd2ps for z)
// sr::srAI member (mislabelled gaia::AIMap_PositionInfo::ctor_dtor): build a probe sphere 3 units ahead of the
// actor's facing, then wake every threat entry it overlaps.
#include <math.h>

struct Angles { float pitch, yaw, radius; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Angles& a);                         // 0x5d9200
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline float Abs(float f) { unsigned u = (unsigned&)f & 0x7fffffff; return (float&)u; }

struct Color { int v; Color* Set(int c); };     // 0x4e8df0
struct CTag { int v; CTag(int c) { Set(c); } CTag* Set(int c); };
struct Table { unsigned id; bool check(const unsigned* a); };   // 0x4e9f30

namespace gaia {
struct AIMap_PositionInfo {
    void* field_04;
    Vec3 pos;
    float f14;
    int f18;
    short f1c;
    Table color;
    __forceinline AIMap_PositionInfo(const Vec3& p, float r, const CTag& c) {
        ((Color*)&color)->Set(0xff);
        pos.x = p.x; pos.y = p.y; pos.z = p.z;
        f14 = r;
        f18 = 6;
        field_04 = 0;
        f1c = 0;
    }
    virtual ~AIMap_PositionInfo();               // 0x5e6e10
    bool OverlapTest(const AIMap_PositionInfo* other);   // 0x5e7230
    Vec3 GetPos() const { return field_04 ? *(Vec3*)field_04 : pos; }
};
}
typedef gaia::AIMap_PositionInfo PosInfo;

struct TypeEntry { char pad_0[0x4c]; float radius; char pad_50[0x5c - 0x50]; };
struct World {
    char pad_0[0x1e8];
    PosInfo* begin;           // +0x1e8
    PosInfo* end;             // +0x1ec
    char pad_1f0[0x3c0 - 0x1f0];
    TypeEntry** types;        // +0x3c0
};
extern World* g_world;        // 0x1279d80
extern const float g_three;   // 0xf1e368

struct Actor { char pad_0[0x60]; Angles angles; bool GetStateFlag(); };   // 0x5f0500
struct Timer { bool CheckDeadline(); };   // 0x958f70
struct Body {
    char pad_0[0x94];
    Vec3 pos;                 // +0x94
    char pad_a0[0x14c - 0xa0];
    float height;             // +0x14c
    char pad_150[0x16c - 0x150];
    bool dead;                // +0x16c
    char pad_16d[0x178 - 0x16d];
    int kind;                 // +0x178
};
struct Target {
    char pad_0[0x492];
    volatile bool upd;        // +0x492
    void UpdateStep();        // 0x5d1740
};

namespace sr {
struct srAI {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
    SLOT4(w0)
    virtual void w4();
    virtual const unsigned* Self();   // +0x154
#undef SLOT16
#undef SLOT4
    char pad_4[0x180 - 4];
    Timer* timer;             // +0x180
    char pad_184[0x1cd - 0x184];
    bool force;               // +0x1cd
    char pad_1ce[0x1d0 - 0x1ce];
    Actor* actor;             // +0x1d0
    char pad_1d4[0x1d8 - 0x1d4];
    Body* body;               // +0x1d8
    Target* LookupAndWrap(const Vec3& p, float r, float k);   // 0x5c51f0
    __forceinline float Radius() { TypeEntry* tbl = *g_world->types; int k = body->kind; return tbl[(k == 1 || k == 4 || k == 3) ? 1 : 0].radius; }
    void Probe();
};
}

// FUNCTION: 00775660
void sr::srAI::Probe()
{
    if (!actor->GetStateFlag() && !timer->CheckDeadline())
        return;
    if (body->dead)
        return;
    Vec3 dir(actor->angles);
    float len = dir.Length();
    if (Abs(len - 0.0) <= 1e-4)
        return;
    float s = 3.0 / len;
    Vec3 t = dir * s;
    dir = Vec3(body->pos.x, body->pos.y - body->height, body->pos.z);
    dir += t;
    PosInfo info(dir, Radius(), CTag(0xfe));
    PosInfo* e = g_world->begin;
    PosInfo* end = g_world->end;
    for (; e != end; e++) {
        if (!info.OverlapTest(e))
            continue;
        if (!e->color.check(Self()) && !force)
            continue;
        float r = timer->CheckDeadline() ? 300.0f : 100.0f;
        Target* t = LookupAndWrap(e->GetPos(), r, g_three);
        if (t) {
            t->upd = true;
            t->UpdateStep();
        }
    }
}
