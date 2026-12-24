// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that takes cover: picks when to move on and how it gets there.
// NAME: sr::State_TakeCover::Update
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const;                        // 0x4a9050
};
struct Body { char pad_0[0x14]; Vec3 pos; };
struct Move {
    int busyId;                                  // +0
    bool IsBusy();                               // 0x5f0500
    Body* GetBody();                             // 0x5eff70
};
struct Range {
    char pad_0[8];
    float d;                                     // +0x8
    float sq;                                    // +0xc
    char pad_10[0x1e - 0x10];
    bool cached;                                 // +0x1e
    float Dist() {
        if (cached) return d;
        d = (float)sqrt(sq);
        cached = true;
        return d;
    }
    bool Check(int a, int b);                    // 0x5f8eb0
};
struct Spot { char pad_0[0x24]; Vec3 pos; };
struct Target {
    char pad_0[0x440];
    bool b440;
    char pad_441[0x4d6 - 0x441];
    bool b4d6;
    Range* GetRange();                           // 0x5bd860
    Spot* GetSpot();                             // 0x5bd820
};
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Controller {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual bool Check(float);
};
struct StateM {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Set(int s);
    char pad_4[0xc - 4];
    int state;
};
struct Flags {
    char pad_0[0x14c];
    float f14c;
    char pad_150[0x173 - 0x150];
    bool b173;
    char pad_174[0x178 - 0x174];
    int f178;
    char pad_17c[0x1d8 - 0x17c];
    int n1d8;
};
#define SLOT4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
#pragma pack(push, 4)
struct Actor {
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual int V154();                          // 85
    SLOT16(v86) SLOT4(v102) SLOT4(v106) SLOT4(v110) virtual void v114();
    virtual Transform* Current();                // 115
    SLOT16(v116) SLOT4(v132)
    virtual void v136();
    virtual void SetSpeed(float s);              // 137
    SLOT4(v138) SLOT4(v142)
    virtual void v146();
    virtual Target* GetTarget(int);              // 147
    virtual Target* GetCover();                  // 148
    char pad4[0x30 - 4];
    double time;                                 // +0x30
    char pad38[0x180 - 0x38];
    Controller* controller;                      // +0x180
    StateM* sm;                                  // +0x184
    char pad188[0x1d8 - 0x188];
    Flags* flags;                                // +0x1d8
    Move* GetMove();                             // 0x5bdcd0
    void Approach(Vec3* p, Target* t, int k);    // 0x7759d0
    bool TakeCover(Vec3* p, int k);              // 0x7748d0
    void SetSpawn(Vec3* p, const float& s);      // 0x802ec0
    bool Probe();                                // 0x774bb0
};
#pragma pack(pop)
#undef SLOT16
#undef SLOT4

struct Nav {
    bool Check(Body* b, Vec3* p, int k);         // 0x595390
    bool Find(Vec3* out, Vec3* p, int f, int k); // 0x595b40
};
struct World { char pad_0[0x3c0]; Nav** nav; };
extern World* g_world;                           // 0x1279d80

__forceinline bool CanReach(Actor* act, Spot* p)
{
    Nav* n = *g_world->nav;
    return n->Check(act->GetMove()->GetBody(), &p->pos, 0);
}

struct Tbl {
    virtual void t0(); virtual void t1(); virtual void t2(); virtual void t3(); virtual void t4(); virtual void t5();
    virtual void t6(); virtual void t7(); virtual void t8(); virtual void t9(); virtual void t10(); virtual void t11();
    virtual void t12(); virtual void t13(); virtual void t14(); virtual void t15(); virtual void t16(); virtual void t17();
    virtual void t18(); virtual void t19(); virtual void t20(); virtual void t21(); virtual void t22(); virtual void t23();
    virtual void t24(); virtual void t25(); virtual void t26(); virtual void t27(); virtual void t28(); virtual void t29();
    virtual void t30(); virtual void t31(); virtual void t32(); virtual void t33(); virtual void t34();
    virtual float Get(int k, int v);             // +0x8c
};
extern Tbl* g_tbl;                               // 0x1277b7c

struct Chance {
    float prob, interval, last;
    bool cached;
    bool Check(const float& time, float scale);  // 0xbc24f0
};
struct Hnd { unsigned h; Actor* Get(); };        // 0x598870
struct StateBase { void vf32(); };               // 0x5b7db0

namespace sr {
struct State_TakeCover : StateBase {
    char pad_0[0x20];
    Hnd handle;                                  // +0x20
    char pad_24[0x28 - 0x24];
    bool active;                                 // +0x28
    char pad_29[0x30 - 0x29];
    float speed;                                 // +0x30
    char pad_34[0x50 - 0x34];
    float f50;                                   // +0x50
    char pad_54;
    bool b55;                                    // +0x55
    bool b56;                                    // +0x56
    char pad_57;
    Chance chance;                               // +0x58
    float minDist;                               // +0x68
    float maxDist;                               // +0x6c
    float f70;                                   // +0x70
    char pad_74[0x88 - 0x74];
    double d88;                                  // +0x88
    char pad_90[0x98 - 0x90];
    bool b98;                                    // +0x98
    bool b99;                                    // +0x99
    void Update();                               // 0x841400
    bool vf32();
};

// FUNCTION: 00841670
bool State_TakeCover::vf32()
{
    StateBase::vf32();
    if (!active)
        return true;
    Actor* act = handle.Get();
    if (act->GetMove()->IsBusy()) {
        Target* t = act->GetCover();
        Flags* fl = act->flags;
        if (!act->GetMove()->IsBusy() && *(volatile int*)&act->GetMove()->busyId == 0) {
            if (!t) goto end;
            if (t->b440) Update();
        }
        if (!t || t->b4d6 || b98 || !t->b440) goto end;
        if (!act->GetMove()->IsBusy() || act->flags->b173 || fl->n1d8 > 2) goto end;
        Vec3 a = act->GetMove()->GetBody()->pos;
        a.y = act->flags->f14c + a.y;
        Vec3 b = act->Current()->pos;
        float dist = (a - b).Length();
        if (dist >= minDist && dist < maxDist && t->GetRange()->sq > 36.0f
            && CanReach(act, t->GetSpot())) {
            if (b56) {
                act->Approach(&a, act->GetTarget(1), 0);
                b98 = true;
            } else {
                World* w = g_world; Flags* f2 = act->flags; Nav* n = *w->nav; if (!n->Find(&b, &a, f2->f178, 0)) goto fail;
                b99 = true;
                bool r = act->TakeCover(&a, b55 ? 6 : 3);
                b98 = r;
                if (!r) {
                    float one = 1.0f;
                    act->SetSpawn(&a, one);
                }
            }
        } else {
fail:
            b99 = false;
        }
        if (!b98) {
            if (b99) return true;
            if (act->controller->Check(1.5f) && dist > 2.0f) {
                if (t->GetRange()->Check(2, 0))
                    b98 = act->Probe();
            }
        }
    } else {
        if (*(volatile int*)&act->GetMove()->busyId != 0) goto end;
        if (act->GetTarget(1) == 0 || act->GetTarget(1)->GetRange()->Dist() > f70) {
            if (!act->controller->Check(1.5f) && chance.Check((float)act->time, 1.0f)) {
                if (act->sm->state != 2) d88 = act->time;
                act->sm->Set(2);
                goto end;
            }
        }
        act->sm->Set(3);
        Update();
    }
end:
    if (!b99) {
        int v = act->V154();
        float s = g_tbl->Get(3, v) * speed;
        act->SetSpeed(f50 * s);
    }
    return true;
}
}
