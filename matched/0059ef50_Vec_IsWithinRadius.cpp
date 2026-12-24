// STATUS: MATCH
// DOES: [Map] Tells whether a point lies in one of the boxes of an area, with a margin around them.
// NAME: gaia::AreaOfOperation::BoxesContain
#include <math.h>
struct Quat { float x, y, z, w; };
extern const float g_two;
extern const float g_zero;
struct __declspec(align(16)) Matrix4x3 {
    float m[4][3];
    Matrix4x3(const Quat&);
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
    float zero = g_zero;
    const float xy = q.x * q.y;
    const float yz = q.z * q.y;
    const float zx = q.z * q.x;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    const float ww = q.w * q.w;
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    m[0][0] = xx + ww - yy - zz;
    m[1][0] = (xy - wz) * two;
    m[2][0] = (wy + zx) * two;
    m[0][1] = (wz + xy) * two;
    m[1][1] = ww - xx + yy - zz;
    m[2][1] = (yz - wx) * two;
    m[0][2] = (zx - wy) * two;
    m[1][2] = (wx + yz) * two;
    m[2][2] = ww - xx - yy + zz;
    m[3][0] = zero;
    m[3][1] = zero;
    m[3][2] = zero;
}
struct Vec3 { float x, y, z; };
struct Box {
    Vec3 center;
    int pad;
    Quat rotation;
    Vec3 extent;
    __forceinline float Project(const Vec3& p, const float* row) const {
        return p.x*row[0] + p.y*row[1] + p.z*row[2] - center.x*row[0] - center.y*row[1] - center.z*row[2];
    }
    __forceinline bool Contains(const Vec3& p, float radius) const {
        Matrix4x3 rot(rotation);
        Vec3 d;
        d.x = Project(p, rot.m[0]);
        d.y = Project(p, rot.m[1]);
        d.z = Project(p, rot.m[2]);
        return fabsf(d.x) <= (double)extent.x + radius && fabsf(d.y) <= (double)extent.y + radius && fabsf(d.z) <= (double)extent.z + radius;
    }
};
struct Boxes { int pad; Box** begin; Box** end; };

// FUNCTION: 0059ef50
bool Vec_IsWithinRadius(const Boxes& boxes, const Vec3& p, float radius)
{
    for (Box** it = boxes.begin; it != boxes.end; ++it)
        if ((*it)->Contains(p, radius)) return true;
    return false;
}
