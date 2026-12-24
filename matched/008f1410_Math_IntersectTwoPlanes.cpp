// STATUS: MATCH
// DOES: [Math] Intersects two planes: writes the line's unit direction, a point on it and length 1. Parallel planes give the origin and the z axis.
// NAME: Plane::Intersect (guess)
#include <math.h>
#pragma intrinsic(fabs, sqrt)

extern const float g_zero;                            // 0xf1b18c
extern const float g_one;                             // 0xf1b190
extern const float g_epsilon;                         // 0xf1b174

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& r) : x(r.x), y(r.y), z(r.z) {}
    Vec3& operator=(const Vec3& r) { x = r.x; y = r.y; z = r.z; return *this; }
    float Dot(const Vec3& r) const { return x * r.x + y * r.y + z * r.z; }
    Vec3 Cross(const Vec3& r) const {
        return Vec3(y * r.z - z * r.y, z * r.x - x * r.z, x * r.y - y * r.x);
    }
    void SetScaled(const Vec3& a, float k) { x = a.x * k; y = a.y * k; z = a.z * k; }
    float Length() const { return (float)sqrt(Dot(*this)); }
    void SetDivided(const Vec3& a, float l) { float inv = 1.0f / l; SetScaled(a, inv); }
    void Normalize(Vec3 v) { SetDivided(v, v.Length()); }
    void Blend(const Vec3& left, float s, const Vec3& right, float t) {
        Vec3 b = right; Vec3 a = left;
        x = a.x * s + b.x * t; { const double f = (double)a.y * s; y = f + b.y * t; } { const double f = (double)a.z * s; z = b.z * t + f; }
    }
};

inline const Vec3& ZeroVec() { static Vec3 v(g_zero, g_zero, g_zero); return v; }
inline const Vec3& UnitZ() { static Vec3 v(0.0f, 0.0f, 1.0f); return v; }

struct Line {
    Vec3 direction;
    float length;
    Vec3 point;
};
struct Plane {
    Vec3 normal;
    float d;
    void Math_IntersectTwoPlanes(Line& line, const Plane& other) const;
};

// FUNCTION: 008f1410
void Plane::Math_IntersectTwoPlanes(Line& line, const Plane& other) const
{
    float one = g_one;
    float ax = normal.x, ay = normal.y, az = normal.z;
    float aa = ax * ax + ay * ay + az * az;
    float bx = other.normal.x, by = other.normal.y, bz = other.normal.z;
    float ab = normal.Dot(other.normal);
    float bb = other.normal.Dot(other.normal);
    float det = aa * bb - ab * ab;
    if ((float)fabs(det) < g_epsilon) {
        line.point = ZeroVec();
        line.direction = UnitZ();
        line.length = one;
        return;
    }
    float inv = one / det;
    float s = (d * bb - other.d * ab) * inv;
    float t = (other.d * aa - d * ab) * inv;
    line.direction.Normalize(normal.Cross(other.normal));
    line.point.Blend(normal, s, other.normal, t);
}
