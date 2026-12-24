// STATUS: MATCH
// DOES: [Math] Works out the rotation that turns one direction into another.
// NAME: Quaternion_FromTwoVectors
#include <math.h>
#pragma intrinsic(fabs, sqrt)
extern const float g_zero;    // 0xf1b18c
extern const float g_half;    // 0xf1b188
extern const float g_one;     // 0xf1b190
extern const float g_eps;     // 0xf1b174

__forceinline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }
__forceinline bool Equal(float a, float b) { return Abs(a - b) <= g_eps; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vec3 Cross(const Vec3& o) const { return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    float& operator[](int i) { return (&x)[i]; }
    void Normalize() { float inv = 1.0 / Length(); x = inv * x; y = inv * y; z = inv * z; }
    void Normalize2() { float inv = 1.0 / Length(); x *= inv; y *= inv; z *= inv; }
};
inline Vec3 operator*(float s, const Vec3& v) { return Vec3(s * v.x, s * v.y, s * v.z); }
inline Vec3 Normalized(const Vec3& v) { float inv = 1.0 / v.Length(); return inv * v; }

struct Quat {
    float x, y, z, w;
    Quat& FromUnitVectors(const Vec3& a, const Vec3& b);
};

template<class T> __forceinline T Tn(T x){ return x ? x : x; }
__forceinline float Pad(float a){ float q = a; return q; }
__forceinline void SubScaled(Vec3* o, const Vec3* v, float k){ o->x = o->x - v->x * k; o->y = o->y - v->y * k; o->z = o->z - v->z * k; }
__forceinline void SubScaled2(Vec3& o, const Vec3& v, float k){ o.x -= v.x * k; o.y -= v.y * k; o.z -= v.z * k; }
// FUNCTION: 006fc4b0
Quat& Quat::FromUnitVectors(const Vec3& a, const Vec3& b)
{
    float d = b.Dot(a);
    float zero = g_zero;
    float half = g_half;
    float one = g_one;
    if (Equal(d, one)) {
        x = zero; y = zero; z = zero; w = one;
        return *this;
    }
    if (Equal(d, -one)) {
        float m = (float)fabs(b.x);
        float ay = (float)fabs(b.y);
        int idx = 0;
        if (ay < m) { m = ay; idx = 1; }
        float az = (float)fabs(b.z);
        if (az < m) { m = az; idx = 2; }
        Vec3 axis(zero, zero, zero);
        axis[idx] = one;
        float rx, ry, rz;
        if (!Equal(m, zero)) {
            Vec3 r = axis - b * b.Dot(axis);
            float inv = Tn((float)(1.0 / r.Length()));
            rx = inv * r.x; ry = inv * r.y; rz = inv * r.z;
        } else {
            rz = axis.z; ry = axis.y; rx = axis.x;
        }
        x = rx; y = ry; z = rz; w = zero;
        return *this;
    }
    Vec3 c = b.Cross(a);
    c.Normalize();
    float s = Tn((float)sqrt((one - d) * half));
    x = s * c.x; y = s * c.y; z = s * c.z;
    w = (float)sqrt((one + d) * half);
    return *this;
}
