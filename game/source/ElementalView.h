// How a camera shows its picture: matrices for points with four numbers, planes, and the views of a camera. All names are ours.
#pragma once

#include "Vec4.h"
#include <string.h>

// 16 bytes that are copied as whole numbers, whatever they hold.
struct FourWords
{
    FourWords() {}
    FourWords(const FourWords& other) : a(other.a), b(other.b), c(other.c), d(other.d) {}
    FourWords& operator=(const FourWords& other) { a = other.a; b = other.b; c = other.c; d = other.d; return *this; }

    int a, b, c, d;
};

// A point is a row that stands in front of the matrix, as with Matrix4x3.
struct __declspec(align(16)) Matrix4x4
{
    Matrix4x4() {}
    // One row after the other.
    // INLINE: 0053d270 ??0Matrix4x4@@QAE@MMMMMMMMMMMMMMMM@Z
    Matrix4x4(float a, float b, float c, float d, float e, float f, float g, float h, float i, float j, float k, float l, float m, float n,
              float o, float p)
    {
        float* r = m_rows[0];
        r[0] = a; r[1] = b; r[2] = c; r[3] = d;
        r[4] = e; r[5] = f; r[6] = g; r[7] = h;
        r[8] = i; r[9] = j; r[10] = k; r[11] = l;
        r[12] = m; r[13] = n; r[14] = o; r[15] = p;
    }
    // INLINE: 005406c0 ??4Matrix4x4@@QAEAAU0@ABU0@@Z
    Matrix4x4& operator=(const Matrix4x4& other)
    {
        const FourWords* from = (const FourWords*)other.m_rows;
        FourWords* to = (FourWords*)m_rows;
        FourWords a = from[0], b = from[1], c = from[2], d = from[3];
        to[0] = a;
        to[1] = b;
        to[2] = c;
        to[3] = d;
        return *this;
    }

    const float* operator[](int row) const { return m_rows[row]; }
    float* operator[](int row) { return m_rows[row]; }

    void SetIdentity()
    {
        float zero = g_zero, one = g_one;
        m_rows[1][0] = zero; m_rows[2][0] = zero; m_rows[3][0] = zero;
        m_rows[0][1] = zero; m_rows[2][1] = zero; m_rows[3][1] = zero;
        m_rows[0][2] = zero; m_rows[1][2] = zero; m_rows[3][2] = zero;
        m_rows[0][3] = zero; m_rows[1][3] = zero; m_rows[2][3] = zero;
        m_rows[0][0] = one; m_rows[1][1] = one; m_rows[2][2] = one; m_rows[3][3] = one;
    }

    // The matrix that changes nothing.
    // INLINE: 00540790 ?Identity@Matrix4x4@@SAABU1@XZ
    static const Matrix4x4& Identity()
    {
        static const Matrix4x4 identity(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
        return identity;
    }

    float m_rows[4][4];
};

struct OrientedBox;

namespace Elemental
{
// Four numbers that are not understood.
struct Unknown16
{
    int m_values[4];
};

// The plane of all points with x * normal.x + y * normal.y + z * normal.z + distance = 0.
struct __declspec(align(16)) Plane
{
    // INLINE: 004f8940 ?GetDistance@Plane@Elemental@@QBEMABUVec3@@@Z
    float GetDistance(const Vec3& point) const
    {
        return m_y * point.y + m_x * point.x + m_z * point.z + m_distance;
    }

    // The matrix is the inverse of the one for points.
    Plane Transformed(const Matrix4x3& inverse) const
    {
        const float* m = inverse[0];
        Plane out;
        out.m_x = m_x * m[0] + m_y * m[3] + m_z * m[6];
        out.m_y = m_x * m[1] + m_y * m[4] + m_z * m[7];
        out.m_z = m_x * m[2] + m_y * m[5] + m_z * m[8];
        out.m_distance = m_distance - m[9] * out.m_x - m[10] * out.m_y - m[11] * out.m_z;
        return out;
    }

    // How far a ball or a box is away, more than 0 in front of the plane, less behind it. 0 when the plane cuts it.
    float GetDistanceToBall(const Vec4& ball) const;                   // 0x004f94f0
    float GetDistanceToBox(const OrientedBox& box) const;              // 0x004f95b0
    // How far the corner of a box that is furthest in front is away.
    float GetDistanceToFarCorner(const Vec3& center, const Matrix4x3& rotation, const Vec3& halfSize) const;   // 0x004fd420
    // False when the points lie on one line.
    bool SetFromPoints(const Vec3& a, const Vec3& b, const Vec3& c);   // 0x004fd1e0
    bool SetFromPointsInPlace(const Vec3& a, const Vec3& b, const Vec3& c);   // the same, see PlaneMath.h

    // The same plane, seen from behind.
    // INLINE: 004f8900 ?SetNegative@Plane@Elemental@@QAEAAU12@ABU12@@Z
    Plane& SetNegative(const Plane& other)
    {
        (*this)[0] = -other[0];
        (*this)[1] = -other[1];
        (*this)[2] = -other[2];
        (*this)[3] = -other[3];
        return *this;
    }
    Plane& operator=(const Plane& other)
    {
        m_x = other.m_x;
        m_y = other.m_y;
        m_z = other.m_z;
        m_distance = other.m_distance;
        return *this;
    }
    // SetNegative goes through all of these: the more steps, the earlier cl reads the array that the planes are in (Adept::ViewVolume).
    float* GetNumbers() { return &m_x; }
    const float* GetNumbers() const { return &m_x; }
    float& GetNumber(int i) { return GetNumbers()[i]; }
    const float& GetNumber(int i) const { return GetNumbers()[i]; }
    float& operator[](int i) { return GetNumber(i); }
    const float& operator[](int i) const { return GetNumber(i); }
    Vec3& GetNormal() { return *(Vec3*)this; }
    const Vec3& GetNormal() const { return *(const Vec3*)this; }

    float m_x, m_y, m_z;
    float m_distance;
};

// One of the pictures that a camera can make. Most cameras have one.
struct View
{
    // INLINE: 00540920 ??4View@Elemental@@QAEAAU01@ABU01@@Z
    View& operator=(const View& other)
    {
        m_projection = other.m_projection;
        for (int i = 0; i < 8; ++i)
            m_values[i] = other.m_values[i];
        return *this;
    }
    void Reset()
    {
        memset(this, 0, sizeof(View));
        m_projection = Matrix4x4::Identity();
    }

    Matrix4x4 m_projection;                                            // +0x00  from the camera to the picture
    union
    {
        float m_values[8];                                             // +0x40
        struct
        {
            float m_aspect;                                            // +0x40  width / height
            float m_left, m_right, m_top, m_bottom;                    // +0x44  of the near plane
            float m_near, m_far;                                       // +0x54
            float m_angle;                                             // +0x5c  -1: no perspective, far things are not smaller
        };
    };
};

// The same as the operator, number by number. The compiler reads the old array earlier with it (sr::BurnCamera).
inline void CopyEntry(View& to, const View& from)
{
    to.m_projection = from.m_projection;
    to.m_aspect = from.m_aspect;
    to.m_left = from.m_left;
    to.m_right = from.m_right;
    to.m_top = from.m_top;
    to.m_bottom = from.m_bottom;
    to.m_near = from.m_near;
    to.m_far = from.m_far;
    to.m_angle = from.m_angle;
}
}
