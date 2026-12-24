// STATUS: MATCH
// DOES: [Effects] Returns how strongly a player feels an effect, from 0 to 1, by the distance; full strength for the own character.
// NAME: sr::srEvent::GetStrengthForPlayer
#include <math.h>
#pragma intrinsic(sqrt)
struct Vec3 {
    float x, y, z;

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __declspec(noalias) float Length() const;                              // 0x4a9050
};
struct Mat34 { Vec3 r0, r1, r2, pos; };
float* Mat34_InvertRigid(float* d, const float* s);    // 0x4cdf60

struct TreeNode { bool IsAncestorOf(void* n); };      // 0x488ca0
extern void* g_rootNode;                               // 0x19579e8

struct XfObj { char pad_0[0xb4]; Vec3 pos; };          // +0xb4
struct XRef { unsigned h; XfObj* Get(); };             // 0x4ce200

struct Entity {
    char pad_0[0x60];
    XRef xf;                                           // +0x60
};
struct EntRef { unsigned h; Entity* Get(); };          // 0x71ea70
struct Slot { char pad_0[0x11c]; EntRef ent; };        // +0x11c
struct SlotTable { Slot* GetSlotValue(unsigned* key); };   // 0x4eafc0
extern SlotTable* g_slotTable;                         // 0x1279074

struct Self { char pad_0[8]; TreeNode* node; };        // +8
struct SelfRef { unsigned h; Self* Get(); };           // 0x4dbf00

struct XfNode { char pad_0[0x90]; Mat34 m; };          // +0x90
struct NodeRef { unsigned h; XfNode* Get(); };         // 0x4dbae0
struct World { char pad_0[0x40]; NodeRef nodes[1]; };  // +0x40
extern World* g_world;                                 // 0x1277b7c

struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float t);                       // +0x2c
};
struct Range { char pad_0[0xcc]; float range; Curve* curve; };   // +0xcc, +0xd0
struct RangeRef { unsigned h; Range* Get(); };         // 0x7fadf0

namespace sr {
struct srEvent {
    char pad_0[0x1c];
    RangeRef rng;                                      // +0x1c
    char pad_20[0x60 - 0x20];
    XRef xf;                                           // +0x60
    char pad_64[0x16c - 0x64];
    SelfRef self;                                      // +0x16c
    float vf57(unsigned id);
};

// FUNCTION: 007faf10
float srEvent::vf57(unsigned id)
{
    float r = 0.0f;
    if (g_world) {
        Slot* s;
        {
            unsigned key = id;
            s = g_slotTable->GetSlotValue(&key);
        }
        if (s) {
            Entity* e = s->ent.Get();
            Vec3 p;
            if (e) {
                Self* me = self.Get();
                if (me && me->node->IsAncestorOf(g_rootNode) && me == (Self*)e) {
                    r = 1.0f;
                } else {
                    p = e->xf.Get()->pos;
                    Vec3 d;
                    d = xf.Get()->pos;
                    d -= p;
                    Range* g = rng.Get();
                    const double y = d.y;
                    const double x = d.x;
                    const double z = d.z;
                    float dist = sqrtf(x * x + y * y + z * z);
                    float range = g->range;
                    if (range != 0.0f && !(dist > range))
                        r = g->curve->Eval(dist / range);
                    else
                        r = 0.0f;
                }
            } else {
                XfNode* n = g_world->nodes[id].Get();
                if (n) {
                    __declspec(align(16)) Mat34 inv;
                    Mat34_InvertRigid((float*)&inv, (const float*)&n->m);
                    Vec3 d;
                    d = xf.Get()->pos;
                    d -= inv.pos;
                    Range* g = rng.Get();
                    float dist = d.Length();
                    float range = g->range;
                    if (range != 0.0f && !(dist > range))
                        r = g->curve->Eval(dist / range);
                    else
                        r = 0.0f;
                }
            }
        }
    }
    return r;
}
}
