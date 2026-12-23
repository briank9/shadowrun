// STATUS: MATCH
// NOTE: no-code knob: the left plane uses its own copy of the plane helper, which sums the squared length in a double
// accumulator; it only picks the operand order of one addition. The original probably had a single helper.
// DOES: [Rendering] Builds the six clip planes of an orthographic view volume from its half size and depth range.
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
    float LengthSq() const {
        double sum = x * x;
        sum += y * y;
        sum += z * z;
        return (float)sum;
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
    bool FromThreePoints2(const Vec3& a, const Vec3& b, const Vec3& c);
};
__forceinline bool Plane::FromThreePoints(const Vec3& current, const Vec3& v, const Vec3& apex)
{
    d = g_zero;
    Vec3 a = v - current;
    Vec3 b = apex - v;
    Vec3 n;
    n = a.Cross(b);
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
// Same as FromThreePoints except for how the squared length is summed (see NOTE).
__forceinline bool Plane::FromThreePoints2(const Vec3& current, const Vec3& v, const Vec3& apex)
{
    d = g_zero;
    Vec3 a = v - current;
    Vec3 b = apex - v;
    Vec3 n;
    n = a.Cross(b);
    float len = sqrtf(n.LengthSq());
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

// FUNCTION: 00bbfaa0 ??0Frustum@@QAE@MMMM@Z
Frustum::Frustum(float width, float height, float nearZ, float farZ) {
    nearPlane.d = nearZ;
    nearPlane.normal = Vec3::NearNormal();
    farPlane.d = -farZ;
    farPlane.normal = Vec3::FarNormal();
    float left = -width;
    float bottom = -height;
    // Each side plane uses one near corner and a directed edge of the far rectangle, which has the same size.
    Vec3 a(-left, height, nearZ);
    Vec3 b(-left, height, farZ);
    Vec3 c;
    c.x = -left;
    c.y = bottom;
    c.z = farZ;
    rightPlane.FromThreePoints(a, b, c);
    a.x = -width;
    b.x = -width;
    b.y = bottom;
    b.z = farZ;
    c.x = -width;
    c.y = height;
    leftPlane.FromThreePoints2(a, b, c);
    b.y = height;
    c.Set(-left, height, farZ);
    topPlane.FromThreePoints(a, b, c);
    a.y = bottom;
    b.x = -left;
    b.y = bottom;
    c.x = -width;
    c.y = bottom;
    bottomPlane.FromThreePoints(a, b, c);
    BuildBounds();
}
