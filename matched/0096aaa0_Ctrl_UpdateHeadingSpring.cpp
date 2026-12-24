// STATUS: MATCH
// DOES: [Animation] Works out how far a standing character turns his body after his look.
// NAME: sr::Biped::UpdateTurnInPlace
extern "C" void _ReadBarrier();
#pragma intrinsic(_ReadBarrier)
#include <math.h>

extern const float g_eps;
struct Model {
    char pad[0x70];
    float yaw;
};
struct HandleEntry { Model* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Model* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Model* obj = q->obj;
    unsigned tag = q->tag;
    unsigned handle = h;
    volatile HandleEntry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    if (a == b) return entry.obj;
    return 0;
}

struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    void Angle_WrapVec3ToTau();
};
__forceinline float Clamp(float v, float low, float high)
{
    if (v < low) return low;
    if (v > high) return high;
    return v;
}

struct Ctrl {
    char pad0[0x354];
    unsigned* handles;
    char pad358[0xc];
    int index;
    char pad368[0x3ac - 0x368];
    Vec3 oldTarget, target, previous, heading;
    char pad3dc[0x424 - 0x3dc];
    float yawVelocity, pitchVelocity, rate, oldRate, pitch, delta;
    char pad43c[0xfa8 - 0x43c];
    bool instant;
    static float WrappedVelocity(float a, float b, float dt) {
        float delta = a - b;
        if (delta > 3.1415927f)
            delta -= 6.2831855f;
        else if (delta < -3.1415927f)
            delta += 6.2831855f;
        return delta / dt;
    }
    __declspec(noinline) void Smooth_AngleTowardTarget(float dt);
    void Angle_SmoothStepYaw(float, float);
    void Ctrl_UpdateHeadingSpring(float dt, bool negative);
};
// Defining the noinline 00959590 helper here lets cl preserve ECX across its call.
void Ctrl::Smooth_AngleTowardTarget(float dt) {
    float yaw = WrappedVelocity(target.y, oldTarget.y, dt);
    if (!instant)
        yaw = (1.0 - dt * 10.0) * oldRate + yaw * dt * 10.0;
    yawVelocity = oldRate = yaw;
    rate = yawVelocity;
    float x = WrappedVelocity(target.x, oldTarget.x, dt);
    if (!instant)
        x = (1.0 - dt * 10.0) * pitchVelocity + x * dt * 10.0;
    pitchVelocity = x;
}

// FUNCTION: 0096aaa0 ?Ctrl_UpdateHeadingSpring@Ctrl@@QAEXM_N@Z
void Ctrl::Ctrl_UpdateHeadingSpring(float dt, bool negative)
{
    previous = heading;
    heading.z = target.z;
    pitch = target.x;
    heading.x = target.x;
    unsigned* ph = &handles[index];
    Model* m = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (!m) {
        heading.y = target.y;
        return;
    }

    const float pi = 3.1415927f;
    const float tau = 2.0f * pi;
    const float minRate = 0.17453292f;
    const float maxDelta = 1.3962634f;
    if (!(fabsf(delta) <= g_eps))
        rate *= 1.5f;

    if (rate >= 0.0f)
        rate = Clamp(rate, minRate, tau);
    else
        rate = Clamp(rate, -tau, -minRate);
    float step = rate * dt;
    heading.y += step;
    float targetY = target.y;
    float diff = targetY - heading.y;
    if (diff > pi) diff -= tau;
    else if (diff <= -pi) diff += tau;
    delta = diff;
    if (negative)
        delta = Clamp(delta, -maxDelta, 0.0f);
    else
        delta = Clamp(delta, 0.0f, maxDelta);
    _ReadBarrier();
    heading.y = targetY - delta;
    heading.Angle_WrapVec3ToTau();
    Smooth_AngleTowardTarget(dt);
    Angle_SmoothStepYaw(m->yaw, static_cast<volatile float&>(dt));
}
