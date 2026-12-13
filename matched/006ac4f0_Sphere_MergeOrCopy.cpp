// STATUS: 95.6% only xmm scheduling/naming in the c = a*s + b*t blend (y: b.y load hoisted, z: mulsd dest) differs
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_half;   // 0xf1b188 (0.5f)
extern const float g_one;    // 0xf1b190 (1.0f)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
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
    void Merge(const Sphere& a, const Sphere& b);
};

// FUNCTION: 006ac4f0
void Sphere::Merge(const Sphere& a, const Sphere& b)
{
    Vec3 d = b.c - a.c;
    float dist = d.Length();
    if (a.r + dist <= b.r || a.r == 0.0f) {
        if (this != &b)
            *this = b;
    } else if (b.r + dist <= a.r || b.r == 0.0f) {
        if (this != &a)
            Assign(a);
    } else {
        q = Quat_Identity();
        v = *Vec3_Default();
        float half = g_half;
        float t = ((b.r + dist) - a.r) * half / dist;
        float s = g_one - t;
        c.x = a.c.x * s + b.c.x * t;
        c.y = a.c.y * s + b.c.y * t;
        c.z = a.c.z * s + b.c.z * t;
        r = (a.r + dist + b.r) * half;
    }
}
