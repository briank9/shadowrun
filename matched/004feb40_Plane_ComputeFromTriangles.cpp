// STATUS: MATCH
// DOES: [Rendering] Builds the four side planes from the viewpoint through a four-cornered opening between two sectors.
// NAME: Portal_BuildSidePlanes
#include <math.h>

extern const float g_zero;                            // 0xf1b18c
extern const float g_one;                             // 0xf1b190
extern const float g_epsilon;                         // 0xf1b174

inline float AbsF(float v) {
    int bits = *(int*)&v & 0x7fffffff;
    return *(float*)&bits;
}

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
    bool Normalize(const Vec3& n) {
        float len = sqrtf(n.Dot(n));
        if (AbsF(len - g_zero) <= g_epsilon)
            return false;
        float inv = g_one / len;
        *this = Vec3(n.x * inv, n.y * inv, n.z * inv);
        return true;
    }
    float Dot(const Vec3& r) const {
        return x * r.x + y * r.y + z * r.z;
    }
};
struct Plane {
    Vec3 normal;
    float d;
    bool Set(const Vec3& current, const Vec3& v, const Vec3& apex) {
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
};
struct Quad {
    char pad[0x40];
    Vec3 points[4];
    bool ComputePlanes(Plane* out, const Vec3& apex) const;
};

// FUNCTION: 004feb40
bool Quad::ComputePlanes(Plane* out, const Vec3& apex) const
{
    unsigned prev = 3;
    for (unsigned i = 0; i < 4; ++i) {
        const Vec3& c = points[i];
        if (!out[i].Set(c, points[prev], apex)) return false;
        prev = i;
    }
    return true;
}
