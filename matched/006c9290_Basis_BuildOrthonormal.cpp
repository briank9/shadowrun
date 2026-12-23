// STATUS: 47.9% same frame; left: load order in the first scaling and cross product, one spilled double in the second length, register of the length before the final scaling
// NOTE: helpers SetCrossB/C/D, ScaleInv, ScaleRef, J_ and zdum are unused leftovers of the search.
#include <math.h>

template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern const float zdum;
extern const float g_zero, g_one, g_negativeOne;
__forceinline bool NearZero(float f, float zero) {
    float d = f - zero; int bits = *(int*)&d & 0x7fffffff; return *(float*)&bits <= 0.000001f;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float LengthSquared() const { return x*x + y*y + z*z; }
    __forceinline Vec3 Cross(const Vec3& v) const { return Vec3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x); }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y*b.z - a.z*b.y; y = a.z*b.x - a.x*b.z; z = a.x*b.y - a.y*b.x; }
    __forceinline void ScaleInv(float l, float o) { float k = o / l; x *= k; y *= k; z *= k; }
    __forceinline void SetScale(const Vec3& a, float s) { x = a.x * s; y = a.y * s; z = a.z * s; }
    __forceinline void ScaleRef(float& l, float o) { l = o / l; x *= l; y *= l; z *= l; }
    __forceinline void SetCrossB(const Vec3& a, const Vec3& b) { float p = a.y*b.z - a.z*b.y, q = a.z*b.x - a.x*b.z, r = a.x*b.y - a.y*b.x; x = p; y = q; z = r; }
    __forceinline void SetCrossC(const Vec3& a, const Vec3& b) { float ax = a.x, ay = a.y, az = a.z; x = ay*b.z - az*b.y; y = az*b.x - ax*b.z; z = ax*b.y - ay*b.x; }
    __forceinline void SetCrossD(const Vec3& a, const Vec3& b) { float bx = b.x, by = b.y, bz = b.z; x = a.y*bz - a.z*by; y = a.z*bx - a.x*bz; z = a.x*by - a.y*bx; }
    __forceinline void Scale(float s) { x *= s; y *= s; z *= s; }
    Vec3 operator*(float s) const { return Vec3(x*s, y*s, z*s); }
};

struct Basis {
    Vec3 axis[3];
    void BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j);
};

// FUNCTION: 006c9290
void Basis::BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j)
{
    float zero = g_zero, one = g_one;
    float length2 = direction.LengthSquared();
    if (NearZero(length2, zero)) return;
    Vec3 second; Vec3 third;
    Vec3 first; { float l = sqrtf(length2); first.SetScale(direction, one / l); } int k = 3 - i - j; third = up.Cross(direction); float cross2 = third.LengthSquared();
    if (NearZero(cross2, zero)) {
        third = axis[j].Cross(direction);
        cross2 = third.LengthSquared();
        if (NearZero(cross2, zero)) {
            third.SetCross(axis[k], direction);
            cross2 = third.LengthSquared();
        }
    }
    float len = sqrtf(cross2);
    if ((i + 1) % 3 == j) {
        third.Scale(g_negativeOne / len);
        second.SetCross(third, first);
        
    } else {
        third.Scale(g_one / len);
        second = first.Cross(third);
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}
