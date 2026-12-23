// STATUS: MATCH
// NOTE: no-code knob: the `if (*(int*)&nearZ)` has identical arms that cl merges; it only steers registers and stack
// slots, the original construct is unknown.
// DOES: [Rendering] Builds the six clip planes of a perspective view volume from its near rectangle and depth range.
#include <math.h>

extern const float g_zero, g_one, g_epsilon;

inline float AbsF(float v) {
    int bits = *(int*)&v & 0x7fffffff;
    return *(float*)&bits;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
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
    static const Vec3& NearNormal() {
        static const Vec3 n(-0.0f, -0.0f, -1.0f);
        return n;
    }
    static const Vec3& FarNormal() {
        static const Vec3 n(0.0f, 0.0f, 1.0f);
        return n;
    }
};
struct Plane {
    Vec3 normal;
    float d;
    bool FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c);
};
__forceinline bool Plane::FromThreePoints(const Vec3& current, const Vec3& v, const Vec3& apex)
{
    d = g_zero;
    Vec3 a = v - current;
    Vec3 b = apex - v;
    Vec3 n = a.Cross(b);
    float len = sqrtf(n.Dot(n));
    if (AbsF(len - g_zero) <= g_epsilon)
        return false;
    float inv = g_one / len;
    normal = n;
    normal.x *= inv;
    normal.y *= inv;
    normal.z *= inv;
    d = -current.Dot(normal);
    return true;
}

struct Frustum {
    Plane nearPlane, farPlane, rightPlane, leftPlane, topPlane, bottomPlane;
    void BuildBounds();
    Frustum(float width, float height, float nearZ, float farZ);
};

// FUNCTION: 00bbf080 ??0Frustum@@QAE@MMMM@Z
Frustum::Frustum(float width, float height, float nearZ, float farZ) {
    nearPlane.d = nearZ;
    nearPlane.normal = Vec3::NearNormal();
    farPlane.d = -farZ;
    // Both arms are identical and cl merges them again (no code).
    if (*(int*)&nearZ) {
        farPlane.normal = Vec3::FarNormal();
    } else {
        farPlane.normal = Vec3::FarNormal();
    }
    float scale = farZ / nearZ;
    float top = height;
    float bottom = -height;
    float left = -width;
    float right = width;
    float farLeft = left * scale;
    float farRight = right * scale;
    float farTop = top * scale;
    float farBottom = bottom * scale;
    // Each side plane uses one near corner and a directed edge of the far rectangle.
    Vec3 a(-left, top, nearZ);
    Vec3 b(-farLeft, farTop, farZ);
    Vec3 c;
    c.x = -farLeft;
    c.y = farBottom;
    c.z = farZ;
    rightPlane.FromThreePoints(a, b, c);
    a.x = -right;
    b.x = -farRight;
    b.y = farBottom;
    b.z = farZ;
    c.x = -farRight;
    c.y = farTop;
    leftPlane.FromThreePoints(a, b, c);
    b.y = farTop;
    c.Set(-farLeft, farTop, farZ);
    topPlane.FromThreePoints(a, b, c);
    a.y = bottom;
    b.x = -farLeft;
    b.y = farBottom;
    c.x = -farRight;
    c.y = farBottom;
    bottomPlane.FromThreePoints(a, b, c);
    BuildBounds();
}
