// STATUS: MATCH
// DOES: [AI] Per-frame update of a shooting bot: aims at the target, fires in bursts by the accuracy of the weapon and holds fire when it has no clear shot.
// NAME: sr::Bot_Fire::Update
#include <math.h>
#pragma intrinsic(fabs)
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

float* Math_AngleDiffWrap(float* out, const float* a, const float* b);   // 0xbc22f0
inline float Sq(float x) { return x * x; }
__forceinline float Absf(float x) { return (float)fabs((double)x); }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
    static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
    float LengthSquared() const;                 // 0x4a9020
};
struct Polar {
    float a, b, dist;
    Polar& FromVector(const Vec3* v);           // 0x598270
};
struct Info {
    int state;
    char pad_4[0x60 - 4];
    Polar polar;                                 // +0x60
    bool b6c;
    bool b6d;                                    // +0x6d
    bool GetStateFlag();                         // 0x5f0500
};
struct Weapon {
    char pad_0[0x548];
    unsigned char flags;                         // +0x548
    char pad_549[0x558 - 0x549];
    float f558;                                  // +0x558
    char pad_55c[0x564 - 0x55c];
    float f564;                                  // +0x564
};
struct Owner {
    V1(0) V1(1) V1(2) V1(3) V1(4) V1(5) V1(6)
    virtual void Notify();                       // +0x1c
    char pad_4[0x100 - 4];
    Vec3 v100;                                   // +0x100
    char pad_10c[0x118 - 0x10c];
    Vec3 v118;                                   // +0x118
    char pad_124[0x15c - 0x124];
    float f15c;                                  // +0x15c
    float f160;                                  // +0x160
    char pad_164[0x17c - 0x164];
    bool b17c;                                   // +0x17c
    bool b17d;
    bool b17e;                                   // +0x17e
    char pad_17f[0x1d8 - 0x17f];
    int i1d8;                                    // +0x1d8
    char pad_1dc[0x1e7 - 0x1dc];
    bool b1e7;                                   // +0x1e7
    char pad_1e8[0x254 - 0x1e8];
    Weapon* weapon;                              // +0x254
    char pad_258[0x25c - 0x258];
    float f25c;                                  // +0x25c
    char pad_260[0x270 - 0x260];
    int i270;                                    // +0x270
    int pad_274;
    int i278;                                    // +0x278
    char pad_27c[0x298 - 0x27c];
    float f298;                                  // +0x298
    char pad_29c[0x29f - 0x29c];
    bool b29f;                                   // +0x29f
    bool b2a0;                                   // +0x2a0
    char pad_2a1[0x31f - 0x2a1];
    bool b31f;                                   // +0x31f
    bool b320;
    bool b321;                                   // +0x321
    bool b322;
    bool b323;                                   // +0x323
    bool b324;                                   // +0x324
    bool b325;                                   // +0x325
    char pad_326[0x44d - 0x326];
    bool b44d;                                   // +0x44d
    void SetFlagAndValue(float v);               // 0x5f4af0
};
struct Target {
    V10(0)
    virtual bool IsBusy();                       // +0x28
    char pad_4[0x32c - 4];
    float f32c;                                  // +0x32c
    char pad_330[0x440 - 0x330];
    bool b440;                                   // +0x440
    char pad_441[0x446 - 0x441];
    bool b446;                                   // +0x446
    char pad_447[0x460 - 0x447];
    float f460;                                  // +0x460
    char pad_464[0x46c - 0x464];
    int i46c;                                    // +0x46c
    char pad_470[0x4cf - 0x470];
    bool b4cf;                                   // +0x4cf
    char pad_4d0[0x4d9 - 0x4d0];
    bool b4d9;                                   // +0x4d9
    char pad_4da[0x4dc - 0x4da];
    bool b4dc;                                   // +0x4dc
    bool Flag443();                              // 0x5ce760
};
struct Region {
    V1(0) V1(1) V1(2)
    virtual bool Check(float);                   // +0xc
    bool Busy();                                 // 0x958f70
};
struct Actor {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9) V10(10) V10(11)
    V1(120) V1(121)
    virtual void Face(void* p);                  // +0x1e8
    V1(123) V1(124) V1(125) V1(126) V1(127) V1(128) V1(129) V10(13)
    V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146) V1(147) V1(148)
    virtual Target* GetTarget(int k);            // +0x254
    V1(150) V1(151) V1(152) V1(153) V1(154) V1(155) V1(156)
    virtual bool CanFire();                      // +0x274
    char pad_8[0x30 - 8];
    double time;                                 // +0x30
    char pad_38[0x7c - 0x38];
    Vec3 pos;                                    // +0x7c
    char pad_88[0x159 - 0x88];
    bool b159;                                   // +0x159
    char pad_15a[0x180 - 0x15a];
    Region* region;                              // +0x180
    char pad_184[0x1cc - 0x184];
    bool b1cc;                                   // +0x1cc
    char pad_1cd[0x1d8 - 0x1cd];
    Owner* ground;                               // +0x1d8
    Vec3 Pos() const { return pos; }
    Info* GetInfo();                             // 0x5bdcd0
    bool CheckDist(Vec3* v);                     // 0x5c0020
    bool CanTriggerByMode(int m);                // 0x5c6480
};
struct Hnd { unsigned h; Actor* Get(); };        // 0x598870

