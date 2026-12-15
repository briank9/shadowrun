// STATUS: 83.4% same size with different XMM registers and scheduling in dot products, normalization and blend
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
    void Normalize(const Vec3& v) {
        float inv = 1.0f / (float)sqrt(v.Dot(v));
        x = v.x * inv;
        y = v.y * inv;
        z = v.z * inv;
    }
    void Blend(const Vec3& left, float s, const Vec3& right, float t) {
        Vec3 a = left; Vec3 b = right;
        x = a.x * s + b.x * t;
        y = a.y * s + b.y * t;
        z = a.z * s + b.z * t;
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
    float ab = ay * by + ax * bx + az * bz;
    float bb = bx * bx + by * by + bz * bz;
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
