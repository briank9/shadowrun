// STATUS: MATCH
// DOES: [Rendering] Finds the screen-space box around an upright cylinder (centre, half height, radius) by projecting eight of its rim points; returns how many of them are in front of the camera.
// NAME: Elemental::Camera::ProjectCylinderBounds
// NOTE: ProjectPoint (0053fc80) is defined here so that cl sees it leaves edx alone, as in 00541220.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>
#include <float.h>
#pragma intrinsic(sqrt)


struct Vec3 {
    float x, y, z;
    __forceinline Vec3() {}
    __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline Vec3 operator*(float s) const { return Vec3(x * s, y * s, z * s); }
    __forceinline Vec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    __forceinline Vec3 Normalized() const { float inv = 1.0f / (float)sqrt(x * x + y * y + z * z); return *this * inv; }
    __forceinline Vec3 cross(const Vec3& o) const {
        return Vec3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x);
    }
    static __forceinline const Vec3& UnitY() {
        static Vec3 u(0.0f, 1.0f, 0.0f);
        return u;
    }
};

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

__forceinline Vec4 Xf4(const Vec4& c, const Mat4& m) {
    Vec4 o;
    o.x = m.r[0].x * c.x + m.r[1].x * c.y + m.r[2].x * c.z + m.r[3].x * c.w;
    o.y = m.r[0].y * c.x + m.r[1].y * c.y + m.r[2].y * c.z + m.r[3].y * c.w;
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
    int ProjectCylinderBounds(const Vec3& center, float halfHeight, float radius, Vec3* outMin, Vec3* outMax);
};

__declspec(noinline) bool Camera::ProjectPoint(const Vec3& p, Vec3& screen) const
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

// FUNCTION: 00541320
int Camera::ProjectCylinderBounds(const Vec3& center, float halfHeight, float radius, Vec3* outMin, Vec3* outMax)
{
    Vec3 delta(center.x - world.t.x, 0.0f, center.z - world.t.z);
    Vec3 dir = delta.Normalized();
    Vec3 right = dir.cross(Vec3::UnitY());
    dir *= radius;
    right *= radius;
    Vec3 up = Vec3::UnitY() * halfHeight;

    Vec3 pts[8] = {
        center + dir + up, center - dir + up, center + right + up, center - right + up,
        center + dir - up, center - dir - up, center + right - up, center - right - up
    };

    outMin->x = FLT_MAX; outMin->y = FLT_MAX; outMin->z = FLT_MAX;
    outMax->x = -FLT_MAX; outMax->y = -FLT_MAX; outMax->z = -FLT_MAX;

    int count = 0;
    for (int i = 0; i < 8; ++i) {
        Vec3 proj;
        if (ProjectPoint(pts[i], proj)) {
            if (proj.x < outMin->x) outMin->x = proj.x;
            if (proj.y < outMin->y) outMin->y = proj.y;
            if (proj.z < outMin->z) outMin->z = proj.z;
            if (proj.x > outMax->x) outMax->x = proj.x;
            if (proj.y > outMax->y) outMax->y = proj.y;
            if (proj.z > outMax->z) outMax->z = proj.z;
            ++count;
        }
    }
    return count;
}
}