namespace gaia {
struct State_nullLower {
    V10(0) V10(1) V10(2) V10(3) V10(4)
    virtual bool vf32();                         // 0x5b7db0
    V1(51) V1(52) V1(53) V1(54) V1(55) V1(56)
    virtual int GetMode();                       // +0xe4
    char pad_4[0x20 - 4];
    Hnd hnd;                                     // +0x20
    int pad_24;
    bool active;                                 // +0x28
};
}
namespace sr {
struct Bot_Fire : gaia::State_nullLower {
    char pad_2c[0x40 - 0x2c];
    Vec3 target;                                 // +0x40
    float f4c, f50;                              // +0x4c
    char pad_54[0x5c - 0x54];
    float f5c, f60, f64, f68;                    // +0x5c
    char pad_6c[0x7c - 0x6c];
    int state;                                   // +0x7c
    char pad_80[0x90 - 0x80];
    float f90, f94;                              // +0x90
    float* GetStateOffset();                     // 0x81a370
    void Aim();                                  // 0x81a440
    float Fn81aa60();
    float Fn81abc0();
    float Fn81acf0(float a, float b);
    float Fn81add0(float a, float b);
    virtual bool vf32();
};

// FUNCTION: 0081aeb0
bool Bot_Fire::vf32()
{
    Vec3 d;
    gaia::State_nullLower::vf32();
    if (!active) return true;
    Actor* actor = hnd.Get();
    Owner* ow = actor->ground;
    if (actor->CanTriggerByMode(GetMode()) && actor->Pos() != Vec3::Max()) {
        target = actor->Pos();
        if (!(ow->weapon->flags & 8) || state != 1) {
            ow->SetFlagAndValue(1.0f);
            state = 1;
            return true;
        }
        state = 0;
        return true;
    }
    float* so = GetStateOffset();
    Target* t = actor->GetTarget(1);
    if (!t) return true;
    if (!ow->weapon) return true;
    if (actor->ground->b17e || (actor->GetInfo()->GetStateFlag() && actor->GetInfo()->b6d)) {
        Polar* pp = &actor->GetInfo()->polar;
        actor->Face(pp);
        state = 0;
        return true;
    }

    {
        Polar pol;
        pol.FromVector(&actor->ground->v118);
        float f1 = Fn81aa60();
        float f2 = Fn81abc0();
        f5c = Fn81add0(f1, f2) * so[1];
        f60 = Fn81acf0(f1, f2) * so[0];
        char forced = 0;
        bool near = false;
        // Read the saved owner through a volatile reference to keep its stack slot.
        if ((t->b446 && t->f32c > 100.0f) || t->b4d9 || (!actor->ground->b1e7 && t->b440)
            || (!t->Flag443() && t->f460 < f90 * so[5] && !ow->b321)
            || static_cast<Owner* volatile&>(ow)->i270 == 0 || !actor->CanFire())
            goto fail;
        if (!ow->b321) {
            f2 = actor->ground->f160;
            float r1;
            float a1 = pol.b;
            const float* p = Math_AngleDiffWrap(&r1, &a1, &f2);
            float lim = (1.0f - f1) * 0.7853982f;
            if (Absf(*p) > lim) goto fail;
            f1 = actor->ground->f15c;
            float r2;
            float a2 = pol.a;
            if (Absf(*Math_AngleDiffWrap(&r2, &a2, &f1)) > lim) goto fail;
        }
        if (ow->b31f && !ow->b323) {
            Owner* g = actor->ground;
            g->b325 = true;
            g->b324 = true;
            forced = 1;
            goto fail;
        }
        if (state == 1) {
            if (ow->weapon->flags & 8) goto fail;
            if (ow->f25c < f60 && !actor->region->Busy() && t->f32c > Sq(ow->weapon->f558))
                state = 0;
        } else if (!ow->b29f && !ow->b2a0 && (!(ow->weapon->flags & 0x10) || !t->b4cf)) {
            float v = t->IsBusy() ? f60 : f5c;
            if (ow->f25c >= v || (!(ow->weapon->flags & 0x10) &&
                (actor->time > actor->ground->f298 + 2.0f || (ow->b17c && t->i46c == 6) ||
                 actor->region->Busy() || t->f32c <= Sq(ow->weapon->f558)))) {
                if (f64 == 0.0f) f64 = (float)actor->time;
                state = 1;
            } else if (ow->v100.LengthSquared() > 4.0f && !ow->b44d) {
                near = true;
            }
        }
        goto done;
    fail:
        state = 0;
    done:
        if (ow->i1d8 <= 2) {
            Owner* g = actor->ground;
            if (g->i270 == 0 || (float)g->i270 / (float)g->i278 < f94) g->Notify();
        }
        if (actor->CheckDist(&d)) {
            if (!(Absf(f50 - d.y) <= 0.2f && Absf(f4c - d.x) <= 0.2f)) state = 0;
            actor->Face(&d);
        }
        Aim();
        if (!actor->ground->b1e7 || actor->region->Check(2.0f) || t->b4dc || !t->Flag443()) goto set1;
        if (near && actor->GetInfo()->GetStateFlag() && t->f32c < Sq(ow->weapon->f564)) goto set0;
        if (ow->b31f && (forced == 1 || state != 1)) goto set0;
        if (t->b446) {
            if (t->f32c < (ow->b321 ? 25.0f : 16.0f) && t->f32c > (ow->b321 ? 9.0f : 4.0f) &&
                actor->ground->b1e7 && actor->b159) {
                actor->b1cc = false;
                f68 = (float)(actor->time + 5.0f);
                return true;
            }
        }
        if (t->i46c == 6 && static_cast<volatile int&>(actor->GetInfo()->state) != 6) goto set0;
        if (actor->time > f68 + 2.0f) goto set1;
        return true;
    set0:
        actor->b1cc = false;
        f68 = (float)actor->time;
        return true;
    set1:
        actor->b1cc = true;
        return true;
    }
}
}
