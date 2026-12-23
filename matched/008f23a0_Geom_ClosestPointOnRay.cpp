// STATUS: 99.1% same instructions, same length; only the stack slots of `d` and `e` are swapped (original d at +0x0c, e at +0x18)
// DOES: [Math] Finds the point on a segment closest to a line (outPoint), and the point reached from there by moving towards the line by at most maxDist (outOffset).
#include <math.h>
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    Vec3& operator+=(const Vec3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    float LengthSq() const { return x * x + y * y + z * z; }
};
__forceinline void Sub(Vec3& r, const Vec3& a, const Vec3& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
__forceinline void Cross(Vec3& r, const Vec3& a, const Vec3& b) { r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x; }

// FUNCTION: 008f23a0
void Geom_ClosestPointOnRay(const Vec3* p, const Vec3* n, int unused, const Vec3* a, const Vec3* b,
                            float maxDist, Vec3* outOffset, Vec3* outPoint)
{
    Vec3 d;
    Vec3 start(*a);
    Vec3 e = *b - *a;
    Vec3 c;
    Cross(c, e, *n);
    float lenSq = c.LengthSq();
    if (lenSq > 0.0f) {
        d = *p - start;
        start.x = n->z * d.y - n->y * d.z;
        start.y = n->x * d.z - n->z * d.x;
        start.z = n->y * d.x - n->x * d.y;
        float t = c.Dot(start) / lenSq;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
        outPoint->x = e.x * t;
        outPoint->y = e.y * t;
        outPoint->z = e.z * t;
        *outPoint += *a;
    } else {
        *outPoint = *a;
    }
    const Vec3& N = *n;
    c = *outPoint - *p;
    float s = -N.Dot(c);
    c.x += N.x * s;
    c.y += N.y * s;
    c.z += N.z * s;
    float len = (float)sqrt((double)c.LengthSq());
    if (len > maxDist) {
        maxDist = maxDist / len;
        c *= maxDist;
    }
    Vec3 r = *outPoint;
    Sub(*outOffset, r, c);
}
