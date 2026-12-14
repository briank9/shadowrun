// STATUS: 95.6% Both 564 bytes. The cross product y and z terms and first two squared terms schedule differently through xmm5 and xmm6
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero, g_one, g_epsilon;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    return Vec3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline Vec3 Cross(Vec3 a, Vec3 b)
{
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vec3(x, y, z);
}
inline float Dot(const Vec3& a, const Vec3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline float Abs(float v)
{
    union { float f; unsigned u; } bits;
    bits.f = v;
    unsigned raw = bits.u;
    raw &= 0x7fffffff;
    bits.u = raw;
    return bits.f;
}

struct Plane {
    Vec3 normal;
    float d;
    bool FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c);
};

// FUNCTION: 004fd1e0
bool Plane::FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c)
{
    d = g_zero;
    Vec3 ab = b - a;
    Vec3 bc = c - b;
    Vec3 n = Cross(ab, bc);
    float length = (float)sqrt(Dot(n, n));
    if (Abs(length - g_zero) <= g_epsilon)
        return false;
    float inv = g_one / length;
    normal = Vec3(n.x * inv, n.y * inv, n.z * inv);
    d = -Dot(normal, a);
    return true;
}
