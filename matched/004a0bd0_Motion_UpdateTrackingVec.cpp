// STATUS: MATCH
// DOES: [Animation] Lets a point follow another one smoothly instead of jumping to it.
// NAME: Anim::FollowPoint::Follow
#include <math.h>
#pragma intrinsic(exp, fabs)

extern const float g_zero;    // 0xf1b18c
extern const float g_epsilon; // 0xf1b200

static __forceinline float Abs(float x) { return (float)fabs(x); }

static __forceinline float Sub(float a, float b) { return a - b; }

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    void operator*=(float scale) { x *= scale; y *= scale; z *= scale; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

namespace Anim {
struct FollowPoint {
    char pad[0xc];
    Vec3 speedLimit, damping, snapThreshold, friction, accelMax, accelMin, offsetLimit;
    bool initialize;
    Vec3 position, velocity, acceleration, previous;
    Vec3 Follow(float dt, const Vec3& target, float tolerance);
};

// FUNCTION: 004a0bd0
Vec3 FollowPoint::Follow(float dt, const Vec3& target, float tolerance)
{
    if (initialize) {
        initialize = false;
        position = target;
        previous = target;
    }
    Vec3 rate = target - previous;
    if (!(Abs(dt) <= tolerance))
        rate *= 1.0f / dt;
    previous = target;
    Vec3& p_position = position;
    const Vec3& p_target = target;
    const Vec3& p_accelMin = accelMin;
    const Vec3& p_accelMax = accelMax;
    Vec3& p_acceleration = acceleration;
    const Vec3& p_damping = damping;
    Vec3& p_velocity = velocity;
    const Vec3& p_speedLimit = speedLimit;
    const Vec3& p_friction = friction;
    const Vec3& p_offsetLimit = offsetLimit;
    const Vec3& p_snapThreshold = snapThreshold;
    for (int i = 0; i < 3; ++i) {
        float distance = Abs(p_position[i] - p_target[i]);
        if (distance < g_epsilon) p_acceleration[i] = g_zero;
        else if (distance < p_accelMin[i]) p_acceleration[i] = p_accelMin[i];
        else if (distance > p_accelMax[i]) p_acceleration[i] = p_accelMax[i];
        else if (p_accelMax[i] <= p_accelMin[i]) p_acceleration[i] = p_accelMax[i];
        else {
            float t = Sub(distance, p_accelMin[i]) / Sub(p_accelMax[i], p_accelMin[i]);
            p_acceleration[i] = t * Sub(p_accelMax[i], p_accelMin[i]) + p_accelMin[i];
        }

        if (p_position[i] - p_target[i] > g_zero)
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
        float old = p_position[i];
        p_position[i] += dt * p_velocity[i];
        if (p_position[i] > p_offsetLimit[i]) p_position[i] = p_offsetLimit[i];
        if (p_position[i] < -p_offsetLimit[i]) p_position[i] = -p_offsetLimit[i];
        bool sameDirection = false;
        if (p_velocity[i] * rate[i] > g_zero) sameDirection = true;
        if ((Abs(rate[i]) <= g_epsilon || sameDirection) &&
            Abs(rate[i] - p_velocity[i]) < p_snapThreshold[i] &&
            ((old <= p_target[i] && p_position[i] >= p_target[i]) ||
             (old >= p_target[i] && p_position[i] <= p_target[i]))) {
            p_position[i] = p_target[i];
            p_velocity[i] = rate[i];
        }
    }
    return position;
}
}
