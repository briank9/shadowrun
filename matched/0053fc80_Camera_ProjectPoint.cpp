// STATUS: 94.7% Same length, SSE2 conversion order and first viewport products differ
struct Vec3 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
struct __declspec(align(16)) Mat3 { Vec3 r[3], t; };
struct Mat4 { Vec4 r[4]; };
struct Projection { Mat4 matrix; char pad[0x14]; float nearZ; };

__forceinline void InvertRigid(Mat3& d, const Mat3& s)
{
    d.r[0].x = s.r[0].x;
    d.r[0].y = s.r[1].x;
    d.r[0].z = s.r[2].x;
    d.r[1].x = s.r[0].y;
    d.r[1].y = s.r[1].y;
    d.r[1].z = s.r[2].y;
    d.r[2].x = s.r[0].z;
    d.r[2].y = s.r[1].z;
    d.r[2].z = s.r[2].z;
    d.t.x = -s.t.x * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
    d.t.y = -s.t.x * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
    d.t.z = -s.t.x * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
}

__forceinline Vec4 Transform(const Vec3& local, const Mat4& proj) {
    Vec4 clip;
    clip.x = proj.r[1].x * local.y + proj.r[0].x * local.x + proj.r[2].x * local.z + proj.r[3].x;
    clip.y = proj.r[1].y * local.y + proj.r[0].y * local.x + proj.r[2].y * local.z + proj.r[3].y;
    clip.z = proj.r[1].z * local.y + proj.r[0].z * local.x + proj.r[2].z * local.z + proj.r[3].z;
    clip.w = proj.r[1].w * local.y + proj.r[0].w * local.x + proj.r[2].w * local.z + proj.r[3].w;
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
    bool ProjectPoint(const Vec3& p, Vec3& screen) const;
};

// FUNCTION: 0053fc80
bool Camera::ProjectPoint(const Vec3& p, Vec3& screen) const
{
    Mat3 view;
    InvertRigid(view, world);
    Vec3 local;
    local.x = p.y * view.r[1].x + p.x * view.r[0].x + p.z * view.r[2].x + view.t.x;
    local.y = p.y * view.r[1].y + p.x * view.r[0].y + p.z * view.r[2].y + view.t.y;
    local.z = p.y * view.r[1].z + p.x * view.r[0].z + p.z * view.r[2].z + view.t.z;
    if (local.z < projection->nearZ) return false;
    const Mat4& proj = projection->matrix;
    Vec4 clip = Transform(local, proj);
    Vec4 projected;
    projected.x = viewport.r[0].x * clip.x + viewport.r[1].x * clip.y + viewport.r[2].x * clip.z + viewport.r[3].x * clip.w;
    projected.y = viewport.r[0].y * clip.x + viewport.r[1].y * clip.y + viewport.r[2].y * clip.z + viewport.r[3].y * clip.w;
    projected.z = viewport.r[0].z * clip.x + viewport.r[1].z * clip.y + viewport.r[2].z * clip.z + viewport.r[3].z * clip.w;
    projected.w = viewport.r[0].w * clip.x + viewport.r[1].w * clip.y + viewport.r[2].w * clip.z + viewport.r[3].w * clip.w;
    Vec3 result;
    result.x = projected.x / projected.w;
    result.y = projected.y / projected.w;
    result.z = projected.z / projected.w;
    screen.x = result.x;
    screen.y = result.y;
    screen.z = result.z;
    return true;
}
}
