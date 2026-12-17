// STATUS: 99.4% knobs joins J_(s.r[k].y) on the 3 view.r[1] stores + J_ on viewport o.y fix all code; only slots differ: the joined r[1] temps spill to [esp+4..c] instead of staying in view at [esp+0x1c..0x24], so projected.y spills to +0xc not +4 (Pad/pin/volatile/named/Vec3-temp/by-value Inv forms all worse)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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
    d.r[1].x = J_(s.r[0].y);
    d.r[1].y = J_(s.r[1].y);
    d.r[1].z = J_(s.r[2].y);
    d.r[2].x = s.r[0].z;
    d.r[2].y = s.r[1].z;
    d.r[2].z = s.r[2].z;
    d.t.x = -s.t.x * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
    d.t.y = -s.t.x * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
    d.t.z = -s.t.x * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
}

__forceinline float Pad(float a){ float q = a; return q; }
__forceinline Vec4 Xf4(const Vec4& c, const Mat4& m) {
    Vec4 o;
    o.x = m.r[0].x * c.x + m.r[1].x * c.y + m.r[2].x * c.z + m.r[3].x * c.w;
    o.y = J_(m.r[0].y * c.x + m.r[1].y * c.y + m.r[2].y * c.z + m.r[3].y * c.w);
    o.z = m.r[0].z * c.x + m.r[1].z * c.y + m.r[2].z * c.z + m.r[3].z * c.w;
    o.w = m.r[0].w * c.x + m.r[1].w * c.y + m.r[2].w * c.z + m.r[3].w * c.w;
    return o;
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
    Vec4 projected = Xf4(clip, viewport);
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
