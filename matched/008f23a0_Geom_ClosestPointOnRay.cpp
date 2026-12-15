// STATUS: 15.4% logic complete; original keeps start/d/e/c as memory Vec3s (frame 0x30, cvtss2sd [mem] reloads) while cl scalar-replaces them (frame 0x18) - likely cross-module LTCG-inlined Vec3 ops
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    Vec3& operator+=(const Vec3& o) { x = x + o.x; y = y + o.y; z = z + o.z; return *this; }
    Vec3& operator*=(float s) { x = x * s; y = y * s; z = z * s; return *this; }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vec3 Cross(const Vec3& o) const { return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
    float LengthSq() const { return x * x + y * y + z * z; }
};

// FUNCTION: 008f23a0
void Geom_ClosestPointOnRay(const Vec3* p, const Vec3* n, int unused, const Vec3* a, const Vec3* b,
                            float maxDist, Vec3* outOffset, Vec3* outPoint)
{
    Vec3 start(*a);
    Vec3 e = *b - start;
    Vec3 c = e.Cross(*n);
    float lenSq = c.LengthSq();
    if (lenSq > 0.0f) {
        Vec3 d = *p - start;
        Vec3 q = d.Cross(*n);
        float t = c.Dot(q) / lenSq;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
        *outPoint = e * t;
        *outPoint += *a;
    } else {
        *outPoint = *a;
    }
    Vec3 cp = *outPoint;
    Vec3 w = cp - *p;
    float s = -n->Dot(w);
    w = *n * s + w;
    float len = (float)sqrt((double)w.LengthSq());
    if (len > maxDist)
        w *= maxDist / len;
    *outOffset = cp - w;
}
