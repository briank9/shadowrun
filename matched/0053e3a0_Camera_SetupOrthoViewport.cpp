// STATUS: 36.0% - same size, stack slots and SSE scheduling differ across side planes
#include <math.h>
#pragma intrinsic(sqrt)

extern const float g_zero, g_one, g_epsilon;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& a) : x(a.x), y(a.y), z(a.z) {}
    static const Vec3& NearNormal() {
        static const Vec3 n(-0.0f, -0.0f, -1.0f);
        return n;
    }
    static const Vec3& FarNormal() {
        static const Vec3 n(0.0f, 0.0f, 1.0f);
        return n;
    }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    return Vec3(a.x - b.x, a.y - b.y, a.z - b.z);
}
inline Vec3 Cross(Vec3 a, Vec3 b)
{
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    return Vec3(x, y, z);
}
inline float Dot(const Vec3& a, const Vec3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline float Abs(float v)
{
    union { float f; unsigned u; } bits;
    bits.f = v;
    unsigned raw = bits.u;
    raw &= 0x7fffffff;
    bits.u = raw;
    return bits.f;
}

struct Plane {
    Vec3 normal;
    float d;
    bool FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c);
};

__forceinline bool Plane::FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c)
{
    d = g_zero;
    Vec3 ab = b - a;
    Vec3 bc = c - b;
    Vec3 n = Cross(ab, bc);
    float length = (float)sqrt(Dot(n, n));
    if (Abs(length - g_zero) <= g_epsilon)
        return false;
    float inv = g_one / length;
    normal = Vec3(n.x * inv, n.y * inv, n.z * inv);
    d = -Dot(normal, a);
    return true;
}
struct Frustum {
    void Build(float halfWidth, float halfHeight, float zn, float zf);
};
struct Matrix { float m[4][4]; };
Matrix* __stdcall D3DXMatrixOrthoLH(Matrix*, float width, float height, float zn, float zf);
struct Projection {
    Matrix matrix;
    float aspect, left, right, top, bottom;
    float zn, zf, fov;
};

namespace Elemental {
struct Camera {
    char pad0[0x164];
    Projection* projections;
    char pad168[0x180 - 0x168];
    Plane* planes;
    int pad184;
    float zoom;
    char pad18C[0x200 - 0x18c];
    Frustum frustum;

    void SetupOrthoViewport(float zn, float zf, float width, float height, int index);
};

// FUNCTION: 0053e3a0
void Camera::SetupOrthoViewport(float zn, float zf, float width, float height, int index) {
    Projection& p = projections[index];
    p.aspect = width / height;
    p.fov = -1.0f;
    p.zn = zn;
    p.zf = zf;
    D3DXMatrixOrthoLH(&p.matrix, width, height, zn, zf);
    p.left = -width * 0.5f;
    p.right = width * 0.5f;
    p.top = height * 0.5f;
    p.bottom = -height * 0.5f;
    if (index == 0) {
        frustum.Build(p.right, p.top, p.zn, p.zf);
        planes[0].d = p.zn;
        planes[0].normal = Vec3::NearNormal();
        planes[1].d = -p.zf;
        planes[1].normal = Vec3::FarNormal();

        // The far face shares the near face dimensions in an orthographic projection.
        float left = p.left;
        float right = p.right;
        float top = p.top;
        float bottom = p.bottom;
        Vec3 a(-p.left, p.bottom, p.zn);
        Vec3 b(-p.left, p.top, p.zn);
        float farDepth = p.zf;
        planes[2].FromThreePoints(a, b, Vec3(-left, top, farDepth));
        a.x = -p.right;
        a.y = p.top;
        b.x = -p.right;
        b.y = p.bottom;
        planes[3].FromThreePoints(a, b, Vec3(-right, bottom, farDepth));
        a.x = -p.left;
        b.y = p.top;
        planes[4].FromThreePoints(a, b, Vec3(-right, top, farDepth));
        a.x = -p.right;
        a.y = p.bottom;
        b.x = -p.left;
        b.y = p.bottom;
        planes[5].FromThreePoints(a, b, Vec3(-left, bottom, farDepth));
    }
}
}
