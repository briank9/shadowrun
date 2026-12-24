// STATUS: MATCH
// DOES: [Particles] Pulls a particle to its target and ends it there.
// NAME: PixelStorm::Seeker::MoveParticle
// Steer a particle towards the target after a delay; end it once it is inside the radius.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3& operator*=(float k) { x *= k; y *= k; z *= k; return *this; }
    __forceinline bool IsZero() const { return x == 0.0f && y == 0.0f && z == 0.0f; }
    __forceinline float LengthSquared() const { return x*x + y*y + z*z; }
    __forceinline float Length() const {
        float square = x*x + y*y + z*z;
        return sqrtf(square);
    }
    __forceinline void Normalize() { *this *= 1.0f / Length(); }
    __forceinline void AddScaled(const Vec3& d, float s) { x = d.x*s + x; y = d.y*s + y; z = d.z*s + z; }
};
inline Vec3 operator*(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

namespace PixelStorm {
struct Base {
    void vf0E(float*, int, float*, Vec3*, Vec3*, int, float, const Vec3*); // 006eb040
};
struct Seeker : Base {
    char pad0[0x60];
    float delay;
    float acceleration;
    float turn;
    float radius;
    void vf0E(float*, int, float*, Vec3*, Vec3*, int, float, const Vec3*);
};

// FUNCTION: 006e6450
void Seeker::vf0E(float* out, int context, float* age, Vec3* position,
                  Vec3* velocity, int init, float dt, const Vec3* target)
{
    Base::vf0E(out, context, age, position, velocity, init, dt, target);

    Vec3 pos(*position);
    Vec3 vel(*velocity);
    if (*age > delay && !target->IsZero()) {
        Vec3 dir = *target - pos;
        float distance = dir.Length();
        if (distance < radius) {
            *age = 1.0f;
            return;
        }
        if (distance > 0.1)
            dir.Normalize();
        if (turn > 0.0f) {
            float speed = sqrtf(vel.LengthSquared());
            if (speed > 0.1) {
                // Turn the heading, keep the speed.
                Vec3 heading = vel * (1.0f / speed);
                heading.AddScaled(dir, turn);
                vel = heading;
                vel.Normalize();
                vel *= speed;
            }
        }
        vel.AddScaled(dir * acceleration, dt);
    }
    pos.AddScaled(vel, dt);
    *position = pos;
    *velocity = vel;
}
}
