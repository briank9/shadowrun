// STATUS: MATCH
// DOES: [Math] Creates the rotation that turns the direction of one vector into the direction of another one.
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
};
inline Vec3 operator/(const Vec3& v, float l) { float inv = 1.0 / l; return Vec3(v.x * inv, v.y * inv, v.z * inv); }
inline Vec3 Normalized(const Vec3& v) { return v / v.Length(); }
struct Quat {
    float x, y, z, w;
    Quat* FromUnitVectors(const Vec3& a, const Vec3& b);
    Quat* FromVectors(const Vec3& a, const Vec3& b);
};

// FUNCTION: 006fc970
Quat* Quat::FromVectors(const Vec3& a, const Vec3& b)
{
    return FromUnitVectors(Normalized(a), Normalized(b));
}
