// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that moves while it fights: picks a new place when the distance or the view is no longer good.
// NAME: sr::Bot_MoveToFire::Update
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

#include <math.h>

// Keep the distance and range helpers visible so VS2005 can track the local Polar.
struct Vec3 { float x, y, z; };
struct Polar {
    float yaw, pitch, dist;
    void ToYawPitch(const Vec3* v);
    Polar(const Vec3& from, const Vec3& to);      // 0x5ea290
};
extern const float g_zero, g_epsilon, g_halfPi;
inline bool NearZero(float x)
{
    float delta = x - g_zero;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

__declspec(noinline) void Polar::ToYawPitch(const Vec3* d)
{
    float horizontalSq = d->x * d->x + d->z * d->z;
    dist = sqrtf(d->y * d->y + horizontalSq);
    if (NearZero(dist)) {
        yaw = pitch = g_zero;
        return;
    }
    float horizontal = sqrtf(horizontalSq);
    if (NearZero(horizontal)) {
        yaw = g_zero;
        pitch = d->y > g_zero ? -g_halfPi : g_halfPi;
        return;
    }
    yaw = g_zero;
    pitch = g_zero;
    if (!NearZero(d->x) || !NearZero(d->z))
        yaw = atan2f(d->x, d->z);
    if (!NearZero(d->y) || !NearZero(horizontal))
        pitch = -atan2f(d->y, horizontal);
}
__declspec(noinline) Polar::Polar(const Vec3& from, const Vec3& to)
{
    Vec3 d = { to.x - from.x, to.y - from.y, to.z - from.z };
    ToYawPitch(&d);
    dist = sqrtf(d.y * d.y + d.x * d.x + d.z * d.z);
}
struct Angles {
    float Yaw();                                 // 0x5f91a0
    float Pitch();                               // 0x5f9270
};
bool Math_AnglesWithinTolerance(const float& current, const float& target, float tolerance);

struct Range { float first, last; bool Contains(const float&) const; };
__declspec(noinline) bool Range::Contains(const float& x) const
{
    if (first <= last)
        return x >= first && x <= last;
    return x >= last && x <= first;
}
struct Opponent { char pad_0[0x560]; Range range; };
struct Ground { char pad_0[0x254]; Opponent* opponent; };
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Target {
    char pad_0[0x74];
    Vec3 pos;
    char pad_80[0xe0 - 0x80];
    Transform first, second;
    char pad_140[0x3b0 - 0x140];
    Angles aim;
    char pad_3b1[0x444 - 0x3b1];
    bool b444, b445, b446;
    char pad_447[0x4dc - 0x447];
    bool b4dc;
    bool Flag442();
    bool Flag443();
};
struct Region {
    V1(0) V1(1) V1(2)
    virtual bool Check(float);
    bool FindContaining(const Vec3& pos, int level, char* id);
};
struct Movement {
    volatile int state;
    bool IsBusy();
    void Reset();
};
struct Actor {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    V1(80) V1(81) V1(82) V1(83) V1(84)
    virtual int GetType();                      // +0x154
    V1(86) V1(87) V1(88) V1(89) V10(9) V10(10)
    V1(110) V1(111) V1(112) V1(113) V1(114)
    virtual Transform* GetTransform();           // +0x1cc
    V1(116) V1(117) V1(118) V1(119) V10(12)
    V1(130) V1(131) V1(132) V1(133) V1(134) V1(135) V1(136)
    virtual void SetSpeed(float);                // +0x224
    V1(138) V1(139) V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146)
    virtual Target* GetTarget(int k);            // +0x24c
    V1(148) V1(149) V1(150) V1(151) V1(152) V1(153) V1(154) V1(155) V1(156)
    virtual bool CheckTarget();                  // +0x274
    char pad_4[0x180 - 4];
    Region* region;
    char pad_184[0x1d8 - 0x184];
    Ground* ground;
    Movement* GetMove();
    bool HasPendingEntries();
    __forceinline bool InRegion(char* id) {
        Transform* t = GetTransform();
        Region* r = region;
        return r->FindContaining(t->pos, 6, id);
    }
    float Elapsed();
};
struct Hnd { unsigned h; Actor* Lookup(); };
struct Settings {
    V10(0) V10(1) V10(2) V1(30) V1(31) V1(32) V1(33) V1(34)
    virtual float Get(int key, int type);
};
extern Settings* g_settings;
extern const float g_two;

namespace gaia {
struct State_nullLower {
    virtual bool vf32();
    char pad_4[0x1c];
    Hnd hnd;
    int pad_24;
    bool active;
    float f2c, speedFactor;
};
}
namespace sr {
struct Bot_MoveToFire : gaia::State_nullLower {
    char pad_34[0x40 - 0x34];
    float pitchTolerance, yawTolerance, scale, delay, timer, f54;
    bool moving;
    void UpdateMovement();
    virtual bool vf32();
};

// FUNCTION: 0080dd80
bool Bot_MoveToFire::vf32()
{
    gaia::State_nullLower::vf32();
    if (!active) return true;
    Actor* actor = hnd.Lookup();
    Ground* ground = actor->ground;
    Target* target = actor->GetTarget(1);
    if (!target || !ground->opponent) return true;
    const Transform& tr = (target->Flag442() || target->b444) ? target->first : target->second;
    Polar offset(target->pos, tr.pos);
    if (!actor->GetMove()->state) {
        char id = 0;
        if (!target->Flag443() || !actor->HasPendingEntries() ||
            !ground->opponent->range.Contains(offset.dist) ||
            (offset.dist < 0.5f && !target->b446) ||
            (offset.dist > 5.0f && target->b446) ||
            !actor->CheckTarget() || target->b4dc ||
            actor->InRegion(&id) || id)
            UpdateMovement();
    }
    if (!actor->region->Check(g_two) &&
        (!Math_AnglesWithinTolerance(target->aim.Yaw(), 0.0f, yawTolerance * scale / offset.dist) ||
         !Math_AnglesWithinTolerance(target->aim.Pitch(), 0.0f, pitchTolerance * scale / offset.dist))) {
        timer = 0.0f;
        if (actor->GetMove()->IsBusy())
            timer = -1.0f;
    } else {
        timer += actor->Elapsed();
        Settings* settings = g_settings;
        if (timer >= settings->Get(14, actor->GetType()) * delay && !actor->GetMove()->state)
            UpdateMovement();
    }
    if (moving && actor->GetMove()->IsBusy() && ground->opponent->range.Contains(offset.dist) &&
        !actor->region->Check(g_two) && actor->CheckTarget() && offset.dist > 0.5f && target->Flag443()) {
        actor->GetMove()->Reset();
        moving = false;
    }
    int type = actor->GetType();
    float speed = g_settings->Get(3, type) * speedFactor;
    actor->SetSpeed(speed);
    return true;
}
}
