// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that goes for the artifact: picks it up when it is near and may use Smoke when an enemy is close.
// NAME: sr::Bot_Flag::Update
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
    char pad1e8[0x29f - 0x1e8];
    bool flag29f;
    char pad2a0[0x318 - 0x2a0];
    Obj* selected;
};

struct Target { bool Flag443(); };                 // 0x5ce760
struct Sense {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);                      // +0xc
    virtual void v4();
    virtual Target* Get();                         // +0x14
};
struct Flags {
    unsigned bits;
    Flags(); Flags(const Flags&);
    bool HasBit2() const { unsigned x = bits; x >>= 2; return x & 1; }
};
struct Action {
    volatile int active;
    char pad4[0x60 - 4];
    Vec3 direction;
    bool GetStateFlag();                           // 0x5f0500
    Flags GetFlags();                              // 0x5f0700
    void FindNearestWaypoint(int);                 // 0x5f1740
};
struct Timer {
    char pad0[8];
    float last;
    bool pending;
    void Reset(double now) { pending = false; last = (float)now; }
    bool CheckThreshold(double* t, float f);       // 0x5a4070
};
struct Entry;
struct Table { Entry* Current(); };                // 0x71eac0
struct Owner { char pad0[0xf90]; Table items; };
struct OwnerHandle { Owner* Resolve(); };          // 0x71ea70
struct ActorTable { Entry* Lookup(); };            // 0x771cf0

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
    V4(t12) virtual void v120(); virtual void v121();
    virtual void SetAngles(const Vec3&);           // +0x1e8
    V4(t13) V4(t14) virtual void v131();
    virtual Flags GetFlags();                      // +0x210
    V4(t15)
    virtual void SetSpeed(float speed);            // +0x224
    V4(t16) V4(t17) virtual void v146(); virtual void v147();
    virtual Target* GetTarget();                   // +0x250
    char pad8[0x30 - 8];
    double time;
    char pad38[0x180 - 0x38];
    Sense* sense;
    char pad184[0x1cc - 0x184];
    bool flag1cc;
    char pad1cd[0x1d8 - 0x1cd];
    Config* config;
    char pad1dc[0x2e0 - 0x1dc];
    ActorTable table;
    char pad2e1[0x44c - 0x2e1];
    OwnerHandle owner;
    Action* GetAction();                          // 0x5bdcd0
    void SetMode(int mode);                       // 0x770080
    bool HasOwner();                              // 0x88e160
    bool CanUseSlot(int);                         // 0x770e20
    void TryCommit(int);                          // 0x772cb0
};
struct World {
    V16(a0) V16(a1) V16(a2) V16(a3) V16(a4) V16(a5) V16(a6) V16(a7) V16(a8)
    V4(a9) virtual void v148(); virtual void v149(); virtual void v150();
    virtual unsigned* GetFlagHandle(int);          // +0x25c
};
#undef V16
#undef V4
extern World* g_world;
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
struct Bot_Flag : gaia::State_nullLower {
    char pad34[0x10];
    float minDistance;
    float maxDistance;
    Timer timer;
    void Setup();                                 // 0x8139f0
    bool vf32();
};

// FUNCTION: 00813f20
bool Bot_Flag::vf32()
{
    gaia::State_nullLower::vf32();
    Obj* actor = Resolve(&g_HandleTable[hActor & 0xffff], hActor);
    Config* cfg = actor->config;
    if (!actor->GetAction()->active) Setup();
    actor->flag1cc = true;
    unsigned* hp = g_world->GetFlagHandle(0);
    Obj* flag = Resolve(&g_HandleTable[*hp & 0xffff], *hp);
    if (flag) {
        if (!flag->HasOwner()) {
            const Vec3& pos = Vec3(flag->GetFrame(0)->pos);
            Vec3 origin = actor->CurrentFrame()->pos;
            origin.y -= actor->config->height;
            float distance = (pos - origin).Length();
            if (distance < 5.0f) {
                if (cfg->flag1e5) {
                    actor->SetMode(4);
                } else if (cfg->flag1e7 && distance < 1.5f && !cfg->flag29f) {
                    cfg->selected = flag;
                    actor->flag1cc = false;
                }
            } else if (cfg->flag1e7 && actor->CanUseSlot(4)
                       && distance > minDistance && distance < maxDistance) {
                Target* target = actor->GetTarget();
                Target* sensed = actor->sense->Get();
                if (target && (!target->Flag443() || target != sensed) && actor->sense->Check(3.0f)) {
                    double now = actor->time;
                    if (timer.CheckThreshold(&now, 1.0f)) {
                        actor->TryCommit(4);
                        timer.Reset(actor->time);
                    }
                }
            }
            if (actor->GetAction()->GetStateFlag() && !actor->GetAction()->GetFlags().HasBit2()
                 && actor->GetFlags().HasBit2() && actor->CanUseSlot(1)) {
                actor->GetAction()->FindNearestWaypoint(1);
            }
        } else {
            Owner* owner = flag->owner.Resolve();
            Entry* carrier = owner->items.Current();
            if (carrier == actor->table.Lookup() && actor->GetAction()->GetStateFlag()) {
                Action* action = actor->GetAction();
                actor->SetAngles(action->direction);
            }
        }
    }
    int kind = actor->Kind();
    float speed = g_service->GetScale(3, kind) * scale;
    actor->SetSpeed(speed);
    return true;
}
}
