// The place of a turned box as a matrix, for OrientedBox and the openings of the sectors. All names are ours.
#pragma once

#include "OrientedBox.h"

// The same numbers as in Matrix4x3, but with the rows as a list: the order in which cl reads them depends on it.
struct __declspec(align(16)) BoxAxes
{
    BoxAxes() {}
    // The last row stays open.
    explicit __forceinline BoxAxes(const Quaternion& q)
    {
        float two = g_two;
        const float xy = q.x * q.y;
        const float zy = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m_rows[0].x = xx + ww - yy - zz;
        m_rows[1].x = (xy - wz) * two;
        m_rows[2].x = (wy + zx) * two;
        m_rows[0].y = (wz + xy) * two;
        m_rows[1].y = ww - xx + yy - zz;
        m_rows[2].y = (zy - wx) * two;
        m_rows[0].z = (zx - wy) * two;
        m_rows[1].z = (wx + zy) * two;
        m_rows[2].z = ww - xx - yy + zz;
    }
    const Matrix4x3& GetMatrix() const { return *(const Matrix4x3*)this; }
    Matrix4x3& GetMatrix() { return *(Matrix4x3*)this; }

    Vec3 m_rows[4];
};

// The same for the tests against the planes of a camera: every number has its place in a table, and there is no shift.
struct BoxRows
{
    // INLINE: 004fd580 ??0BoxRows@@QAE@ABUQuaternion@@@Z
    explicit __forceinline BoxRows(const Quaternion& q)
    {
        float two = g_two;
        float zero = g_zero;
        const float xy = q.x * q.y;
        const float zy = q.z * q.y;
        const float zx = q.z * q.x;
        const float wx = q.w * q.x;
        const float wy = q.w * q.y;
        const float wz = q.w * q.z;
        const float ww = q.w * q.w;
        const float xx = q.x * q.x;
        const float yy = q.y * q.y;
        const float zz = q.z * q.z;
        m_values[0][0] = xx + ww - yy - zz;
        m_values[1][0] = (xy - wz) * two;
        m_values[2][0] = (wy + zx) * two;
        m_values[0][1] = (wz + xy) * two;
        m_values[1][1] = ww - xx + yy - zz;
        m_values[2][1] = (zy - wx) * two;
        m_values[0][2] = (zx - wy) * two;
        m_values[1][2] = (wx + zy) * two;
        m_values[2][2] = ww - xx - yy + zz;
        m_values[3][0] = zero;
        m_values[3][1] = zero;
        m_values[3][2] = zero;
    }
    const Matrix4x3& GetMatrix() const { return *(const Matrix4x3*)this; }

    float m_values[4][3];
};
