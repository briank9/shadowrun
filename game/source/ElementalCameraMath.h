// Small functions for points, which only the file of the camera uses: the exe has its own copies of them there. All names are ours.
#pragma once

#include <float.h>
#include "ElementalView.h"

// Multiplies a point by a matrix, with 1 as the fourth number of the point.
// INLINE: 0053dea0 ?TransformPoint@@YAAAUVec4@@AAU1@ABUVec3@@ABUMatrix4x4@@@Z
inline Vec4& TransformPoint(Vec4& out, const Vec3& point, const Matrix4x4& matrix)
{
    out.x = point.y * matrix[1][0] + point.x * matrix[0][0] + point.z * matrix[2][0] + matrix[3][0];
    out.y = point.x * matrix[0][1] + point.y * matrix[1][1] + point.z * matrix[2][1] + matrix[3][1];
    out.z = point.x * matrix[0][2] + point.y * matrix[1][2] + point.z * matrix[2][2] + matrix[3][2];
    out.w = point.x * matrix[0][3] + point.y * matrix[1][3] + point.z * matrix[2][3] + matrix[3][3];
    return out;
}
inline void TransformPoint(Vec3& out, const Vec3& point, const Matrix4x3& matrix)
{
    out.x = point.y * matrix[1][0] + point.x * matrix[0][0] + point.z * matrix[2][0] + matrix[3][0];
    out.y = point.y * matrix[1][1] + point.x * matrix[0][1] + point.z * matrix[2][1] + matrix[3][1];
    out.z = point.y * matrix[1][2] + point.x * matrix[0][2] + point.z * matrix[2][2] + matrix[3][2];
}
// Multiplies a vector of four numbers by a matrix.
// INLINE: 0053dd00 ?Transform@@YAAAUVec4@@AAU1@ABU1@ABUMatrix4x4@@@Z
inline Vec4& Transform(Vec4& out, const Vec4& v, const Matrix4x4& matrix)
{
    out.x = matrix[0][0] * v.x + matrix[1][0] * v.y + matrix[2][0] * v.z + matrix[3][0] * v.w;
    out.y = matrix[0][1] * v.x + matrix[1][1] * v.y + matrix[2][1] * v.z + matrix[3][1] * v.w;
    out.z = matrix[0][2] * v.x + matrix[1][2] * v.y + matrix[2][2] * v.z + matrix[3][2] * v.w;
    out.w = matrix[0][3] * v.x + matrix[1][3] * v.y + matrix[2][3] * v.z + matrix[3][3] * v.w;
    return out;
}

// The direction of the z axis.
// INLINE: 0053d3b0 ?ZAxis@@YAABUVec3@@XZ
inline const Vec3& ZAxis()
{
    static const Vec3 axis(0.0f, 0.0f, 1.0f);                          // 0x0127992c
    return axis;
}
// The direction against the z axis.
// INLINE: 0053d3f0 ?MinusZAxis@@YAABUVec3@@XZ
inline const Vec3& MinusZAxis()
{
    static const Vec3 axis(-0.0f, -0.0f, -1.0f);                       // 0x0127993c
    return axis;
}

// Turns a direction.
// INLINE: 0053dc10 ?Transform@@YAAAUVec3@@AAU1@ABU1@ABUMatrix3x3@@@Z
inline Vec3& Transform(Vec3& out, const Vec3& v, const Matrix3x3& matrix)
{
    out.x = matrix.y.x * v.y + matrix.x.x * v.x + matrix.z.x * v.z;
    out.y = matrix.x.y * v.x + matrix.y.y * v.y + matrix.z.y * v.z;
    out.z = matrix.x.z * v.x + matrix.y.z * v.y + matrix.z.z * v.z;
    return out;
}

inline Vec3 Sum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }

// A box as its two corners. So it takes in nothing; the first point that is added makes it a box.
inline void MakeEmpty(Vec3& low, Vec3& high)
{
    low.x = FLT_MAX;
    low.y = FLT_MAX;
    low.z = FLT_MAX;
    high.x = -FLT_MAX;
    high.y = -FLT_MAX;
    high.z = -FLT_MAX;
}
// Makes a box, given by its two corners, just large enough to hold a point as well.
// INLINE: 0053d150 ?AddPoint@@YAXABUVec3@@AAU1@1@Z
inline void AddPoint(const Vec3& point, Vec3& low, Vec3& high)
{
    if (point.x < low.x)
        low.x = point.x;
    if (point.y < low.y)
        low.y = point.y;
    if (point.z < low.z)
        low.z = point.z;
    if (point.x > high.x)
        high.x = point.x;
    if (point.y > high.y)
        high.y = point.y;
    if (point.z > high.z)
        high.z = point.z;
}
// INSTANTIATE: Vec3& (*g_useTransform)(Vec3&, const Vec3&, const Matrix3x3&) = &Transform;
