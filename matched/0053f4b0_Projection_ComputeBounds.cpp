// STATUS: MATCH
// DOES: [Rendering] Projects a bounding sphere through the camera, projection and viewport matrices and returns the low and high corner of the screen-space box around it.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    float V(int i) const { return (&x)[i]; }
};
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    float V(int i) const { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct __declspec(align(16)) Mat3 {
    Vec3 r[3], t;
    const Vec3& operator[](int i) const { return r[i]; }
    Vec3& operator[](int i) { return r[i]; }
};
struct Mat4 {
    Vec4 r[4];
    const float& operator()(int i, int j) const { return (&r[i].x)[j]; }
    float V(int i, int j) const { return (&r[i].x)[j]; }
    const Vec4& operator[](int i) const { return r[i]; }
};
struct Projection { Mat4 matrix; char pad[0x14]; float nearZ; };
__forceinline Vec4 Transform(const Vec3& local, const Mat4& proj) {
    float rx = proj.r[1].x * local.y + proj.V(0, 0) * local.x + proj.V(2, 0) * local.z + proj.r[3].x;
    float ry = proj.V(1, 1) * local.y + proj.r[0].y * local.x + proj.V(2, 1) * local.z + proj.V(3, 1);
    float rz = proj.V(1, 2) * local.y + proj.r[0].z * local.x + proj.V(2, 2) * local.z + proj.V(3, 2);
    float rw = proj.r[1].w * local.y + proj.V(0, 3) * local.x + proj.r[2].w * local.z + proj.V(3, 3);
    Vec4 clip; clip.x = rx; clip.y = ry; clip.z = rz; clip.w = rw;
    return clip;
}
__forceinline Vec4 Transform(const Vec4& local, const Mat4& proj) {
    Vec4 clip;
    clip.x = proj.r[1].x * local.y + proj.r[0].x * local.x + proj.V(2, 0) * local.z + proj.V(3, 0) * local.w;
    clip.y = proj.r[1].y * local.y + proj.r[0].y * local.x + proj.r[2].y * local.z + proj.r[3].y * local.w;
    clip.z = proj.r[1].z * local.y + proj.r[0].z * local.x + proj.r[2].z * local.z + proj.r[3].z * local.w;
    clip.w = proj.V(1, 3) * local.y + proj.V(0, 3) * local.x + proj.r[2].w * local.z + proj.r[3].w * local.w;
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
    view.r[0][0] = world.r[0][0];
    view.r[0][1] = world.r[1][0];
    view.r[0][2] = world.r[2][0];
    view.r[1][0] = world.r[0][1];
    view.r[1][1] = world.r[1][1];
    view.r[1][2] = world.r[2][1];
    view.r[2][0] = world.r[0][2];
    view.r[2][1] = world.r[1][2];
    view.r[2][2] = world.r[2][2];
    const float sy = sphere[1];
    const float& sz = sphere[2];
    const float& m20 = view.r[2].x;
    const float& m21 = view.r[2].y;
    const float& m02 = view.r[0].z;
    const float& m22 = view.r[2].z;
    Vec3 center;
    center.x = view.r[1].x * sy + view.r[0].x * sphere[0] + m20 * sz;
    center.y = view.r[1].y * sy + view.r[0].y * sphere[0] + m21 * sz;
    center.z = view.r[1].z * sy + m02 * sphere[0] + m22 * sz;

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

    const Projection* p = projection;
    const Mat4& m = p->matrix;
    Vec4 a = Transform(low, m);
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
