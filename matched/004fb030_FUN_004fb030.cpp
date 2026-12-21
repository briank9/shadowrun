// STATUS: 85.2% improved from 81.1% by knobs joins (Compose m[0].z, b.extent.x/y, two edge minors). Same 0xd0 frame and 6267 bytes; SSE2 register roles differ in face tests 1-3 and Compose load hoisting after the inversion.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
#pragma intrinsic(fabs)

struct Vec3 { float x, y, z;
    Vec3() {}
    Vec3(const Vec3& b) { x = b.x; y = b.y; z = b.z; }
    Vec3& operator=(const Vec3& b) { x = b.x; y = b.y; z = b.z; return *this; }
};
struct Quat { float x, y, z, w; };
extern const float g_two;
struct __declspec(align(16)) Matrix4x3 {
    Vec3 m[4];
    Matrix4x3() {}
    Matrix4x3(const Quat&);
};

__forceinline Matrix4x3::Matrix4x3(const Quat& q) {
    float two = g_two;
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
    m[0].x = xx + ww - yy - zz;
    m[1].x = (xy - wz) * two;
    m[2].x = (wy + zx) * two;
    m[0].y = (wz + xy) * two;
    m[1].y = ww - xx + yy - zz;
    m[2].y = (yz - wx) * two;
    m[0].z = (zx - wy) * two;
    m[1].z = (wx + yz) * two;
    m[2].z = ww - xx - yy + zz;
}

struct Box {
    Vec3 center;
    float pad;
    Quat orientation;
    Vec3 extent;
    int SeparatingAxis(const Box& b) const;
};

extern Matrix4x3* Mat34_InvertRigid(Matrix4x3*, const Matrix4x3*);

