// STATUS: 29.7% two movaps before distance comparisons missing, SSE scheduling differences
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    Vec3& operator*=(float k) {
        x *= k;
        y *= k;
        z *= k;
        return *this;
    }
    bool IsZero() const { return x == 0.0f && y == 0.0f && z == 0.0f; }
    float Length() const {
        float square = x * x + y * y + z * z;
        return sqrtf(square);
    }
};

inline Vec3 operator*(const Vec3& v, float scale) {
    return Vec3(v.x * scale, v.y * scale, v.z * scale);
}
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

    Vec3 pos = *position;
    Vec3 vel = *velocity;
    if (*age > delay && !target->IsZero()) {
        Vec3 dir(target->x - pos.x, target->y - pos.y, target->z - pos.z);
        float distance = dir.Length();
        if (distance < radius) {
            *age = 1.0f;
            return;
        }
        if (distance > 0.1)
            dir *= (float)(1.0 / distance);
        if (turn > 0.0f) {
            float speed = sqrtf(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
            if (speed > 0.1) {
                float invSpeed = 1.0 / speed;
                vel *= invSpeed;
                vel.x += dir.x * turn;
                vel.y += dir.y * turn;
                vel.z += dir.z * turn;
                float inv = 1.0 / sqrtf(vel.x * vel.x + vel.y * vel.y + vel.z * vel.z);
                vel *= inv;
                vel *= speed;
            }
        }
        Vec3 accel = dir * acceleration;
        vel.x += accel.x * dt;
        vel.y += accel.y * dt;
        vel.z += accel.z * dt;
    }
    *position = Vec3(pos.x + vel.x * dt, pos.y + vel.y * dt, pos.z + vel.z * dt);
    *velocity = vel;
}
}
