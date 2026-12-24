// STATUS: MATCH
// DOES: [Rendering] Builds the planes that enclose the space hidden behind a four-cornered area.
// NAME: Occluder_BuildPlanes
#include <math.h>

extern const float g_zero;                            // 0xf1b18c
extern const float g_one;                             // 0xf1b190
extern const float g_epsilon;                         // 0xf1b174

inline float AbsF(float v) {
    int bits = *(int*)&v & 0x7fffffff;
    return *(float*)&bits;
}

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
        // Assign each component directly to retain the plane dot product's SSE order.
        x = n.x * inv;
        y = n.y * inv;
        z = n.z * inv;
        return true;
    }
    float Dot(const Vec3& r) const {
        return x * r.x + y * r.y + z * r.z;
    }
};
struct Plane {
    Vec3 normal;
    float d;
    float Distance(const Vec3& v) const {
        return normal.x*v.x + normal.y*v.y + normal.z*v.z + d;
    }
    void Negate(const Plane& from) {
        normal.x = -from.normal.x;
        normal.y = -from.normal.y;
        normal.z = -from.normal.z;
        d = -from.d;
    }
    bool Set(const Vec3& current, const Vec3& v, const Vec3& apex) {
        d = g_zero;
        Vec3 a = v - current;
        Vec3 b = apex - v;
        Vec3 n = a.Cross(b);
        if (!normal.Normalize(n)) return false;
        d = -current.Dot(normal);
        return true;
    }
};
struct Frustum {
    char pad[0x30];
    Plane face;
    Vec3 points[4];
    bool ComputeClipPlanes(Plane* out, const Vec3& apex) const;
};

// FUNCTION: 004fedb0
bool Frustum::ComputeClipPlanes(Plane* out, const Vec3& apex) const
{
    // Orient the base toward the apex and use the corresponding winding on the four sides.
    unsigned prev = 3;
    if (face.Distance(apex) > 0.0f) {
        *out++ = face;
        for (unsigned i = 0; i < 4; ++i, ++out) {
            if (!out->Set(points[prev], points[i], apex)) return false;
            prev = i;
        }
    } else {
        out++->Negate(face);
        for (unsigned i = 0; i < 4; ++i, ++out) {
            if (!out->Set(points[i], points[prev], apex)) return false;
            prev = i;
        }
    }
    return true;
}
