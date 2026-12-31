// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrientedBox.cpp - the name is ours, the exe does not give the original one away.
// Turned boxes against points, planes and each other, at 0x004f94f0-0x004ffa5f in the exe, between the functions of the sectors.
#include "BoxAxes.h"
#include "ElementalView.h"
#include "PlaneMath.h"

// The part of a that lies in the direction b.
static inline float DotProduct(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

namespace Elemental
{
// FUNCTION: 004f94f0 ?GetDistanceToBall@Plane@Elemental@@QBEMABUVec4@@@Z
float Plane::GetDistanceToBall(const Vec4& ball) const
{
    float distance = m_y * ball.y + m_x * ball.x + m_z * ball.z + m_distance;
    float radius = ball.w;
    if (distance > radius)
        return distance - radius;
    if (distance < -radius)
        return radius + distance;
    return g_zero;
}

// Looks from inside the box: there the plane is turned, and the corners that are nearest and furthest are known from the signs.
// The plane as somebody sees it who stands in the box.
static __forceinline Plane TransformPlane(const Plane& plane, const BoxAxes& inverse)
{
    Plane out;
    out.m_x = plane.m_x * inverse.m_rows[0].x + plane.m_y * inverse.m_rows[1].x + plane.m_z * inverse.m_rows[2].x;
    out.m_y = plane.m_x * inverse.m_rows[0].y + plane.m_y * inverse.m_rows[1].y + plane.m_z * inverse.m_rows[2].y;
    out.m_z = plane.m_x * inverse.m_rows[0].z + plane.m_y * inverse.m_rows[1].z + plane.m_z * inverse.m_rows[2].z;
    out.m_distance = plane.m_distance - inverse.m_rows[3].x * out.m_x - inverse.m_rows[3].y * out.m_y - inverse.m_rows[3].z * out.m_z;
    return out;
}

// FUNCTION: 004f95b0 ?GetDistanceToBox@Plane@Elemental@@QBEMABUOrientedBox@@@Z
float Plane::GetDistanceToBox(const OrientedBox& box) const
{
    BoxAxes rotation(box.rotation);
    BoxAxes inverse;
    inverse.m_rows[2].x = rotation.m_rows[0].z;
    inverse.m_rows[2].z = rotation.m_rows[2].z;
    inverse.m_rows[1].x = rotation.m_rows[0].y;
    inverse.m_rows[0].z = rotation.m_rows[2].x;
    inverse.m_rows[0].y = rotation.m_rows[1].x;
    inverse.m_rows[1].z = rotation.m_rows[2].y;
    inverse.m_rows[2].y = rotation.m_rows[1].z;
    inverse.m_rows[1].y = rotation.m_rows[1].y;
    inverse.m_rows[0].x = rotation.m_rows[0].x;
    Vec3 center = box.center;
    float x = -center.x;
    Vec3& position = inverse.m_rows[3];
    position.x = x * inverse.m_rows[0].x - center.y * inverse.m_rows[1].x - center.z * inverse.m_rows[2].x;
    position.y = x * inverse.m_rows[0].y - center.y * inverse.m_rows[1].y - center.z * inverse.m_rows[2].y;
    position.z = x * inverse.m_rows[0].z - center.y * inverse.m_rows[1].z - center.z * inverse.m_rows[2].z;
    Plane local = TransformPlane(*this, inverse);
    const Vec3& normal = local.GetNormal();
    const float& distance = local.m_distance;
    Vec3 near = box.extent;
    Vec3 far = box.extent;
    float zero = g_zero;
    if (normal.x > zero)
        near.x = -near.x;
    else
        far.x = -far.x;
    if (normal.y > zero)
        near.y = -near.y;
    else
        far.y = -far.y;
    if (normal.z > zero)
        near.z = -near.z;
    else
        far.z = -far.z;
    float result;
    {
        double sum = normal.y * far.y;
        sum += normal.x * far.x;
        sum += normal.z * far.z;
        sum += distance;
        result = (float)sum;
    }
    if (result < zero)
        return result;
    {
        double sum = normal.y * near.y;
        sum += normal.x * near.x;
        sum += normal.z * near.z;
        sum += distance;
        result = (float)sum;
    }
    if (result > zero)
        return result;
    return zero;
}

// FUNCTION: 004fd420 ?GetDistanceToFarCorner@Plane@Elemental@@QBEMABUVec3@@ABUMatrix4x3@@0@Z
float Plane::GetDistanceToFarCorner(const Vec3& center, const Matrix4x3& rotation, const Vec3& halfSize) const
{
    const Vec3& normal = GetNormal();
    float y = normal.y;
    float x = normal.x;
    float z = normal.z;
    float distance = center.x * x + center.y * y + center.z * z + m_distance;
    float result = fabsf(rotation.x.x * x + rotation.x.y * y + rotation.x.z * z) * halfSize.x + distance;
    const float& y2 = normal.y;                                        // the exe loads these two again
    const float& z2 = normal.z;
    result += fabsf(rotation.y.x * x + rotation.y.y * y2 + rotation.y.z * z2) * halfSize.y;
    result += fabsf(rotation.z.x * x + rotation.z.y * y2 + rotation.z.z * z2) * halfSize.z;
    return result;
}

// FUNCTION: 004fd1e0 ?SetFromPoints@Plane@Elemental@@QAE_NABUVec3@@00@Z
bool Plane::SetFromPoints(const Vec3& a, const Vec3& b, const Vec3& c)
{
    m_distance = g_zero;
    Vec3 first = GetDifference(b, a);
    Vec3 second = GetDifference(c, b);
    PlaneMath::Direction normal(first, second);
    float length = sqrtf(normal.Dot(normal));
    if (IsNear(length, g_zero))
        return false;
    float scale = g_one / length;
    m_x = normal.x * scale;
    m_y = normal.y * scale;
    m_z = normal.z * scale;
    m_distance = -((const PlaneMath::Direction&)a).Dot(GetNormal());
    return true;
}
}

// The same as Multiply of GameMath.h: first a, then b. cl reads the numbers in the order of the exe only when the rows of the first matrix
// are reached through a pointer.
static __forceinline void MultiplyByRows(BoxAxes& out, const BoxAxes& a, const BoxAxes& b)
{
    const Vec3* rows = a.m_rows;
    out.m_rows[0].x = rows[0].x * b.m_rows[0].x + rows[0].y * b.m_rows[1].x + rows[0].z * b.m_rows[2].x;
    out.m_rows[1].x = rows[1].x * b.m_rows[0].x + rows[1].y * b.m_rows[1].x + rows[1].z * b.m_rows[2].x;
    out.m_rows[2].x = rows[2].x * b.m_rows[0].x + rows[2].y * b.m_rows[1].x + rows[2].z * b.m_rows[2].x;
    out.m_rows[3].x = rows[3].x * b.m_rows[0].x + rows[3].y * b.m_rows[1].x + rows[3].z * b.m_rows[2].x + b.m_rows[3].x;
    out.m_rows[0].y = rows[0].x * b.m_rows[0].y + rows[0].y * b.m_rows[1].y + rows[0].z * b.m_rows[2].y;
    out.m_rows[1].y = rows[1].x * b.m_rows[0].y + rows[1].y * b.m_rows[1].y + rows[1].z * b.m_rows[2].y;
    out.m_rows[2].y = rows[2].x * b.m_rows[0].y + rows[2].y * b.m_rows[1].y + rows[2].z * b.m_rows[2].y;
    out.m_rows[3].y = rows[3].x * b.m_rows[0].y + rows[3].y * b.m_rows[1].y + rows[3].z * b.m_rows[2].y + b.m_rows[3].y;
    out.m_rows[0].z = rows[0].x * b.m_rows[0].z + rows[0].y * b.m_rows[1].z + rows[0].z * b.m_rows[2].z;
    out.m_rows[1].z = rows[1].x * b.m_rows[0].z + rows[1].y * b.m_rows[1].z + rows[1].z * b.m_rows[2].z;
    out.m_rows[2].z = rows[2].x * b.m_rows[0].z + rows[2].y * b.m_rows[1].z + rows[2].z * b.m_rows[2].z;
    out.m_rows[3].z = rows[3].x * b.m_rows[0].z + rows[3].y * b.m_rows[1].z + rows[3].z * b.m_rows[2].z + b.m_rows[3].z;
}

// The nine directions at right angles to an edge of each box. relative is the place of the second box as the first one sees it.
static __forceinline int FindSeparatingEdges(const BoxAxes& relative, float ax, float ay, float az, float bx, float by, float bz)
{
    float radius;
    float offset;
    BoxAxes minors;
    BoxAxes absolute;
    const Vec3& u = relative.m_rows[0];
    const Vec3& v = relative.m_rows[1];
    const Vec3& w = relative.m_rows[2];
    const Vec3& t = relative.m_rows[3];

    Vec3& n0 = minors.m_rows[0];
    Vec3& n1 = minors.m_rows[1];
    Vec3& n2 = minors.m_rows[2];
    // Absolute minors, and the absolute components of the relative axes in otherPlace.
    n1.x = fabsf(u.y * w.z - u.z * w.y);
    n2.x = fabsf(u.y * v.z - u.z * v.y);
    Vec3& a0 = absolute.m_rows[0];
    a0.y = fabsf(u.y);
    a0.z = fabsf(u.z);
    radius = ay * a0.z + az * a0.y
           + by * n2.x + bz * n1.x;
    offset = u.y * t.z - u.z * t.y;
    if (offset > radius || offset < -radius)
        return 7;

    n0.x = fabsf(v.y * w.z - v.z * w.y);
    absolute.m_rows[1].y = fabsf(v.y);
    absolute.m_rows[1].z = fabsf(v.z);
    radius = ay * absolute.m_rows[1].z + az * absolute.m_rows[1].y
           + bx * n2.x + bz * n0.x;
    offset = v.y * t.z - v.z * t.y;
    if (offset > radius || offset < -radius)
        return 8;

    absolute.m_rows[2].y = fabsf(w.y);
    absolute.m_rows[2].z = fabsf(w.z);
    radius = ay * absolute.m_rows[2].z + az * absolute.m_rows[2].y
           + bx * n1.x + by * n0.x;
    offset = w.y * t.z - w.z * t.y;
    if (offset > radius || offset < -radius)
        return 9;

    n2.y = fabsf(u.z * v.x - u.x * v.z);
    n1.y = fabsf(u.x * w.z - u.z * w.x);
    a0.x = fabsf(u.x);
    radius = ax * a0.z + az * a0.x
           + by * n2.y + bz * n1.y;
    offset = u.z * t.x - u.x * t.z;
    if (offset > radius || offset < -radius)
        return 10;

    n0.y = fabsf(v.z * w.x - v.x * w.z);
    absolute.m_rows[1].x = fabsf(v.x);
    radius = ax * absolute.m_rows[1].z + az * absolute.m_rows[1].x
           + bx * n2.y + bz * n0.y;
    offset = v.z * t.x - v.x * t.z;
    if (offset > radius || offset < -radius)
        return 11;

    absolute.m_rows[2].x = fabsf(w.x);
    radius = ax * absolute.m_rows[2].z + az * absolute.m_rows[2].x
           + bx * n1.y + by * n0.y;
    offset = w.z * t.x - w.x * t.z;
    if (offset > radius || offset < -radius)
        return 12;

    n2.z = fabsf(u.x * v.y - u.y * v.x);
    n1.z = fabsf(u.x * w.y - u.y * w.x);
    radius = (float)(ay * a0.x + (double)(ax * a0.y) + by * n2.z + bz * n1.z);
    offset = u.x * t.y - u.y * t.x;
    if (offset > radius || offset < -radius)
        return 13;

    n0.z = fabsf(v.x * w.y - v.y * w.x);
    radius = ax * absolute.m_rows[1].y + ay * absolute.m_rows[1].x
           + bx * n2.z + bz * n0.z;
    offset = v.x * t.y - v.y * t.x;
    if (offset > radius || offset < -radius)
        return 14;

    radius = ax * absolute.m_rows[2].y + ay * absolute.m_rows[2].x
           + bx * n1.z + by * n0.z;
    offset = w.x * t.y - w.y * t.x;
    if (offset > radius || offset < -radius)
        return 15;

    return 0;
}

// Two boxes do not touch when there is a direction in which one of them ends before the other one begins. It is enough to look at 15 of
// them: the three axes of each box (1 to 6) and what is at right angles to one axis of each (7 to 15).
// FUNCTION: 004fb030 ?FindSeparatingAxis@OrientedBox@@QBEHABU1@@Z
int OrientedBox::FindSeparatingAxis(const OrientedBox& other) const
{
    BoxAxes place(rotation);
    place.m_rows[3] = center;
    BoxAxes otherPlace(other.rotation);
    otherPlace.m_rows[3] = other.center;

    // Keep the x displacement in a scalar across all six face tests.
    Vec3 delta;
    float dx = place.m_rows[3].x - otherPlace.m_rows[3].x;
    delta.x = dx;
    delta.y = place.m_rows[3].y - otherPlace.m_rows[3].y;
    delta.z = place.m_rows[3].z - otherPlace.m_rows[3].z;
    float radius;
    float offset;

    float ax, ay, az, bx, by, bz;
    BoxAxes relative;
    {
    BoxAxes projection;
    Vec3& p1 = projection.m_rows[1];
    Vec3& p2 = projection.m_rows[2];
    // Test each box's face normals.
    projection.m_rows[0].x = fabsf(DotProduct(place.m_rows[0], otherPlace.m_rows[0]));
    projection.m_rows[0].y = fabsf(DotProduct(place.m_rows[0], otherPlace.m_rows[1]));
    projection.m_rows[0].z = fabsf(DotProduct(place.m_rows[0], otherPlace.m_rows[2]));
    bx = other.extent.x;
    ax = extent.x;
    by = other.extent.y;
    bz = other.extent.z;
    radius = ax + bx * projection.m_rows[0].x + by * projection.m_rows[0].y + bz * projection.m_rows[0].z;
    offset = dx * place.m_rows[0].x + delta.y * place.m_rows[0].y + delta.z * place.m_rows[0].z;
    if (offset > radius || offset < -radius)
        return 1;

    p1.x = fabsf(DotProduct(place.m_rows[1], otherPlace.m_rows[0]));
    p1.y = fabsf(DotProduct(place.m_rows[1], otherPlace.m_rows[1]));
    p1.z = fabsf(DotProduct(place.m_rows[1], otherPlace.m_rows[2]));
    ay = extent.y;
    radius = ay + bx * p1.x + by * p1.y + bz * p1.z;
    offset = dx * place.m_rows[1].x + delta.y * place.m_rows[1].y + delta.z * place.m_rows[1].z;
    if (offset > radius || offset < -radius)
        return 2;

    p2.x = fabsf(DotProduct(place.m_rows[2], otherPlace.m_rows[0]));
    p2.y = fabsf(DotProduct(place.m_rows[2], otherPlace.m_rows[1]));
    p2.z = fabsf(DotProduct(place.m_rows[2], otherPlace.m_rows[2]));
    az = extent.z;
    radius = az + bx * p2.x + by * p2.y + bz * p2.z;
    offset = dx * place.m_rows[2].x + delta.y * place.m_rows[2].y + delta.z * place.m_rows[2].z;
    if (offset > radius || offset < -radius)
        return 3;

    radius = bx + ax * projection.m_rows[0].x + ay * p1.x + az * p2.x;
    offset = dx * otherPlace.m_rows[0].x + delta.y * otherPlace.m_rows[0].y + delta.z * otherPlace.m_rows[0].z;
    if (offset > radius || offset < -radius)
        return 4;

    radius = by + ax * projection.m_rows[0].y + ay * p1.y + az * p2.y;
    offset = dx * otherPlace.m_rows[1].x + delta.y * otherPlace.m_rows[1].y + delta.z * otherPlace.m_rows[1].z;
    if (offset > radius || offset < -radius)
        return 5;

    radius = bz + ax * projection.m_rows[0].z + ay * p1.z + az * p2.z;
    offset = dx * otherPlace.m_rows[2].x + delta.y * otherPlace.m_rows[2].y + delta.z * otherPlace.m_rows[2].z;
    if (offset > radius || offset < -radius)
        return 6;

    }
    {
    // Express the second box in this box's frame for the nine edge cross products.
    BoxAxes inv;
    Invert(inv.GetMatrix(), place.GetMatrix());
    MultiplyByRows(relative, otherPlace, inv);
    }
    return FindSeparatingEdges(relative, ax, ay, az, bx, by, bz);
}

// Whether a point lies in the box.
// FUNCTION: 004fd7a0 ?Contains@OrientedBox@@QBE_NABUVec3@@@Z
bool OrientedBox::Contains(const Vec3& p) const
{
    BoxAxes place(rotation);
    place.m_rows[3] = center;
    const Vec3* m = place.m_rows;
    Vec3 local;
    local.x = p.x * m[0].x + p.y * m[0].y + p.z * m[0].z - m[3].x * m[0].x - m[3].y * m[0].y - m[3].z * m[0].z;
    local.y = p.x * m[1].x + p.y * m[1].y + p.z * m[1].z - m[3].x * m[1].x - m[3].y * m[1].y - m[3].z * m[1].z;
    double alongY = (double)p.y * m[2].y;
    local.z = alongY + p.x * m[2].x + p.z * m[2].z - m[3].x * m[2].x - m[3].y * m[2].y - m[3].z * m[2].z;
    return fabsf(local.x) <= extent.x && fabsf(local.y) <= extent.y && fabsf(local.z) <= extent.z;
}

static __forceinline float Choose(float test, float a, float b)
{
    if (test >= g_zero)
        return a;
    return b;
}
// Moves a point that lies outside to the nearest one of the box.
// FUNCTION: 004fdb80 ?MoveInside@OrientedBox@@QBEXAAUVec3@@@Z
void OrientedBox::MoveInside(Vec3& p) const
{
    BoxAxes place(rotation);
    place.m_rows[3] = center;
    const Vec3* m = place.m_rows;
    float local[3];                                                    // no Vec3: its constructor changes the order
    double along0 = p.y * m[0].y;
    local[0] = along0 + p.x * m[0].x + p.z * m[0].z - m[3].x * m[0].x - m[3].y * m[0].y - m[3].z * m[0].z;
    double along1 = p.y * m[1].y;
    local[1] = along1 + p.x * m[1].x + p.z * m[1].z - m[3].x * m[1].x - m[3].y * m[1].y - m[3].z * m[1].z;
    local[2] = p.x * m[2].x + p.y * m[2].y + p.z * m[2].z - m[3].x * m[2].x - m[3].y * m[2].y - m[3].z * m[2].z;
    {
        float clamped = Choose(local[0] - extent.x, extent.x, local[0]);
        local[0] = Choose(local[0] + extent.x, clamped, -extent.x);
    }
    {
        float clamped = Choose(local[1] - extent.y, extent.y, local[1]);
        local[1] = Choose(local[1] + extent.y, clamped, -extent.y);
    }
    {
        float clamped = Choose(local[2] - extent.z, extent.z, local[2]);
        local[2] = Choose(local[2] + extent.z, clamped, -extent.z);
    }
    p.x = m[0].x * local[0] + m[1].x * local[1] + m[2].x * local[2] + m[3].x;
    p.y = m[0].y * local[0] + m[1].y * local[1] + m[2].y * local[2] + m[3].y;
    p.z = m[0].z * local[0] + m[1].z * local[1] + m[2].z * local[2] + m[3].z;
}
