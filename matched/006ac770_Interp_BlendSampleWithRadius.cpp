// STATUS: 99.1% y-blend: one cvtss2sd/cvtps2pd pair swapped; z-blend mulsd dest is b.z instead of t (joins J_ on dx/dz fixed the rest)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
extern const float g_zero;   // 0xf1b18c
extern const float g_one;    // 0xf1b190
extern const float g_half;   // 0xf1b188

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
inline const Quat& IdentityQuat() { static Quat q(g_zero, g_zero, g_zero, g_one); return q; }
inline const Vec3& ZeroVec3() { static Vec3 v(g_zero, g_zero, g_zero); return v; }

inline float Blend(float p, float s, float q, float t) { return q * t + p * s; }
struct Sphere {
    float x, y, z, r;
    Quat q;
    Vec3 v;
    void CopyFrom(const Sphere& o);   // 0x5f4bd0
    void Merge(const Sphere& a, const Sphere& b);
};

// FUNCTION: 006ac770
void Sphere::Merge(const Sphere& a, const Sphere& b)
{
    float dx = J_(b.x - a.x);
    float dy = b.y - a.y;
    float dz = J_(b.z - a.z);
    float d = (float)sqrt((float)(dx * dx + dy * dy + dz * dz));
    float zero = g_zero;
    if (a.r + d <= b.r || a.r <= zero) {
        x = b.x; y = b.y; z = b.z; r = b.r;
        q = IdentityQuat();
        v = ZeroVec3();
        return;
    }
    if (b.r + d <= a.r || b.r <= zero) {
        if (this != &a) CopyFrom(a);
        return;
    }
    q = IdentityQuat();
    v = ZeroVec3();
    float half = g_half;
    float t = (float)((b.r + d - a.r) * half / d);
    float s = g_one - t;
    x = Blend(a.x, s, b.x, t);
    y = Blend(a.y, s, b.y, t);
    z = Blend(a.z, s, b.z, t);
    r = (a.r + d + b.r) * half;
}
