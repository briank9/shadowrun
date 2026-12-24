// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to cast Gust: when an enemy sees it and could be pushed off a ledge, and chance decides.
// NAME: sr::Bot_Gust::GetDesire
#include <math.h>
#pragma intrinsic(fabs)

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Vec3 { float x, y, z; int Angle() const; };     // Angle 0x598ba0
struct Vec3Src { Vec3 Get(); };                        // 0x802640

struct Owner { char pad_0[0x29c]; bool b29c; };

struct Ent {
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3();
    virtual bool IsAlive();             // 0x10
    virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9();
    virtual bool IsBusy();              // 0x28
    char pad_4[0x168 - 4];
    int i168;                           // +0x168
    char pad_16c[0x29c - 0x16c];
    float f29c;                         // +0x29c
    char pad_2a0[0x3b0 - 0x2a0];
    Vec3Src dir;                        // +0x3b0
    char pad_3b1[0x4d6 - 0x3b1];
    bool b4d6;                          // +0x4d6
    char pad_4d7[2];
    bool b4d9;                          // +0x4d9
    bool b4da;                          // +0x4da
    bool Fn5ce760();                    // 0x5ce760
    Vec3 Facing();                      // 0x5bd860
    char* Select();                     // 0x5bd820
};

struct AIMap { bool LookupOctant(char* a, int c, int ang); };   // 0x596270
struct World { char pad_0[0x3c0]; AIMap** map; };
extern World* g_world;                  // 0x1279d80
__forceinline bool MapLookup(AIMap* m, char* p, int c, int ang) { return m->LookupOctant(p + 0x24, c, ang); }

struct Obj {
    V64(p) V64(o) V16(q) V4(r) virtual void u0(); virtual void u1();
    virtual Ent* Target();              // 0x258 (slot 0x96)
    char pad_8[0x28];
    double time;                        // +0x30
    char pad_38[0x1d8 - 0x38];
    Owner* owner;                       // +0x1d8
    bool CanUse(int slot);              // 0x770e20
};

template<class T> struct HE { T* obj; unsigned tag; };
extern HE<Obj> g_HandleTable[];
template<class T> __forceinline T* ResolveMid(HE<T>* p, unsigned h) {
    volatile HE<T>* q = p;
    T* o = q->obj; unsigned t = q->tag;
    volatile HE<T> e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct RandObj { bool Check(float* p, float v); };   // 0xbc24f0

namespace sr {
struct Bot_Gust {
    char pad0[0x20];
    unsigned h;         // +0x20
    char pad24[0x2c - 0x24];
    float f2c;          // +0x2c
    char pad30[0x40 - 0x30];
    RandObj rnd;        // +0x40
    float vf3B();
};

// FUNCTION: 00817ed0
float Bot_Gust::vf3B()
{
    Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (!o->CanUse(5))
        return 0.0f;
    Owner* ow = o->owner;
    Ent* t = o->Target();
    if (t && t->Fn5ce760()) {
        float v = (float)o->time;
        if (rnd.Check(&v, 1.0f)) {
            if ((!t->IsAlive() && (!t->b4d6 || ow->b29c) && (!t->b4da || !(25.0 > t->f29c)))
                || !(0.39269909262657166 > fabsf(t->dir.Get().y))) {
                if (!t->IsBusy() && !t->b4d9) {
                    if (!MapLookup(*g_world->map, t->Select(), t->i168, t->Facing().Angle()))
                        return 0.0f;
                }
            }
            return f2c;
        }
    }
    return 0.0f;
}
}
