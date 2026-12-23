// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Gives the contact point and separating plane for a pair of closest features (vertex, edge or triangle on each side).
// NAME: Gsk_CalcContactFromFeatures
#include <math.h>
struct GskScalar { float r; __forceinline GskScalar(float f) : r(f) {} __forceinline operator float() const { return r; } };
static __forceinline float Root(float r) { return sqrtf(r); }
static __forceinline float InverseRoot(float r) { return 1.0f / Root(r); }
struct __declspec(align(16)) GskVector {
    float x, y, z, w;
    GskVector() {}
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline GskVector& operator=(const GskVector& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void Sub(const GskVector& a, const GskVector& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void Add(const GskVector& a, const GskVector& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void Scale(const GskScalar& s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void SetMul(const GskVector& a, const GskVector& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void SubMul(float f, const GskVector& a) { x -= f * a.x; y -= f * a.y; z -= f * a.z; w -= f * a.w; }
    __forceinline void Negate(const GskVector& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void Cross(const GskVector& a, const GskVector& b) {
        const float cx = a.y * b.z - a.z * b.y;
        const float cy = a.z * b.x - a.x * b.z;
        const float cz = a.x * b.y - a.y * b.x;
        Set(cx, cy, cz, 0.0f);
    }
    __forceinline GskScalar Dot(const GskVector& a) const { return z * a.z + (y * a.y + x * a.x); }
    __forceinline GskScalar Sum() const { return x + y + z; }
    __forceinline GskScalar LengthSquared() const { return x * x + y * y + z * z; }
    __forceinline GskScalar Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline GskScalar InverseLength() const { float l2 = LengthSquared(); return l2 ? InverseRoot(l2) : 0; }
    __forceinline void Normalize() { Scale(InverseLength()); }
    __forceinline GskScalar NormalizeWithLength() { GskScalar len = Length(); Scale(1.0f / len); return len; }
};
struct SegmentPairResult {
    GskVector pointA;
    GskVector difference;
    float distanceSquared;
};
int closestLineSegLineSeg(const GskVector& a, const GskVector& da, const GskVector& b, const GskVector& db, SegmentPairResult& result);   // 0xaf8be0

// FUNCTION: 00b064b0
void Gsk_CalcContactFromFeatures(const GskVector* vertsA, const GskVector* vertsB, int dimA, int dimB, const GskVector& direction, GskVector& point, GskVector& plane)
{
    int code = (dimA << 3) | dimB;
    const GskVector* tri;
    const GskVector* vert;
    switch (code) {
    case (1 << 3) | 1: {
        plane.Sub(vertsA[0], vertsB[0]);
        float len2 = plane.LengthSquared();
        float dist;
        if (plane.Dot(direction) * 1000.0 < len2) {
            dist = plane.Dot(direction);
            plane = direction;
        } else {
            dist = plane.NormalizeWithLength();
        }
        plane(3) = dist;
        point = vertsA[0];
        return;
    }
    case (1 << 3) | 2: {
        GskVector diff;
        diff.Sub(vertsA[0], vertsB[0]);
        plane = direction;
        plane(3) = plane.Dot(diff);
        point = vertsA[0];
        return;
    }
    case (2 << 3) | 1: {
        GskVector diff;
        diff.Sub(vertsB[0], vertsA[0]);
        plane = direction;
        float dist = plane.Dot(diff);
        point = vertsB[0];
        point.SubMul(dist, plane);
        plane(3) = -dist;
        return;
    }
    case (3 << 3) | 1:
        tri = vertsA;
        vert = vertsB;
        goto face;
    case (1 << 3) | 3:
        tri = vertsB;
        vert = vertsA;
    face: {
        GskVector e0, e1;
        e0.Sub(tri[2], tri[1]);
        e1.Sub(tri[0], tri[2]);
        plane.Cross(e0, e1);
        float l2 = plane.LengthSquared();
        float inv = l2 ? InverseRoot(l2) : 0;
        float side = plane.Dot(direction);
        if (side < 0.0f)
            plane.Negate(plane);
        plane.Scale(inv);
        GskVector diff;
        diff.Sub(vert[0], tri[0]);
        float dist = plane.Dot(diff);
        point = vert[0];
        if (code == ((1 << 3) | 3)) {
            plane(3) = dist;
        } else {
            point.SubMul(dist, plane);
            plane(3) = -dist;
        }
        return;
    }
    case (2 << 3) | 2: {
        GskVector da, db;
        da.Sub(vertsA[1], vertsA[0]);
        db.Sub(vertsB[1], vertsB[0]);
        SegmentPairResult result;
        closestLineSegLineSeg(vertsA[0], da, vertsB[0], db, result);
        plane.Cross(da, db);
        GskVector da2, db2;
        da2.SetMul(da, da);
        db2.SetMul(db, db);
        GskVector sum;
        sum.Add(db2, da2);
        float s = sum.Sum();
        if (plane.LengthSquared() * 0.001f > s * s) {
            if (plane.Dot(direction) < 0.0f)
                plane.Negate(plane);
            plane.Normalize();
        } else {
            plane = direction;
        }
        GskVector diff;
        diff.Sub(vertsA[0], vertsB[0]);
        float dist = plane.Dot(diff);
        point = result.pointA;
        plane(3) = dist;
        break;
    }
    }
}
