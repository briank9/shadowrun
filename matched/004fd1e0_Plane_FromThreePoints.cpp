// STATUS: MATCH
// DOES: [Math] Works out the plane through three points.
#include <math.h>

extern const float g_zero;                            // 0xf1b18c
extern const float g_one;                             // 0xf1b190
extern const float g_epsilon;                         // 0xf1b174

inline float AbsF(float v) {
    int bits = *(int*)&v & 0x7fffffff;
    return *(float*)&bits;
}

// The if/return form of the epsilon compare decides both the block layout and the cross product schedule.
inline bool EqualB(float a, float b) { if (AbsF(a - b) <= g_epsilon) return true; return false; }

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& r) : x(r.x), y(r.y), z(r.z) {}
    Vec3& operator=(const Vec3& r) { x = r.x; y = r.y; z = r.z; return *this; }
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3 operator-(const Vec3& r) const {
        return Vec3(x - r.x, y - r.y, z - r.z);
    }
    Vec3 Cross(const Vec3& r) const {
        return Vec3(y * r.z - z * r.y, z * r.x - x * r.z, x * r.y - y * r.x);
    }
    float Dot(const Vec3& r) const {
        return x * r.x + y * r.y + z * r.z;
    }
};
struct Plane {
    Vec3 normal;
    float d;
    bool FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c);
};

// FUNCTION: 004fd1e0
bool Plane::FromThreePoints(const Vec3& current, const Vec3& v, const Vec3& apex)
{
    d = g_zero;
    Vec3 a = v - current;
    Vec3 b = apex - v;
    Vec3 n = a.Cross(b);
    float len = sqrtf(n.Dot(n));
    if (EqualB(len, g_zero))
        return false;
    float inv = g_one / len;
    normal.x = n.x * inv;
    normal.y = n.y * inv;
    normal.z = n.z * inv;
    d = -current.Dot(normal);
    return true;
}
