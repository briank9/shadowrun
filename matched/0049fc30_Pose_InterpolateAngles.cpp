// STATUS: 45.1% Loop base and SSE register allocation differ. 1837 bytes, executable returns after 1853 bytes (batch lists 1842). | improved from 44.9% by loop counter int -> unsigned (family sweep)
#include <math.h>
#pragma intrinsic(fabs, exp)

extern const float g_zero;                    // 0xf1b18c
extern const float g_pi;                      // 0xf1b148
extern const float g_epsilon;                 // 0xf1b200
static const float twoPi = 6.283185307179586f;

static __forceinline float WrapAngle(float angle)
{
    float offset;
    *(unsigned*)&offset = (reinterpret_cast<const unsigned&>(angle) & 0xc0490fdbu) | 0x40490fdbu;
    int turns = int((offset + angle) / twoPi);
    return angle - turns * twoPi;
}
static __forceinline float Abs(float v) { return (float)fabs(v); }
static __forceinline float Interpolate(float value, const float& low, const float& high)
{
    float span = high - low;
    float delta = value - low;
    float t = delta / span;
    return t * span + low;
}

struct Vec3 {
    float x, y, z;
    Vec3(float a) : x(a), y(a), z(a) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};

namespace Anim {
struct FollowRotation {
    char pad0[0xc];
    Vec3 speedLimit, damping, snapThreshold, friction, accelMax, accelMin, reserved;
    bool initialize;
    Vec3 angles, velocity, acceleration, previous;
    void InterpolateAngles(Vec3& out, float dt, const Vec3& input, float threshold);
};

// FUNCTION: 0049fc30
void FollowRotation::InterpolateAngles(Vec3& out, float dt, const Vec3& input, float threshold)
{
    if (initialize) {
        initialize = false;
        angles = input;
        previous = input;
    }
    Vec3 targetSpeed = Vec3::Zero();
    float* p_previous = &previous.x;
    float* p_angles = &angles.x;
    float* p_accelMin = &accelMin.x;
    float* p_accelMax = &accelMax.x;
    float* p_acceleration = &acceleration.x;
    float* p_damping = &damping.x;
    float* p_velocity = &velocity.x;
    float* p_speedLimit = &speedLimit.x;
    float* p_friction = &friction.x;
    float* p_snapThreshold = &snapThreshold.x;
    for (unsigned i = 0; i < 3; ++i) {
        float step = WrapAngle(input[i] - p_previous[i]);
        targetSpeed[i] = step;
        if (!(Abs(step) <= threshold))
            targetSpeed[i] = step / dt;
        p_previous[i] = input[i];

        p_angles[i] = WrapAngle(p_angles[i]);
        float target = WrapAngle(input[i]);
        double diff = target - p_angles[i];
        if (diff > g_pi) target -= twoPi;
        else if (diff < -g_pi) target += twoPi;

        float distance = Abs(target - p_angles[i]);
        if (distance < g_epsilon)
            p_acceleration[i] = g_zero;
        else if (distance < p_accelMin[i])
            p_acceleration[i] = p_accelMin[i];
        else if (distance > p_accelMax[i])
            p_acceleration[i] = p_accelMax[i];
        else if (p_accelMin[i] >= p_accelMax[i])
            p_acceleration[i] = p_accelMax[i];
        else
            p_acceleration[i] = Interpolate(distance, p_accelMin[i], p_accelMax[i]);

        if (p_angles[i] - target > g_zero)
            p_acceleration[i] = -p_acceleration[i];

        if (!(Abs(p_damping[i] - g_zero) <= g_epsilon)) {
            float rate = p_damping[i];
            float terminal = p_acceleration[i] / rate;
            float decay = expf(-dt * rate);
            float offset = p_velocity[i] - terminal;
            float scaled = offset * decay;
            p_velocity[i] = terminal + scaled;
        } else {
            p_velocity[i] += dt * p_acceleration[i];
        }
        if (p_velocity[i] > p_speedLimit[i]) p_velocity[i] = p_speedLimit[i];
        if (p_velocity[i] < -p_speedLimit[i]) p_velocity[i] = -p_speedLimit[i];
        if (p_velocity[i] < g_zero) {
            p_velocity[i] += p_friction[i] * dt;
            if (p_velocity[i] > g_zero) p_velocity[i] = g_zero;
        }
        if (p_velocity[i] > g_zero) {
            p_velocity[i] -= p_friction[i] * dt;
            if (p_velocity[i] < g_zero) p_velocity[i] = g_zero;
        }
        float old = p_angles[i];
        p_angles[i] += dt * p_velocity[i];
        bool sameDirection = false;
        if (p_velocity[i] * targetSpeed[i] > g_zero) sameDirection = true;
        if ((Abs(targetSpeed[i]) <= g_epsilon || sameDirection) &&
            Abs(targetSpeed[i] - p_velocity[i]) < p_snapThreshold[i] &&
            ((old <= target && target <= (const volatile float&)p_angles[i]) || (target <= old && (const volatile float&)p_angles[i] <= target))) {
            p_angles[i] = target;
            p_velocity[i] = targetSpeed[i];
        }
        p_angles[i] = WrapAngle(p_angles[i]);
    }
    out = angles;
}
}
