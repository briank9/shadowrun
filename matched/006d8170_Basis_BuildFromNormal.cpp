// STATUS: MATCH
// DOES: [Effects] Turns one axis of a 3x3 rotation to a given direction and rebuilds the other two so that all three stay perpendicular and keep their handedness.
// NAME: Basis::BuildFromNormal
// r[a] becomes the normalized direction n. r[c] is the normalized cross product of n with the old r[b], or with the
// old r[a] when that one is longer; r[b] is then the cross product of the other two. With c == -1 the old direction
// of r[b] is kept instead and r[a] ends up only close to n.
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_zero;          // 0xf1b18c
extern const float g_one;           // 0xf1b190
extern const float g_negOne;        // 0xf1b1b8

__forceinline float Abs(float f) { int i = *(int*)&f & 0x7fffffff; return *(float*)&i; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline float Length() const { return sqrtf(LengthSquared()); }
    __forceinline Vec3& operator*=(float s) { x = x * s; y = y * s; z = z * s; return *this; }
    __forceinline void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
    __forceinline void SetCross(const Vec3& a, const Vec3& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    // The same through the accessors.
    __forceinline void SetCrossOf(const Vec3& a, const Vec3& b) { x = a.Y() * b.Z() - a.Z() * b.Y(); y = a.Z() * b.X() - a.X() * b.Z(); z = a.X() * b.Y() - a.Y() * b.X(); }
    __forceinline void SetScaledBy(const Vec3& v, float s) { x = s * v.x; y = s * v.y; z = s * v.z; }
    __forceinline void SetCrossAt(const Vec3& a, const Vec3& b) { x = a.y * b[2] - a.z * b[1]; y = a.z * b[0] - a.x * b[2]; z = a.x * b[1] - a.y * b[0]; }
    __forceinline void Negate() { x = -x; y = -y; z = -z; }
};

struct Basis {
    Vec3 r[3];
    void BuildFromNormal(const Vec3& n, int a, int b, int c);
};

// FUNCTION: 006d8170
void Basis::BuildFromNormal(const Vec3& n, int a, int b, int c)
{
    const float zero = g_zero;
    const float one = g_one;
    float nl = n.LengthSquared();
    if (Abs(nl - zero) <= 1.0e-6f) return;

    Vec3 na, nb, nc;
    nb = r[b];
    Vec3 t;
    t.SetCrossOf(nb, n);
    float tl = t.LengthSquared();
    if (c == -1) {
        if (Abs(tl - zero) <= 1.0e-6f) return;
        c = 3 - a - b;
        nc.SetScaled(t, one / sqrtf(tl));
        const Vec3& old = r[b];
        nb.SetScaled(old, 1.0f / old.Length());
        if ((b + 1) % 3 == a) {
            na.SetCrossAt(nc, nb);
        } else {
            nc.Negate();
            na.SetCrossAt(nb, nc);
        }
    } else {
        Vec3 u;
        na = r[a]; u.SetCross(na, n);
        float ul = u.LengthSquared();
        { const float k = one / sqrtf(nl); na.SetScaledBy(n, k); }
        if (tl > ul) {
            if ((b + 1) % 3 == a) {
                nc.SetScaled(t, one / sqrtf(tl));
                nb.SetCross(na, nc);
            } else {
                nc.SetScaled(t, g_negOne / sqrtf(tl));
                nb.SetCross(nc, na);
            }
        } else {
            if ((b + 1) % 3 == a) {
                nc.SetScaled(u, g_negOne / sqrtf(ul));
                nb.SetCross(na, nc);
            } else {
                { const float k = one / sqrtf(ul); nc.SetScaled(u, k); }
                nb.SetCross(nc, na);
            }
        }
    }
    r[a] = na;
    r[b] = nb;
    r[c] = nc;
}
