// STATUS: MATCH
// DOES: [Math] Returns where a ray meets a ball, or -1 when it misses.
#include <math.h>
extern const float g_zero, g_one, g_two, g_four, g_eps, g_half, g_minusHalf;

struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float Dot(const Vec3& v) const { return y*v.y + x*v.x + z*v.z; }
    float LengthSq() const { return x*x + y*y + z*z; }
};
struct Sphere { Vec3 center; float radius; };
struct Ray {
    Vec3 dir;
    float length;
    Vec3 origin;
    float IntersectSphere(const Sphere& sphere, float& halfChord) const;
};

// FUNCTION: 00770760
float Ray::IntersectSphere(const Sphere& sphere, float& halfChord) const
{
    float one = g_one;
    float zero = g_zero;
    Vec3 offset = origin - sphere.center;
    float b = dir.Dot(offset) * g_two;
    float c = offset.LengthSq() - sphere.radius * sphere.radius;
    float disc = b*b - c*g_four;
    *(volatile float*)&halfChord = disc;
    if (disc < -g_eps) return -one;

    float mid = g_minusHalf * b;
    if (halfChord < g_eps) {
        halfChord = zero;
        if (!(mid >= g_zero)) mid = zero;
        return mid > length ? -one : mid;
    }

    halfChord = sqrtf(halfChord) * g_half;
    if (halfChord + mid < -g_eps) return -one;
    float nearDistance = mid - halfChord;
    if (nearDistance > length) return -one;
    if (!(nearDistance >= g_zero)) nearDistance = zero;
    return nearDistance;
}
