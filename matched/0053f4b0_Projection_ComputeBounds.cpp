// STATUS: 88.6% Same length, SSE2 evaluation order differs in the center rotation and projection
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Mat3 { Vec3 r[3], t; };
struct Mat4 { Vec4 r[4]; };
struct Projection { Mat4 matrix; char pad[0x14]; float nearZ; };

__forceinline Vec4 Transform(const Vec3& local, const Mat4& proj) {
    Vec4 clip;
    clip.x = proj.r[1].x * local.y + proj.r[0].x * local.x + proj.r[2].x * local.z + proj.r[3].x;
    clip.y = proj.r[1].y * local.y + proj.r[0].y * local.x + proj.r[2].y * local.z + proj.r[3].y;
    clip.z = proj.r[1].z * local.y + proj.r[0].z * local.x + proj.r[2].z * local.z + proj.r[3].z;
    clip.w = proj.r[1].w * local.y + proj.r[0].w * local.x + proj.r[2].w * local.z + proj.r[3].w;
    return clip;
}

__forceinline Vec4 Transform(const Vec4& local, const Mat4& proj) {
    Vec4 clip;
    clip.x = proj.r[1].x * local.y + proj.r[0].x * local.x + proj.r[2].x * local.z + proj.r[3].x * local.w;
    clip.y = proj.r[1].y * local.y + proj.r[0].y * local.x + proj.r[2].y * local.z + proj.r[3].y * local.w;
    clip.z = proj.r[1].z * local.y + proj.r[0].z * local.x + proj.r[2].z * local.z + proj.r[3].z * local.w;
    clip.w = proj.r[1].w * local.y + proj.r[0].w * local.x + proj.r[2].w * local.z + proj.r[3].w * local.w;
    return clip;
}

namespace Elemental {
struct Camera {
    char pad[0x90];
    Mat3 world;
    char padC0[0xa4];
    Projection* projection;
    char pad168[0x48];
    Mat4 viewport;
    void ComputeBounds(const Vec4& sphere, Vec3& low, Vec3& high);
};

// FUNCTION: 0053f4b0 ?ComputeBounds@Camera@Elemental@@QAEXABUVec4@@AAUVec3@@1@Z
void Camera::ComputeBounds(const Vec4& sphere, Vec3& low, Vec3& high)
{
    // Rotate the sphere center into camera axes.
    Mat3 view;
    view.r[0].x = world.r[0].x;
    view.r[0].y = world.r[1].x;
    view.r[0].z = world.r[2].x;
    view.r[1].x = world.r[0].y;
    view.r[1].y = world.r[1].y;
    view.r[1].z = world.r[2].y;
    view.r[2].x = world.r[0].z;
    view.r[2].y = world.r[1].z;
    view.r[2].z = world.r[2].z;
    Vec3 center;
    double tx = sphere.x * view.r[0].x;
    center.x = tx + view.r[1].x * sphere.y + view.r[2].x * sphere.z;
    center.z = view.r[0].z * sphere.x + view.r[1].z * sphere.y + view.r[2].z * sphere.z;
    center.y = sphere.x * view.r[0].y + view.r[1].y * sphere.y + view.r[2].y * sphere.z;

    const float limit = 3.402823466e+38F;
    low.x = limit;
    low.y = limit;
    low.z = limit;
    high.x = -limit;
    high.y = -limit;
    high.z = -limit;

    float scale = projection->nearZ / center.z;
    low.x = (center.x - sphere.w) * scale;
    low.y = (center.y - sphere.w) * scale;
    low.z = projection->nearZ;
    high.x = (sphere.w + center.x) * scale;
    high.y = (sphere.w + center.y) * scale;
    high.z = projection->nearZ;

    Vec4 a = Transform(low, projection->matrix);
    Vec4 b = Transform(high, projection->matrix);
    Vec4 c = Transform(a, viewport);
    Vec4 d = Transform(b, viewport);
    low.x = c.x / c.w;
    low.y = c.y / c.w;
    low.z = c.z / c.w;
    high.x = d.x / d.w;
    high.y = d.y / d.w;
    high.z = d.z / d.w;
}
}
