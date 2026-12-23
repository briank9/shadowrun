// STATUS: 99.8% same length, one pair of conversions swapped before the sign test (first distance and the zero)
// NOTE: The local copy of normal in ProjectB, the separate ProjectA/ProjectB copies and the unused z2 are no-code knobs.
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one, g_zero, zdum;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline bool GreaterV(float a, float b) { return a > b; }
__forceinline bool GreaterR(const float& a, const float& b) { return a > b; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    __forceinline Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
    __forceinline Vec3 operator+(const Vec3& v) const { return Vec3(x+v.x, y+v.y, z+v.z); }
    __forceinline Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    __forceinline float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    __forceinline float Length() const { return sqrtf(x*x + y*y + z*z); }
};
/*C1*/ /*=*/
struct Plane {
    Vec3 normal;
    float w;
    __forceinline float Distance(const Vec3& v) const { return normal.x*v.x + normal.y*v.y + normal.z*v.z + w; }
    __forceinline void ProjectA(Vec3& v, float dist) const { float s = -dist; Vec3 t(normal.x*s + v.x, normal.y*s + v.y, normal.z*s + v.z); v = t; }
    __forceinline void ProjectB(Vec3& v, float dist) const { Vec3 n = normal; float s = -dist; v.x = n.x*s + v.x; v.y = n.y*s + v.y; v.z = n.z*s + v.z; }
};
struct Line {
    Vec3 direction;
    float length;
    Vec3 origin;
    Line& ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive);
};
// FUNCTION: 00bbba80
Line& Line::ComputeNormalizedLine(const Line& line, const Plane& plane, bool positive) {
    const Vec3& lo = line.origin; Vec3 start = lo; Vec3 end = line.direction * line.length + line.origin;
    float b, a; a = plane.Distance(start); b = plane.Distance(end);
    float zz = g_zero; float z2 = g_zero;
    if (positive) {
        if (zz > a) plane.ProjectA(start, a);
        if (zz > b) plane.ProjectB(end, b);
    } else {
        if (a > zz) plane.ProjectA(start, a);
        if (b > zz) plane.ProjectB(end, b);
    }
    Vec3 d = end - start; float len = d.Length(); float inv = g_one / len; d *= inv; length = len; direction = d;
    origin = start;
    return *this;
}
