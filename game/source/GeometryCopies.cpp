// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GeometryCopies.cpp - the name is ours, the exe does not give the original one away.
// Calculations with points, planes and matrices at 0x004f93d0-0x004fd1d9 in the exe. Nobody calls these: the sectors and the tree of a
// level have the code in place, and the linker kept the copies.
#include "ElementalView.h"

// The plane in another space. The matrix is the inverse of the one for points.
// FUNCTION: 004f93d0 ?Transform@@YAAAUPlane@Elemental@@AAU12@ABU12@ABUMatrix4x3@@@Z
Elemental::Plane& Transform(Elemental::Plane& out, const Elemental::Plane& plane, const Matrix4x3& inverse)
{
    const float* m = inverse[0];
    float y = plane.m_y;
    const float& x = plane.m_x;
    const float& z = plane.m_z;
    double sumX = (double)m[3] * y + (double)x * m[0] + (double)m[6] * z;
    double sumY = (double)m[1] * x + (double)m[4] * y + (double)m[7] * z;
    double sumZ = (double)m[2] * x + (double)m[5] * y + (double)m[8] * z;
    float outX = (float)sumX;
    float outY = (float)sumY;
    float outZ = (float)sumZ;
    out.m_x = outX;
    out.m_y = outY;
    out.m_z = outZ;
    out.m_distance = plane.m_distance - m[9] * outX - m[10] * outY - m[11] * outZ;
    return out;
}

// The cross product of two vectors.
// FUNCTION: 004faa60 ?SetCross@@YAAAUVec3@@AAU1@ABU1@1@Z
Vec3& SetCross(Vec3& out, const Vec3& a, const Vec3& b)
{
    out.x = a.y * b.z - a.z * b.y;
    out.y = a.z * b.x - a.x * b.z;
    out.z = b.y * a.x - b.x * a.y;
    return out;
}

// First a and then b.
// FUNCTION: 004fac50 ?SetProduct@@YAAAUMatrix4x3@@AAU1@ABU1@1@Z
Matrix4x3& SetProduct(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    out[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    out[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    out[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b[3][0];
    out[0][1] = b[1][1] * a[0][1] + b[0][1] * a[0][0] + b[2][1] * a[0][2];
    out[1][1] = b[0][1] * a[1][0] + b[1][1] * a[1][1] + b[2][1] * a[1][2];
    out[2][1] = b[0][1] * a[2][0] + b[1][1] * a[2][1] + b[2][1] * a[2][2];
    out[3][1] = b[0][1] * a[3][0] + b[1][1] * a[3][1] + b[2][1] * a[3][2] + b[3][1];
    out[0][2] = b[1][2] * a[0][1] + b[0][2] * a[0][0] + b[2][2] * a[0][2];
    out[1][2] = a[1][0] * b[0][2] + b[1][2] * a[1][1] + b[2][2] * a[1][2];
    out[2][2] = a[2][0] * b[0][2] + b[1][2] * a[2][1] + b[2][2] * a[2][2];
    out[3][2] = a[3][0] * b[0][2] + b[1][2] * a[3][1] + b[2][2] * a[3][2] + b[3][2];
    return out;
}

// A point between two others: part 0 is the first one, 1 the second one.
struct PointBetween : public Vec3
{
    PointBetween(const Vec3& a, const Vec3& b, float part);
};
// FUNCTION: 004fab70 ??0PointBetween@@QAE@ABUVec3@@0M@Z
PointBetween::PointBetween(const Vec3& a, const Vec3& b, float part)
{
    float rest = g_one - part;
    x = a.x * rest + b.x * part;
    y = a.y * rest + b.y * part;
    z = a.z * rest + b.z * part;
}

// Moves and turns a point by a matrix.
// FUNCTION: 004fcf20 ?Transform@@YAAAUVec3@@AAU1@ABU1@ABUMatrix4x3@@@Z
Vec3& Transform(Vec3& out, const Vec3& point, const Matrix4x3& matrix)
{
    const float* m = matrix[0];
    out.x = m[3] * point.y + m[0] * point.x + m[6] * point.z + m[9];
    out.y = m[1] * point.x + m[4] * point.y + m[7] * point.z + m[10];
    out.z = m[2] * point.x + m[5] * point.y + m[8] * point.z + m[11];
    return out;
}

// From the world into the space of the matrix.
// FUNCTION: 004fd040 ?TransformBack@@YAAAUVec3@@AAU1@ABU1@ABUMatrix4x3@@@Z
Vec3& TransformBack(Vec3& out, const Vec3& point, const Matrix4x3& matrix)
{
    const Vec3& position = matrix.position;
    const Vec3& v = point;
    for (int i = 0; i < 3; i++)
    {
        const Vec3& row = (&matrix.x)[i];
        double sum = (double)row.x * v.x;
        sum += (double)row.y * v.y;
        sum += (double)row.z * v.z;
        sum -= (double)position.x * row.x;
        sum -= (double)position.y * row.y;
        sum -= (double)position.z * row.z;
        (&out.x)[i] = (float)sum;
    }
    return out;
}
