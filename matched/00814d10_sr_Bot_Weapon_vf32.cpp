// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that wants a weapon: walks there, frees its hands and picks it up.
// NAME: sr::Bot_Weapon::Update
#include <math.h>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Length() const { return sqrtf(LengthSq()); }
};
struct Frame { float basis[9]; Vec3 pos; };

struct Config {
    char pad0[0x14c];
    float height;
    char pad150[0x1e5 - 0x150];
    bool flag1e5;
    char pad1e6;
    bool flag1e7;
    char pad1e8[0x29e - 0x1e8];
    bool flag29e;
    char pad29f[0x318 - 0x29f];
    Obj* selected;
};

struct Obj {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
    V16(a0) V16(a1) V16(a2) V16(a3) V4(a4) V4(a5)
    virtual void v72();
    virtual Frame* GetFrame(int index);              // +0x124
    V4(a6) V4(a7)
    virtual void v82(); virtual void v83(); virtual void v84();
    virtual int Kind();                             // +0x154
    V16(a8) V4(a9) V4(b10) V4(b11)
    virtual void v114();
    virtual Frame* CurrentFrame();                  // +0x1cc
    V16(a12) V4(b13)
    virtual void v136();
    virtual void SetSpeed(float speed);             // +0x224
#undef V16
#undef V4
    unsigned handle;
    char pad8[0x1d8 - 8];
    Config* config;
    volatile int* GetAction();
    void SetMode(int mode);
};
struct Service {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float GetScale(int mode, int kind);
};
extern Service* g_service;

namespace gaia {
struct State_nullLower {
    char pad0[0x20];
    unsigned hActor;
    char pad24[0xc];
    float scale;
    bool vf32();
};
}

namespace sr {
struct Bot_Weapon : gaia::State_nullLower {
    char pad34[0x10];
    bool flag44;
    bool flag45;
    char pad46[2];
    unsigned hCurrent;
    unsigned hNext;
    void Setup();
    bool vf32();
};

// FUNCTION: 00814d10
bool Bot_Weapon::vf32()
{
    gaia::State_nullLower::vf32();
    Obj* actor = Resolve(&g_HandleTable[hActor & 0xffff], hActor);
    Config* cfg = actor->config;
    Obj* current = Resolve(&g_HandleTable[hCurrent & 0xffff], hCurrent);
    Obj* next = Resolve(&g_HandleTable[hNext & 0xffff], hNext);
    if (next != current) {
        if (next) hCurrent = next->handle;
        else hCurrent = 0;
        hNext = 0;
        current = next;
        Setup();
    } else if (!*actor->GetAction()) {
        Setup();
    }

    if (current) {
        // Keep a copy while the second frame is fetched.
        const Vec3& pos = Vec3(current->GetFrame(0)->pos);
        Vec3 origin = actor->CurrentFrame()->pos;
        origin.y -= actor->config->height;
        if ((pos - origin).Length() < 2.0f) {
            if (!flag45) {
                cfg->flag29e = true;
                flag45 = true;
            } else if (cfg->flag1e5) {
                actor->SetMode(4);
            } else if (cfg->flag1e7) {
                cfg->selected = current;
                flag44 = true;
            }
        }
    }

    int kind = actor->Kind();
    float speed = g_service->GetScale(3, kind) * scale;
    actor->SetSpeed(speed);
    return true;
}
}
