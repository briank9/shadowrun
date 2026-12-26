// STATUS: 98.0% Same frame and 6267 bytes, 26 rows. Left: operand order of the first three edge tests (rows 864 to 977, 1019, 1166 to 1177) and one load order (829): the extents need symbol numbers between minors.x, |u.y|, |u.z| and the other minors and absolute values.
// DOES: [Math] Separating axis test of two oriented boxes: 0 when they overlap, else 1 to 15 for the first separating axis (3 + 3 face normals, 9 edge cross products).
// NOTE: The three J_() joins only steer operand order; without them the file scores 95.4%.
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
    out.m[0].z = b.m[0].x * a.m[0].z + b.m[0].y * a.m[1].z + b.m[0].z * a.m[2].z;
    out.m[1].z = b.m[1].x * a.m[0].z + b.m[1].y * a.m[1].z + b.m[1].z * a.m[2].z;
    out.m[2].z = b.m[2].x * a.m[0].z + b.m[2].y * a.m[1].z + b.m[2].z * a.m[2].z;
    out.m[3].z = b.m[3].x * a.m[0].z + b.m[3].y * a.m[1].z + b.m[3].z * a.m[2].z + a.m[3].z;
}

// The nine edge cross products, with the second box expressed in the frame of the first.
static __forceinline int TestEdges(const Matrix4x3& relative, float ax, float ay, float az, float bx, float by, float bz)
{
    float radius;
    float offset;
    Matrix4x3 minors;
    Matrix4x3 absolute;
    const Vec3& u = relative.m[0];
    const Vec3& v = relative.m[1];
    const Vec3& w = relative.m[2];
    const Vec3& t = relative.m[3];

    // Absolute minors, and the absolute components of the relative axes in bRot.
    minors.m[1].x = fabsf(u.y * w.z - u.z * w.y);
    minors.m[2].x = fabsf(u.y * v.z - u.z * v.y);
    absolute.m[0].y = fabsf(u.y);
    absolute.m[0].z = fabsf(u.z);
    radius = ay * absolute.m[0].z + az * absolute.m[0].y
           + by * minors.m[2].x + bz * minors.m[1].x;
    offset = u.y * t.z - u.z * t.y;
    if (offset > radius || offset < -radius) return 7;

    minors.m[0].x = fabsf(v.y * w.z - v.z * w.y);
    absolute.m[1].y = fabsf(v.y);
    absolute.m[1].z = fabsf(v.z);
    radius = ay * absolute.m[1].z + az * absolute.m[1].y
           + bx * minors.m[2].x + bz * minors.m[0].x;
    offset = v.y * t.z - v.z * t.y;
    if (offset > radius || offset < -radius) return 8;

    absolute.m[2].y = fabsf(w.y);
    absolute.m[2].z = fabsf(w.z);
    radius = ay * absolute.m[2].z + az * absolute.m[2].y
           + bx * minors.m[1].x + by * minors.m[0].x;
    offset = w.y * t.z - w.z * t.y;
    if (offset > radius || offset < -radius) return 9;

    minors.m[2].y = fabsf(u.z * v.x - u.x * v.z);
    minors.m[1].y = fabsf(u.x * w.z - u.z * w.x);
    absolute.m[0].x = fabsf(u.x);
    radius = ax * absolute.m[0].z + az * absolute.m[0].x
           + by * minors.m[2].y + bz * minors.m[1].y;
    offset = u.z * t.x - u.x * t.z;
    if (offset > radius || offset < -radius) return 10;

    minors.m[0].y = fabsf(v.z * w.x - v.x * w.z);
    absolute.m[1].x = fabsf(v.x);
    radius = ax * absolute.m[1].z + az * absolute.m[1].x
           + bx * minors.m[2].y + bz * minors.m[0].y;
    offset = v.z * t.x - v.x * t.z;
    if (offset > radius || offset < -radius) return 11;

    absolute.m[2].x = fabsf(w.x);
    radius = ax * absolute.m[2].z + az * absolute.m[2].x
           + bx * minors.m[1].y + by * minors.m[0].y;
    offset = w.z * t.x - w.x * t.z;
    if (offset > radius || offset < -radius) return 12;

    minors.m[2].z = fabsf(u.x * v.y - u.y * v.x);
    minors.m[1].z = fabsf(u.x * w.y - u.y * w.x);
    radius = ax * absolute.m[0].y + ay * absolute.m[0].x
           + by * minors.m[2].z + bz * minors.m[1].z;
    offset = u.x * t.y - u.y * t.x;
    if (offset > radius || offset < -radius) return 13;

    minors.m[0].z = fabsf(v.x * w.y - v.y * w.x);
    radius = ax * absolute.m[1].y + ay * absolute.m[1].x
           + bx * minors.m[2].z + bz * minors.m[0].z;
    offset = v.x * t.y - v.y * t.x;
    if (offset > radius || offset < -radius) return 14;

    radius = ax * absolute.m[2].y + ay * absolute.m[2].x
           + bx * minors.m[1].z + by * minors.m[0].z;
    offset = w.x * t.y - w.y * t.x;
    if (offset > radius || offset < -radius) return 15;

    return 0;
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
    float radius;
    float offset;

    float ax, ay, az, bx, by, bz;
    Matrix4x3 relative;
    {
    Matrix4x3 projection;
    // Test each box's face normals.
    projection.m[0].x = fabsf(Dot(aRot.m[0], bRot.m[0]));
    projection.m[0].y = fabsf(Dot(aRot.m[0], bRot.m[1]));
    projection.m[0].z = fabsf(Dot(aRot.m[0], bRot.m[2]));
    bx = J_(b.extent.x);
    ax = extent.x;
    by = J_(b.extent.y);
    bz = J_(b.extent.z);
    radius = ax + bx * projection.m[0].x + by * projection.m[0].y + bz * projection.m[0].z;
    offset = dx * aRot.m[0].x + delta.y * aRot.m[0].y + delta.z * aRot.m[0].z;
    if (offset > radius || offset < -radius) return 1;

    projection.m[1].x = fabsf(Dot(aRot.m[1], bRot.m[0]));
    projection.m[1].y = fabsf(Dot(aRot.m[1], bRot.m[1]));
    projection.m[1].z = fabsf(Dot(aRot.m[1], bRot.m[2]));
    ay = extent.y;
    radius = ay + bx * projection.m[1].x + by * projection.m[1].y + bz * projection.m[1].z;
    offset = dx * aRot.m[1].x + delta.y * aRot.m[1].y + delta.z * aRot.m[1].z;
    if (offset > radius || offset < -radius) return 2;

    projection.m[2].x = fabsf(Dot(aRot.m[2], bRot.m[0]));
    projection.m[2].y = fabsf(Dot(aRot.m[2], bRot.m[1]));
    projection.m[2].z = fabsf(Dot(aRot.m[2], bRot.m[2]));
    az = extent.z;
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

    }
    {
    // Express the second box in this box's frame for the nine edge cross products.
    Matrix4x3 inv;
    Mat34_InvertRigid(&inv, &aRot);
    Compose(relative, inv, bRot);
    }
    return TestEdges(relative, ax, ay, az, bx, by, bz);
}
