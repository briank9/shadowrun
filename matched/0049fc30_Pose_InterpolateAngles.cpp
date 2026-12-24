// STATUS: MATCH
// DOES: [Animation] Lets a rotation follow another one smoothly instead of jumping to it.
// NAME: Anim::FollowRotation::Follow
#include <math.h>
#pragma intrinsic(exp, fabs)

extern const float g_zero;    // 0xf1b18c
extern const float g_pi;      // 0xf1b148
extern const float g_epsilon; // 0xf1b200
static const float twoPi = 6.283185307179586f;

static __forceinline float Abs(float x) { return (float)fabs(x); }

static __forceinline float Sub(float a, float b) { return a - b; }

static __forceinline float WrapAngle(float angle)
{
    float offset;
    *(unsigned*)&offset = (reinterpret_cast<const unsigned&>(angle) & 0xc0490fdbu) | 0x40490fdbu;
    int turns = int((offset + angle) / twoPi);
    return angle - turns * twoPi;
}

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(float a) : x(a), y(a), z(a) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};

namespace Anim {
struct FollowRotation {
    char pad[0xc];
    Vec3 speedLimit, damping, snapThreshold, friction, accelMax, accelMin, reserved;
    bool initialize;
    Vec3 angles, velocity, acceleration, previous;
    Vec3 InterpolateAngles(float dt, const Vec3& input, float threshold);
};

// FUNCTION: 0049fc30
Vec3 FollowRotation::InterpolateAngles(float dt, const Vec3& input, float threshold)
{
    if (initialize) {
        initialize = false;
        angles = input;
        previous = input;
    }
    Vec3 rate = Vec3::Zero();
    const Vec3& p_input = input;
    Vec3& p_previous = previous;
    Vec3& p_angles = angles;
    const Vec3& p_accelMin = accelMin;
    const Vec3& p_accelMax = accelMax;
    Vec3& p_acceleration = acceleration;
    const Vec3& p_damping = damping;
    Vec3& p_velocity = velocity;
    const Vec3& p_speedLimit = speedLimit;
    const Vec3& p_friction = friction;
    const Vec3& p_snapThreshold = snapThreshold;
    for (int i = 0; i < 3; ++i) {
        float delta = p_input[i] - p_previous[i];
        rate[i] = WrapAngle(delta);
        if (!(Abs(rate[i]) <= threshold))
            rate[i] = rate[i] / dt;
        p_previous[i] = p_input[i];

        p_angles[i] = WrapAngle(p_angles[i]);
        float target = WrapAngle(p_input[i]);
        if (target - p_angles[i] > g_pi) target -= twoPi;
        else if (target - p_angles[i] < -g_pi) target += twoPi;

        float distance = Abs(target - p_angles[i]);
        if (distance < g_epsilon) p_acceleration[i] = g_zero;
        else if (distance < p_accelMin[i]) p_acceleration[i] = p_accelMin[i];
        else if (distance > p_accelMax[i]) p_acceleration[i] = p_accelMax[i];
        else if (p_accelMax[i] <= p_accelMin[i]) p_acceleration[i] = p_accelMax[i];
        else {
            float t = Sub(distance, p_accelMin[i]) / Sub(p_accelMax[i], p_accelMin[i]);
            p_acceleration[i] = t * Sub(p_accelMax[i], p_accelMin[i]) + p_accelMin[i];
        }

        if (p_angles[i] - target > g_zero)
            p_acceleration[i] = -p_acceleration[i];

        if (!(Abs(p_damping[i] - g_zero) <= g_epsilon)) {
            float terminal = p_acceleration[i] / p_damping[i];
            float decay = expf(-dt * p_damping[i]);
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
        if (p_velocity[i] * rate[i] > g_zero) sameDirection = true;
        if ((Abs(rate[i]) <= g_epsilon || sameDirection) &&
            Abs(rate[i] - p_velocity[i]) < p_snapThreshold[i] &&
            ((old <= target && p_angles[i] >= target) ||
             (old >= target && p_angles[i] <= target))) {
            p_angles[i] = target;
            p_velocity[i] = rate[i];
        }
        p_angles[i] = WrapAngle(p_angles[i]);
    }
    return angles;
}
}
