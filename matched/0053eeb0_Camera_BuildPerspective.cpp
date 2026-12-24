// STATUS: MATCH
// DOES: [Camera] Sets the view of the camera: nearest and farthest distance, viewing angle and shape of the picture.
// NAME: Elemental::Camera::SetProjection
#include <math.h>

extern const float g_minClip, g_minFov;

struct Vec3 {
    float x, y, z;
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    static const Vec3& NearNormal();
    static const Vec3& FarNormal();
};
struct Plane {
    Vec3 normal;
    float d;
    bool FromThreePoints(const Vec3& a, const Vec3& b, const Vec3& c);
};
struct Frustum {
    void Build(float halfWidth, float halfHeight, float zn, float zf);
};
struct Matrix { float m[4][4]; };
Matrix* __stdcall D3DXMatrixPerspectiveLH(Matrix*, float width, float height, float zn, float zf);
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
    void BuildPerspective(float zn, float zf, const float& fov, float aspect, int index);
};

// FUNCTION: 0053eeb0
void Camera::BuildPerspective(float zn, float zf, const float& fov, float aspect, int index) {
    if (zf < g_minClip || fov < g_minFov || zf - zn < g_minClip)
        return;

    Projection& p = projections[index];
    p.aspect = aspect;
    p.fov = fov;
    p.zn = zn;
    p.zf = zf;
    float scale = (index == 0 || index == 2) ? zoom : 1.0f;
    float angle = fov * 0.5f * scale;
    float width = zn * tanf(angle);
    float height = width / aspect;
    D3DXMatrixPerspectiveLH(&p.matrix, 2.0f * width, 2.0f * height, zn, zf);
    p.left = -width;
    p.right = width;
    p.top = height;
    p.bottom = -height;
    if (index == 0) {
        frustum.Build(width, height, p.zn, p.zf);
        planes[0].d = p.zn;
        Vec3& nearNormal = planes[0].normal;
        nearNormal = Vec3::NearNormal();
        planes[1].d = -p.zf;
        Vec3& farNormal = planes[1].normal;
        farNormal = Vec3::FarNormal();

        float depth = p.zn + 100.0f;
        float ratio = depth / p.zn;
        float left = p.left * ratio;
        float right = p.right * ratio;
        float top = p.top * ratio;
        float bottom = p.bottom * ratio;
        Vec3 a(-p.left, p.top, p.zn);
        Vec3 b(-left, top, depth);
        Vec3 c(-left, bottom, depth);
        planes[2].FromThreePoints(a, b, c);
        a.x = -p.right;
        b.x = -right;
        b.y = bottom;
        c.x = -right;
        c.y = top;
        planes[3].FromThreePoints(a, b, c);
        b.y = top;
        c.x = -left;
        planes[4].FromThreePoints(a, b, c);
        a.y = p.bottom;
        b.x = -left;
        b.y = bottom;
        c.x = -right;
        c.y = bottom;
        planes[5].FromThreePoints(a, b, c);
    }
}
}
