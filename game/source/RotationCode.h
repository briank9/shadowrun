// Bodies of functions for rotations that the exe only calls. The code of the callers depends on whether cl can see them, so only the files
// that need it include this one.
#pragma once

#include "BlendedRotation.h"
#include "GameMath.h"

// The matrix must have no scale.
// INLINE: 00468cc0 ?SetFromMatrix@Quaternion@@QAEAAU1@ABUMatrix4x3@@@Z
inline Quaternion& Quaternion::SetFromMatrix(const Matrix4x3& matrix)
{
    float trace = matrix[0][0] + matrix[1][1] + matrix[2][2];
    const float one = g_one;
    const float half = g_half;
    if (trace > g_zero)
    {
        float root = sqrtf(trace + one);
        w = root * half;
        root = half / root;
        x = (matrix[1][2] - matrix[2][1]) * root;
        y = (matrix[2][0] - matrix[0][2]) * root;
        z = (matrix[0][1] - matrix[1][0]) * root;
        return *this;
    }
    // Begins with the largest number of the diagonal.
    static int s_next[3] = {1, 2, 0};                                  // 0x010f06a4
    int i = 0;
    if (matrix[1][1] > matrix[0][0])
        i = 1;
    if (matrix[2][2] > matrix[i][i])
        i = 2;
    int j = s_next[i];
    int k = s_next[j];
    float root = sqrtf(matrix[i][i] - matrix[j][j] - matrix[k][k] + one);
    float* parts[3] = {&x, &y, &z};
    *parts[i] = root * half;
    root = half / root;
    w = (matrix[j][k] - matrix[k][j]) * root;
    *parts[j] = (matrix[i][j] + matrix[j][i]) * root;
    *parts[k] = (matrix[i][k] + matrix[k][i]) * root;
    return *this;
}

// Up or down is x, then to the side.
// INLINE: 00466f70 ??0Quaternion@@QAE@ABUAngles@@@Z
inline Quaternion::Quaternion(const Angles& angles)
{
    float half = g_half;
    float a = angles.roll * half;
    float sz = sinf(a);
    float cz = cosf(a);
    float b = angles.pitch * half;
    float sx = sinf(b);
    float cx = cosf(b);
    float c = angles.yaw * half;
    float sy = sinf(c);
    float cy = cosf(c);
    double a1 = sy * cx;
    double b1 = cy * sx;
    x = cz * b1 + sz * a1;
    y = cz * a1 - sz * b1;
    double c1 = cy * cx;
    double d1 = sy * sx;
    z = sz * c1 - cz * d1;
    w = sz * d1 + cz * c1;
    if (w < g_zero)
    {
        x = -x;
        y = -y;
        z = -z;
        w = -w;
    }
}

// INLINE: 004e5a50 ?SetRotationByCall@Matrix4x3@@QAEAAU1@ABUQuaternion@@@Z
inline Matrix4x3& Matrix4x3::SetRotationByCall(const Quaternion& q)
{
    SetRotation(q);
    return *this;
}

// Turns from a to b on the short way, t from 0 to 1. Nearly equal rotations are mixed in a straight line.
// INLINE: 007d1eb0 ?SetBlend@BlendedRotation@@QAEAAU1@ABUQuaternion@@0M@Z
inline BlendedRotation& BlendedRotation::SetBlend(const Quaternion& a, const Quaternion& b, float t)
{
    Quaternion near_;
    const Quaternion* pa = &a;
    const Quaternion* pb = &b;
    double sum = (double)b.x * a.x;
    sum += b.y * pa->y;
    sum += pb->z * pa->z;
    sum += pa->w * b.w;
    float dot = sum;

    if (dot < g_zero)
    {
        dot = -dot;
        near_.x = -b.x;
        near_.y = -b.y;
        near_.z = -b.z;
        near_.w = -b.w;
    }
    else
    {
        near_.x = b.x;
        near_.y = b.y;
        near_.z = b.z;
        near_.w = b.w;
    }
    if (dot < 0.949999988079071)
    {
        float one = g_one;
        float angle = acosf(dot);
        float scale = one / sinf(angle);
        float shareB = sinf(t * angle);
        float shareA = sinf((one - t) * angle);
        x = (near_.x * shareB + a.x * shareA) * scale;
        y = (near_.y * shareB + a.y * shareA) * scale;
        z = (near_.z * shareB + a.z * shareA) * scale;
        w = (near_.w * shareB + a.w * shareA) * scale;
    }
    else
    {
        x = (near_.x - a.x) * t + a.x;
        y = (near_.y - a.y) * t + a.y;
        z = (near_.z - a.z) * t + a.z;
        w = (near_.w - a.w) * t + a.w;
    }
    float length = sqrtf(x * x + y * y + z * z + w * w);
    float zero = g_zero;
    float one = g_one;
    if (AbsoluteValue(length - zero) <= g_epsilon)
    {
        w = one;
        x = zero;
        z = zero;
        y = zero;
    }
    else
    {
        float scale = one / length;
        x *= scale;
        y *= scale;
        z *= scale;
        w *= scale;
    }
    return *this;
}

// INLINE: 007d1230 ?IsEqual@BlendedRotation@@QBE_NABUQuaternion@@@Z
inline bool BlendedRotation::IsEqual(const Quaternion& q) const { return x == q.x && y == q.y && z == q.z && w == q.w; }

// Takes over the four numbers.
// INLINE: 00466f50 ?CopyFrom@BlendedRotation@@QAEAAUQuaternion@@ABU2@@Z
inline Quaternion& BlendedRotation::CopyFrom(const Quaternion& q)
{
    x = q.x;
    y = q.y;
    z = q.z;
    w = q.w;
    return *this;
}

// INLINE: 005003a0 ??0RigidPlace@@QAE@ABUQuaternion@@@Z
inline RigidPlace::RigidPlace(const Quaternion& q)
{
    float two = g_two;
    float zero = g_zero;
    float xy = q.x * q.y;
    float zy = q.z * q.y;
    float zx = q.z * q.x;
    float wx = q.w * q.x;
    float wy = q.w * q.y;
    float wz = q.w * q.z;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    x.x = xx + ww - yy - zz;
    y.x = (xy - wz) * two;
    z.x = (wy + zx) * two;
    x.y = (wz + xy) * two;
    y.y = ww - xx + yy - zz;
    z.y = (zy - wx) * two;
    x.z = (zx - wy) * two;
    y.z = (wx + zy) * two;
    z.z = ww - xx - yy + zz;
    position.x = zero;
    position.y = zero;
    position.z = zero;
}

// The way back: turns and moves everything the other way round.
// INLINE: 004cebd0 ?Invert@RigidPlace@@QAEAAU1@XZ
inline RigidPlace& RigidPlace::Invert()
{
    Matrix4x3 old(*this);
    ::Invert(*this, old);
    return *this;
}
