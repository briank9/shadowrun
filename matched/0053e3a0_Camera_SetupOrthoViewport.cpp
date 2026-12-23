// STATUS: MATCH
// DOES: [Rendering] Sets up an orthographic projection for a camera and, for the main one, rebuilds its six clip planes.
#include <math.h>

extern const float g_zero, g_one, g_epsilon;

inline float AbsF(float v) {
    int bits = *(int*)&v & 0x7fffffff;
    return *(float*)&bits;
}

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& r) : x(r.x), y(r.y), z(r.z) {}
    Vec3& operator=(const Vec3& r) { x = r.x; y = r.y; z = r.z; return *this; }
    Vec3(const float& x, const float& y, const float& z) : x(x), y(y), z(z) {}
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
        // Both arms are identical and cl merges them again (no code). The test only changes the stack slots and
        // registers of the plane blocks below; the original construct is unknown.
        if ((char*)&p > (char*)this) {
            planes[1].normal = Vec3::FarNormal();
        } else {
            planes[1].normal = Vec3::FarNormal();
        }

        // The far face has the same size as the near face in an orthographic projection.
        float left = p.left;
        float right = p.right;
        float top = p.top;
        float bottom = p.bottom;
        float farDepth = p.zf;
        Vec3 a(-p.left, p.bottom, p.zn);
        Vec3 b(-p.left, p.top, p.zn);
        Vec3 c;
        c.x = -left;
        c.y = p.top;
        c.z = farDepth;
        planes[2].FromThreePoints(a, b, c);
        a.x = -p.right;
        a.y = p.top;
        b.x = -p.right;
        b.y = p.bottom;
        c.x = -right;
        c.y = bottom;
        planes[3].FromThreePoints(a, b, c);
        a.x = -p.left;
        b.y = p.top;
        c.y = top;
        planes[4].FromThreePoints(a, b, c);
        a.x = -p.right;
        a.y = p.bottom;
        b.x = -p.left;
        b.y = p.bottom;
        c.x = -left;
        c.y = bottom;
        planes[5].FromThreePoints(a, b, c);
    }
}
}
