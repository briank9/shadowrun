// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot in close combat: turns to the target and strikes when it is within reach and in front.
// NAME: sr::Bot_Melee::Update
#include <math.h>
#pragma intrinsic(fabs)
struct Pod3 { float x, y, z; };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Pod3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};
struct Angles {
    float x, y, z;
    Angles(const Vec3* from, const Vec3* to);       // 0x5ea290
};
struct YawPitch {
    float x, y, z;
    void From(const Vec3* v);                       // 0x598270
    Vec3 AsVector() { return Vec3(x, y, z); }
};

inline Vec3 MakeYP(const Vec3* v) { YawPitch y; y.From(v); return y.AsVector(); }
struct Weapon { char pad[0x55c]; float arc; };
struct Cfg {
    char pad0[0xc4];
    Vec3 pos;                                       // +0xc4
    char pad_d0[0x104 - 0xd0];
    float height;                                   // +0x104
    char pad_108[0x17c - 0x108];
    bool b17c;
    char pad_17d[0x1e5 - 0x17d];
    bool b1e5;
    bool b1e6;
    bool b1e7;
    char pad_1e8[0x254 - 0x1e8];
    Weapon* weapon;                                 // +0x254
    void SetReady();                                // 0x5f4b10
    void Advance(double t);                         // 0x5f4c60
    void Timeout();                                 // 0x5f4c90
};
struct Timer { bool Expired(); };                   // 0x958f70
struct Aim { const Vec3* GetAngles(Vec3* out); };  // 0x802640
struct Sub { char pad[0x6c]; Vec3 v; };
struct Target {
    char pad0[0x148];
    bool b148;
    char pad_149[0x170 - 0x149];
    Sub s170;                                       // +0x170
    char pad_1e8[0x200 - 0x170 - sizeof(Sub)];
    Sub s200;                                       // +0x200
    char pad_278[0x320 - 0x200 - sizeof(Sub)];
    Aim aim;                                        // +0x320
    char pad_321[0x32c - 0x321];
    float dist;                                     // +0x32c
    char pad_330[0x440 - 0x330];
    bool b440;
    char pad_441[3];
    bool b444;
    char pad_445;
    bool b446;
    char pad_447[0x46c - 0x447];
    int mode;                                       // +0x46c
    char pad_470[0x4d9 - 0x470];
    bool b4d9;
    bool F750();                                    // 0x5ce750
    bool F760();                                    // 0x5ce760
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Actor {
    V64(a) V16(b) V16(c) V16(d) V4(e) V4(f)                    // 0x1e8 / 4 = 122
    virtual void v120(); virtual void v121();
    virtual void SetAngles(const Angles* a);                   // +0x1e8
    V16(g) V4(h) V4(i) virtual void v148(); virtual void v149();
    virtual Target* GetTarget(int k);                          // +0x254
    char pad_4[0x7c - 4];
    Pod3 aimPoint;                                             // +0x7c
    char pad_88[0x180 - 0x88];
    Timer* timer;                                              // +0x180
    char pad_184[0x1cc - 0x184];
    bool idle;                                                 // +0x1cc
    char pad_1cd[0x1d8 - 0x1cd];
    Cfg* cfg;                                                  // +0x1d8
    Pod3 AimPoint() { return aimPoint; }
    bool CanTrigger(int m);                                    // 0x5c6480
    void SetMode(int m);                                       // 0x770080
};
struct Hnd { unsigned h; Actor* Get(); };                      // 0x598870

namespace gaia {
struct State {
    V16(a) V16(b) V16(c) V4(d) V4(e) virtual void v56();
    virtual int Mode();                                        // +0xe4
    char pad_4[0x20 - 4];
    Hnd handle;                                                // +0x20
    int pad_24;
    bool active;                                               // +0x28
    bool vf32();                                               // 0x5b7db0
};
}
namespace sr {
struct Bot_Melee : gaia::State {
    char pad_2c[0x40 - 0x2c];
    bool timed;                                                // +0x40
    char pad_41[7];
    double duration;                                           // +0x48
    bool vf32();
};

// FUNCTION: 00807360
bool Bot_Melee::vf32()
{
    gaia::State::vf32();
    if (!active) return true;
    {
        Actor* a = handle.Get();
        if (a->CanTrigger(Mode())) {
            Vec3 dest(a->AimPoint());
            if (!(dest == Vec3::Max())) {
                Angles ang(&a->cfg->pos, &dest);
                a->SetAngles(&ang);
                a->cfg->SetReady();
                return true;
            }
        }
        Target* t = a->GetTarget(1);
        if (a->cfg->b1e5 && (!t || !t->b440))
            a->SetMode(4);
        bool hit = false;
        if (t && (t->b148 || t->mode == 6)) {
            Sub* s = (t->F750() || t->b444) ? &t->s170 : &t->s200;
            Vec3 dir = MakeYP(&s->v);
            if (a->cfg->b1e7 && (t->F760() || t->mode == 6) && !t->b4d9) {
                Cfg* c = a->cfg;
                if (!c->b17c || c->height > -4.0f) {
                    Vec3 tmp;
                    const Vec3& yp = *t->aim.GetAngles(&tmp);
                    Weapon* w = c->weapon;
                    if (w && fabsf(yp.y) < w->arc && (fabsf(yp.x) < (double)1.5707963267948966f || yp.z < 1.5f)) {
                        c->SetReady();
                        hit = true;
                    }
                }
            }
            if (a->timer->Expired() && t->mode == 6)
                a->cfg->SetReady();
            if (timed)
                a->cfg->Advance(duration);
            else
                a->cfg->Timeout();
            a->SetAngles((Angles*)&dir);
            if ((t->b446 && t->dist < 9.0f && hit) || (a->timer->Expired() && t->mode == 6)) {
                a->idle = false;
                return true;
            }
            a->idle = true;
        }
    }
    return true;
}
}
