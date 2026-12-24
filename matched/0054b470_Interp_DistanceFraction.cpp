// STATUS: MATCH
// DOES: [Lights] Returns how strong a light is at a point, from its distance and the angle to its direction.
// NAME: Elemental::Light::GetFalloff
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};

struct Obj {
    char pad_0[0xb4];
    Vec3 pos;                  // 0xb4
    char pad_c0[0x150 - 0xc0];
    int mode;                  // 0x150
    char pad_154[0x1a8 - 0x154];
    float inner;               // 0x1a8
    float outer;               // 0x1ac
    char pad_1b0[0x561 - 0x1b0];
    bool full;                 // 0x561
    float Falloff(const Vec3& p);
    float DistanceFraction(const Vec3& p);
};

// FUNCTION: 0054b470
float Obj::DistanceFraction(const Vec3& p)
{
    if (full)
        return 1.0f;
    float dx = pos.x - p.x;
    float dy = pos.y - p.y;
    float dz = pos.z - p.z;
    float dist = sqrtf(dx * dx + dy * dy + dz * dz);
    float range = outer - inner;
    if (range <= 9.999999747378752e-05)
        range = 0.0001f;
    float t = (outer - dist) / range;
    if (t < 0.0f)
        t = 0.0f;
    else if (t > 1.0f)
        t = 1.0f;
    float r = t * t;
    if (mode == 3)
        r *= Falloff(p);
    return r;
}
