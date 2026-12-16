// STATUS: 53.2% Axis loop pointer setup, acceleration branches and SSE scheduling differ (1537 vs 1527 bytes).
#include <math.h>
#pragma intrinsic(exp, fabs)

extern float g_zero, g_epsilon; // 0 and 0.01

inline float Abs(float x) { return (float)fabs((double)x); }

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    void operator*=(float scale) {
        x *= scale;
        y *= scale;
        z *= scale;
    }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};

struct Motion {
    char pad[0xc];
    Vec3 maxSpeed, damping, snapSpeed, friction;
    Vec3 maxAccel, minAccel, maxOffset;
    bool first;
    Vec3 position, velocity, acceleration, previous;
    void UpdateTrackingVec(Vec3& out, float dt, const Vec3& target, float tolerance);
};

__forceinline void Step(float dt,
    const Vec3& target,
    const Vec3& rate,
    Vec3& position,
    Vec3& velocity,
    Vec3& acceleration,
    const Vec3& maxSpeed,
    const Vec3& damping,
    const Vec3& snapSpeed,
    const Vec3& friction,
    const Vec3& maxAccel,
    const Vec3& minAccel,
    const Vec3& maxOffset)
{
    for (int i = 0; i < 3; ++i) {
        float dist = Abs(position[i] - target[i]);
        float force;
        if (dist < g_epsilon)
            force = g_zero;
        else if (dist < minAccel[i])
            force = minAccel[i];
        else if (dist > maxAccel[i] || minAccel[i] >= maxAccel[i])
            force = maxAccel[i];
        else {
            float range = maxAccel[i] - minAccel[i];
            float offset = dist - minAccel[i];
            float t = offset / range;
            force = t * range + minAccel[i];
        }
        acceleration[i] = force;
        if (position[i] - target[i] > g_zero)
            acceleration[i] = -acceleration[i];

        if (!(Abs(damping[i] - g_zero) <= g_epsilon)) {
            float terminal = acceleration[i] / damping[i];
            float decay = expf(-dt * damping[i]);
            float offset = velocity[i] - terminal;
            float change = offset * decay;
            velocity[i] = terminal + change;
        } else {
            velocity[i] += dt * acceleration[i];
        }
        if (velocity[i] > maxSpeed[i]) velocity[i] = maxSpeed[i];
        if (velocity[i] < -maxSpeed[i]) velocity[i] = -maxSpeed[i];
        if (velocity[i] < g_zero) {
            velocity[i] += friction[i] * dt;
            if (velocity[i] > g_zero) velocity[i] = g_zero;
        }
        if (velocity[i] > g_zero) {
            velocity[i] -= friction[i] * dt;
            if (velocity[i] < g_zero) velocity[i] = g_zero;
        }

        float old = position[i];
        position[i] += dt * velocity[i];
        if (position[i] > maxOffset[i]) position[i] = maxOffset[i];
        if (position[i] < -maxOffset[i]) position[i] = -maxOffset[i];

        bool sameDirection = velocity[i] * rate[i] > g_zero;
        if ((Abs(rate[i]) <= g_epsilon || sameDirection) &&
            Abs(rate[i] - velocity[i]) < snapSpeed[i] &&
            ((old <= target[i] && target[i] <= position[i]) ||
             (old >= target[i] && target[i] >= position[i]))) {
            position[i] = target[i];
            velocity[i] = rate[i];
        }
    }
}

// FUNCTION: 004a0bd0
void Motion::UpdateTrackingVec(Vec3& out, float dt, const Vec3& target, float tolerance)
{
    if (first) {
        first = false;
        position = target;
        previous = target;
    }
    Vec3 rate = target - previous;
    if (!(Abs(dt) <= tolerance))
        rate *= 1.0f / dt;
    previous = target;

    Step(dt, target, rate, position, velocity, acceleration,
         maxSpeed, damping, snapSpeed, friction, maxAccel, minAccel, maxOffset);
    out = position;
}
