// STATUS: MATCH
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

struct RayWork {   // the three work vectors lie next to each other on the stack
    Vec3 toLine;   // from the segment start to the line point
    Vec3 edge;     // the segment
    Vec3 normal;   // edge x line direction
};
// FUNCTION: 008f23a0
void Geom_ClosestPointOnRay(const Vec3* p, const Vec3* n, int unused, const Vec3* a, const Vec3* b,
                            float maxDist, Vec3* outOffset, Vec3* outPoint)
{
    RayWork work;
    Vec3 start(*a);
    Sub(work.edge, *b, *a);
    Cross(work.normal, work.edge, *n);
    float lenSq = work.normal.LengthSq();
    if (lenSq > 0.0f) {
        Sub(work.toLine, *p, start);
        Vec3 q;
        q.x = n->z * work.toLine.y - n->y * work.toLine.z;
        q.y = n->x * work.toLine.z - n->z * work.toLine.x;
        q.z = n->y * work.toLine.x - n->x * work.toLine.y;
        float t = work.normal.Dot(q) / lenSq;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
        outPoint->x = work.edge.x * t;
        outPoint->y = work.edge.y * t;
        outPoint->z = work.edge.z * t;
        *outPoint += *a;
    } else {
        *outPoint = *a;
    }
    const Vec3& N = *n;
    Vec3 w = *outPoint - *p;
    float s = -N.Dot(w);
    w.x += N.x * s;
    w.y += N.y * s;
    w.z += N.z * s;
    float len = (float)sqrt((double)w.LengthSq());
    if (len > maxDist) {
        maxDist = maxDist / len;
        w *= maxDist;
    }
    Vec3 r = *outPoint;
    Sub(*outOffset, r, w);
}
