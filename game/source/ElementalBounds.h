// The space that a thing of the graphics library takes up: a ball and a turned box around the same point.
#pragma once

#include "Vec4.h"

inline const Quaternion& NoRotation()
{
    static const Quaternion value(0.0f, 0.0f, 0.0f, 1.0f);                  // 0x01277b60
    return value;
}

// The same as Matrix4x3::SetIdentity, but the values are read only once.
inline Matrix4x3 MakeIdentityMatrix()
{
    Matrix4x3 out;
    float zero = g_zero, one = g_one;
    out.x = Vec3(one, zero, zero);
    out.y = Vec3(zero, one, zero);
    out.z = Vec3(zero, zero, one);
    out.position = Vec3(zero, zero, zero);
    return out;
}

namespace Elemental
{
// All names are ours. In the files it takes 0x30 bytes, the last four of them are only filling.
struct Bounds
{
    Bounds() {}
    Bounds(const Vec4& ball, const Quaternion& rotation, const Vec3& halfSize)
    {
        m_ball = ball;
        m_rotation = rotation;
        m_halfSize = halfSize;
    }
    // The turned box of a place. The ball goes around it.
    Bounds(const Matrix4x3& place, const Vec3& halfSize);              // 0x00548950

    Bounds Get() const { return *this; }                               // 0x0079fe60
    Bounds& Assign(const Bounds& other);                               // 0x005f4bd0  where the exe calls it
    // The smallest one around both.
    void SetUnion(const Bounds& a, const Bounds& b);                   // 0x006ac4f0

    Vec4       m_ball;                                                 // +0x00  the middle and the radius
    Quaternion m_rotation;                                             // +0x10
    Vec3       m_halfSize;                                             // +0x20
};

// Moves and turns the bounds by a matrix.
Bounds* Transform(Bounds* out, const Bounds* in, const Matrix4x3* matrix);   // 0x00514f90
}
