// STATUS: MATCH
// DOES: [Math] Sets this bounding sphere to the smallest sphere around two others; when one already contains the other, or one is empty, it takes the bigger one.
// FILLER: J_ and the unused difference d only number the temporaries of the last blend (operand roles)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_half;   // 0xf1b188 (0.5f)
extern const float g_one;    // 0xf1b190 (1.0f)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(J_(x - o.x), y - o.y, z - o.z); }
    float LengthSq() const { return x * x + y * y + z * z; }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    void Lerp(const Vec3& p, const Vec3& w, float s, float t)
    {
        x = p.x * s + w.x * t;
        y = p.y * s + w.y * t;
        z = p.z * s + w.z * t;
    }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct Quat {
    float x, y, z, w;
    Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
const Quat& Quat_Identity();     // 0x471310
const Vec3* Vec3_Default();      // 0x4a8ec0

struct Sphere {
    Vec3 c;          // +0
    float r;         // +0xc
    Quat q;          // +0x10
    Vec3 v;          // +0x20
    Sphere& operator=(const Sphere& o)
    {
        c.x = o.c.x; c.y = o.c.y; c.z = o.c.z; r = o.r;
        q.x = o.q.x; q.y = o.q.y; q.z = o.q.z; q.w = o.q.w;
        v.x = o.v.x; v.y = o.v.y; v.z = o.v.z;
        return *this;
    }
    Sphere& Assign(const Sphere& o);   // 0x5f4bd0
    void Dist(const Sphere& o, float& f) const { f = (o.c - c).Length(); }
    bool Empty() const { return r == 0.0f; }
    void Merge(const Sphere& a, const Sphere& b);
};

// FUNCTION: 006ac4f0
void Sphere::Merge(const Sphere& a_, const Sphere& b)
{
    const Sphere& a = a_;
    Vec3 d = b.c - J_(&a)->c;
    float dist;
    a.Dist(b, dist);
    if (a.r + dist <= b.r || a.Empty()) {
        if (this != &b)
            *this = b;
    } else if (b.r + dist <= a.r || b.Empty()) {
        if (this != &a)
            Assign(a);
    } else {
        q = Quat_Identity();
        v = *Vec3_Default();
        float half = g_half;
        float t = ((b.r + dist) - a.r) * half / dist;
        float s = g_one - t;
        c.Lerp(a.c, b.c, s, t);
        r = (a.r + dist + b.r) * half;
    }
}
