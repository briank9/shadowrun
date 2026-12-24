// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that casts Strangle: aims at the chosen spot and casts after a moment.
// NAME: sr::Bot_Strangle::Update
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
    static const Vec3& Max() {
        static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
        return m;
    }
};
const Vec3& Vec3_GetFloatMaxStatic();
struct Aim {
    float Obj_GetCachedAngleAtan2();
    float Angle_ComputeCachedAtan2();
};
struct Target { char pad[0x320]; Aim aim; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Actor {
    V64(a) V64(b) V16(c) V4(d) virtual void v148();
    virtual Target* GetTarget(int k);
    char pad_8[0x30 - 8];
    double time;
    char pad_38[0x7c - 0x38];
    Pod3 point;
    char pad_88[0x218 - 0x88];
    Vec3 target;
    float duration;
    Pod3 AimPoint() { return point; }
    bool CanTrigger(int m);
    void Action_TryCommitIfUsable(int m);
    float Time() const { return (float)time; }
    void SetTarget(const Vec3& p, float t) { target = p; duration = t; }
};
struct Hnd { unsigned h; Actor* Get(); };
namespace gaia {
struct State_nullLower {
    V16(a) V16(b) V16(c) V4(d) V4(e) virtual void v56();
    virtual int Mode();
    char pad_4[0x20 - 4];
    Hnd handle;
    int pad_24;
    bool active;
    bool vf32();
};
}
namespace sr {
struct Bot_Strangle : gaia::State_nullLower {
    char pad_2c[0x58 - 0x2c];
    float lastAction;
    bool pending;
    char pad_5d[0x69 - 0x5d];
    bool tracking;
    char pad_6a[0x70 - 0x6a];
    float lastUpdate;
    Vec3 aim, destination;
    bool Ai_ComputeAimPoint();
    __forceinline void Commit(Actor* a) {
        a->Action_TryCommitIfUsable(3);
        lastAction = a->Time();
        pending = false;
    }
    bool vf32();
};

// FUNCTION: 00807f20
bool Bot_Strangle::vf32()
{
    gaia::State_nullLower::vf32();
    if (!active)
        return true;
    Actor* a = handle.Get();
    if (a->CanTrigger(Mode())) {
        tracking = false;
        destination = Vec3::Max();
    }
    if (tracking) {
        if (lastUpdate + 2.0 < a->Time()) {
            a->SetTarget(destination, 2.0f);
            lastUpdate = a->Time();
            return true;
        }
        if (destination == Vec3_GetFloatMaxStatic()) {
            Target* t = a->GetTarget(1);
            if (t && fabsf(t->aim.Obj_GetCachedAngleAtan2()) < 0.20000000298023224 &&
                    fabsf(t->aim.Angle_ComputeCachedAtan2()) < 0.4000000059604645)
                Commit(a);
        } else if (lastUpdate + 1.0 < a->Time()) {
            Commit(a);
        }
    } else if (destination == Vec3::Max()) {
        if (a->CanTrigger(Mode()))
            aim = Vec3(a->AimPoint());
        else if (!Ai_ComputeAimPoint())
            return false;
        a->SetTarget(aim, 2.0f);
        if (lastUpdate + 2.0 < a->Time()) {
            lastUpdate = a->Time();
            return true;
        }
        if (lastUpdate + 1.0 < a->Time())
            Commit(a);
    }
    return true;
}
}
