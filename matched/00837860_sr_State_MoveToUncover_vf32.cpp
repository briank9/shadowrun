// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot whose opponent is hidden: looks for a spot where he could appear, goes there and aims at it.
// NAME: sr::State_MoveToUncover::Update
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x=o.x; y=o.y; z=o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
    Vec3 operator+(const Vec3& o) const {
        Vec3 v(*this);
        v.x += o.x; v.y += o.y; v.z += o.z;
        return v;
    }
    float LengthSq() const { return x*x + y*y + z*z; }
    void Normalize() {
        float inv = 1.0f / sqrtf(LengthSq());
        x *= inv; y *= inv; z *= inv;
    }
    bool operator!=(const Vec3&) const;
    static const Vec3& Invalid();
};
struct Pos {
    int key[5];
    Vec3 position;
    bool operator!=(const Pos&) const;
};
extern const Pos g_invalid;
struct Owner { char pad[0x94]; Vec3 position; };
struct Frame { char pad[0x24]; Vec3 position; };
struct Target {
    char pad[0x460];
    float ratio;
    char pad464[0x490-0x464];
    bool enabled;
    Frame* GetFrame();
    void SetTimeOffsetFromRatio(float);
};
struct Sensor {
    void Set(float, const Vec3&, float, int, int);
};
struct Mode {
    virtual void m0(); virtual void m1(); virtual void m2();
    virtual void SetMode(int);
};
struct Mover {
    bool IsActive();
    Pos SearchPositions(const Vec3&);
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Actor {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V4(v5)
    virtual void v84(); virtual int GetKind();
    V16(v86) V16(v102) V16(v118)
    virtual void v134(); virtual void v135(); virtual void v136();
    virtual void SetSpeed(float);
    V4(v138) V4(v142) virtual void v146(); virtual void v147();
    virtual Target* GetTarget();
    char pad8[0x30 - 8];
    double time;
    char pad38[0x180-0x38];
    Sensor* sensor;
    Mode* mode;
    char pad188[0x1d8-0x188];
    Owner* owner;
    Mover* GetMover();
};
struct Svc {
    V16(v0) V16(v1)
    virtual void s32(); virtual void s33(); virtual void s34();
    virtual float GetScale(int, int);
};
#undef V16
#undef V4
extern Svc* g_svc;
struct Handle {
    unsigned h;
    Actor* Get();
};
struct Chance {
    float probability, interval, last;
    bool cached;
    bool Check(const float& time, float scale);
};
namespace gaia {
struct State_nullLower {
    char pad[0x20];
    Handle actor;
    int pad24;
    bool enabled;
    float f2c, scale;
    bool vf32();
};
}
namespace sr {
struct State_MoveToUncover : gaia::State_nullLower {
    char pad34[0x44-0x34];
    float speed;
    Chance chance;
    int pad58;
    bool searched;
    Vec3 target;
    int pad6c;
    double next;
    bool vf32();
};

// FUNCTION: 00837860
bool State_MoveToUncover::vf32()
{
    gaia::State_nullLower::vf32();
    if (!enabled) goto finish;
    {
        Actor* a = actor.Get();
        if (a->time > next) next = a->time + 1.0;
        Target* t = a->GetTarget();
        if (t) {
            if (a->GetMover()->IsActive()) {
                if (chance.Check((float)a->time, 1.0f) && !searched) {
                    searched = true;
                    Pos p = a->GetMover()->SearchPositions(t->GetFrame()->position);
                    if (p != g_invalid)
                        target = p.position;
                    else
                        target = Vec3::Invalid();
                } else if (target != Vec3::Invalid() && (a->owner->position - target).LengthSq() < 9.0f) {
                    a->mode->SetMode(3);
                    Vec3 dir = t->GetFrame()->position - target;
                    dir.Normalize();
                    Vec3 pos = target + dir;
                    a->sensor->Set(4.0f, pos, 1.5f, 2, 0);
                    target = Vec3::Invalid();
                }
            }
            if (t->enabled && t->ratio < 0.4f)
                t->SetTimeOffsetFromRatio(0.4f);
            int kind = a->GetKind();
            float sp = g_svc->GetScale(3, kind) * scale;
            a->SetSpeed(speed * sp);
        }
    }
finish:
    return true;
}
}