inline float Dot(const Vec3& a, const Vec3& b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

__forceinline void Compose(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out.m[0].x = b.m[0].x * a.m[0].x + b.m[0].y * a.m[1].x + b.m[0].z * a.m[2].x;
    out.m[1].x = b.m[1].x * a.m[0].x + b.m[1].y * a.m[1].x + b.m[1].z * a.m[2].x;
    out.m[2].x = b.m[2].x * a.m[0].x + b.m[2].y * a.m[1].x + b.m[2].z * a.m[2].x;
    out.m[3].x = b.m[3].x * a.m[0].x + b.m[3].y * a.m[1].x + b.m[3].z * a.m[2].x + a.m[3].x;
    out.m[0].y = b.m[0].x * a.m[0].y + b.m[0].y * a.m[1].y + b.m[0].z * a.m[2].y;
    out.m[1].y = b.m[1].x * a.m[0].y + b.m[1].y * a.m[1].y + b.m[1].z * a.m[2].y;
    out.m[2].y = b.m[2].x * a.m[0].y + b.m[2].y * a.m[1].y + b.m[2].z * a.m[2].y;
    out.m[3].y = b.m[3].x * a.m[0].y + b.m[3].y * a.m[1].y + b.m[3].z * a.m[2].y + a.m[3].y;
    out.m[0].z = J_(b.m[0].x * a.m[0].z + b.m[0].y * a.m[1].z + b.m[0].z * a.m[2].z);
    out.m[1].z = b.m[1].x * a.m[0].z + b.m[1].y * a.m[1].z + b.m[1].z * a.m[2].z;
    out.m[2].z = b.m[2].x * a.m[0].z + b.m[2].y * a.m[1].z + b.m[2].z * a.m[2].z;
    out.m[3].z = b.m[3].x * a.m[0].z + b.m[3].y * a.m[1].z + b.m[3].z * a.m[2].z + a.m[3].z;
}

// Zero means overlap. A positive result identifies the first separating axis.
// FUNCTION: 004fb030
int Box::SeparatingAxis(const Box& b) const
{
    Matrix4x3 aRot(orientation);
    aRot.m[3] = center;
    Matrix4x3 bRot(b.orientation);
    bRot.m[3] = b.center;

    // Keep the x displacement in a scalar across all six face tests.
    Vec3 delta;
    float dx = aRot.m[3].x - bRot.m[3].x;
    delta.x = dx;
    delta.y = aRot.m[3].y - bRot.m[3].y;
    delta.z = aRot.m[3].z - bRot.m[3].z;
    Matrix4x3 projection;
    float radius;
    float offset;

    // Test each box's face normals.
    projection.m[0].x = fabsf(Dot(aRot.m[0], bRot.m[0]));
    projection.m[0].y = fabsf(Dot(aRot.m[0], bRot.m[1]));
    projection.m[0].z = fabsf(Dot(aRot.m[0], bRot.m[2]));
    float ax = extent.x;
    float bx = J_(b.extent.x);
    float by = J_(b.extent.y);
    float bz = b.extent.z;
    radius = ax + bx * projection.m[0].x + by * projection.m[0].y + bz * projection.m[0].z;
    offset = dx * aRot.m[0].x + delta.y * aRot.m[0].y + delta.z * aRot.m[0].z;
    if (offset > radius || offset < -radius) return 1;

    projection.m[1].x = fabsf(Dot(aRot.m[1], bRot.m[0]));
    projection.m[1].y = fabsf(Dot(aRot.m[1], bRot.m[1]));
    projection.m[1].z = fabsf(Dot(aRot.m[1], bRot.m[2]));
    float ay = extent.y;
    radius = ay + bx * projection.m[1].x + by * projection.m[1].y + bz * projection.m[1].z;
    offset = dx * aRot.m[1].x + delta.y * aRot.m[1].y + delta.z * aRot.m[1].z;
    if (offset > radius || offset < -radius) return 2;

    projection.m[2].x = fabsf(Dot(aRot.m[2], bRot.m[0]));
    projection.m[2].y = fabsf(Dot(aRot.m[2], bRot.m[1]));
    projection.m[2].z = fabsf(Dot(aRot.m[2], bRot.m[2]));
    float az = extent.z;
    radius = az + bx * projection.m[2].x + by * projection.m[2].y + bz * projection.m[2].z;
    offset = dx * aRot.m[2].x + delta.y * aRot.m[2].y + delta.z * aRot.m[2].z;
    if (offset > radius || offset < -radius) return 3;

    radius = bx + ax * projection.m[0].x + ay * projection.m[1].x + az * projection.m[2].x;
    offset = dx * bRot.m[0].x + delta.y * bRot.m[0].y + delta.z * bRot.m[0].z;
    if (offset > radius || offset < -radius) return 4;

    radius = by + ax * projection.m[0].y + ay * projection.m[1].y + az * projection.m[2].y;
    offset = dx * bRot.m[1].x + delta.y * bRot.m[1].y + delta.z * bRot.m[1].z;
    if (offset > radius || offset < -radius) return 5;

    radius = bz + ax * projection.m[0].z + ay * projection.m[1].z + az * projection.m[2].z;
    offset = dx * bRot.m[2].x + delta.y * bRot.m[2].y + delta.z * bRot.m[2].z;
    if (offset > radius || offset < -radius) return 6;

    // Express the second box in this box's frame for the nine edge cross products.
    Matrix4x3& inv = projection;
    Matrix4x3& relative = aRot;
    Mat34_InvertRigid(&inv, &aRot);
    Compose(relative, inv, bRot);
    const Vec3& u = relative.m[0];
    const Vec3& v = relative.m[1];
    const Vec3& w = relative.m[2];
    const Vec3& t = relative.m[3];

    // Reuse the two consumed matrices for the absolute minors and axis components.
    projection.m[1].x = fabsf(u.y * w.z - u.z * w.y);
    projection.m[2].x = fabsf(u.y * v.z - u.z * v.y);
    bRot.m[0].y = fabsf(u.y);
    bRot.m[0].z = fabsf(u.z);
    radius = ay * bRot.m[0].z + az * bRot.m[0].y
           + by * projection.m[2].x + bz * projection.m[1].x;
    offset = u.y * t.z - u.z * t.y;
    if (offset > radius || offset < -radius) return 7;

    projection.m[0].x = fabsf(v.y * w.z - v.z * w.y);
    bRot.m[1].y = fabsf(v.y);
    bRot.m[1].z = fabsf(v.z);
    radius = ay * bRot.m[1].z + az * bRot.m[1].y
           + bx * projection.m[2].x + bz * projection.m[0].x;
    offset = v.y * t.z - v.z * t.y;
    if (offset > radius || offset < -radius) return 8;

    bRot.m[2].y = fabsf(w.y);
    bRot.m[2].z = fabsf(w.z);
    radius = ay * bRot.m[2].z + az * bRot.m[2].y
           + bx * projection.m[1].x + by * projection.m[0].x;
    offset = w.y * t.z - w.z * t.y;
    if (offset > radius || offset < -radius) return 9;

    projection.m[1].y = fabsf(u.x * w.z - u.z * w.x);
    projection.m[2].y = fabsf(u.z * v.x - u.x * v.z);
    bRot.m[0].x = fabsf(u.x);
    radius = ax * bRot.m[0].z + az * bRot.m[0].x
           + by * projection.m[2].y + bz * projection.m[1].y;
    offset = u.z * t.x - u.x * t.z;
    if (offset > radius || offset < -radius) return 10;

    projection.m[0].y = fabsf(v.x * w.z - v.z * w.x);
    bRot.m[1].x = fabsf(v.x);
    radius = ax * bRot.m[1].z + az * bRot.m[1].x
           + bx * projection.m[2].y + bz * projection.m[0].y;
    offset = v.z * t.x - v.x * t.z;
    if (offset > radius || offset < -radius) return 11;

    bRot.m[2].x = fabsf(w.x);
    radius = ax * bRot.m[2].z + az * bRot.m[2].x
           + bx * projection.m[1].y + by * projection.m[0].y;
    offset = w.z * t.x - w.x * t.z;
    if (offset > radius || offset < -radius) return 12;

    projection.m[1].z = fabsf(J_(u.x * w.y - u.y * w.x));
    projection.m[2].z = J_(fabsf(u.x * v.y - u.y * v.x));
    radius = ax * bRot.m[0].y + ay * bRot.m[0].x
           + by * projection.m[2].z + bz * projection.m[1].z;
    offset = u.x * t.y - u.y * t.x;
    if (offset > radius || offset < -radius) return 13;

    projection.m[0].z = fabsf(v.x * w.y - v.y * w.x);
    radius = ax * bRot.m[1].y + ay * bRot.m[1].x
           + bx * projection.m[2].z + bz * projection.m[0].z;
    offset = v.x * t.y - v.y * t.x;
    if (offset > radius || offset < -radius) return 14;

    radius = ax * bRot.m[2].y + ay * bRot.m[2].x
           + bx * projection.m[1].z + by * projection.m[0].z;
    offset = w.x * t.y - w.y * t.x;
    if (offset > radius || offset < -radius) return 15;

    return 0;
}
