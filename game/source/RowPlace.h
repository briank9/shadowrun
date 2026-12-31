// A place as four rows, for the emitters whose code only fits when the numbers are read in this way. The layout is that of Matrix4x3.
#pragma once

#include "EmitterMath.h"

namespace PixelStorm
{
struct __declspec(align(16)) RowPlace
{
    RowPlace() {}
    __forceinline RowPlace(const RowPlace& other)
    {
        rows[0] = other.rows[0];
        rows[1] = other.rows[1];
        rows[2] = other.rows[2];
        rows[3] = other.rows[3];
    }
    __forceinline const Vec3& GetRow(int i) const { return rows[i]; }
    __forceinline void TransformPoint(Vec3& out, const Vec3& v) const
    {
        out.x = v.x * rows[0].x + v.y * rows[1].x + v.z * rows[2].x + rows[3].x;
        out.y = v.x * rows[0].y + v.y * rows[1].y + v.z * rows[2].y + rows[3].y;
        out.z = v.x * rows[0].z + v.y * rows[1].z + v.z * rows[2].z + rows[3].z;
    }
    __forceinline void TransformPoint(Vec3& out, float x, float y, float z) const
    {
        out.x = x * rows[0].x + y * rows[1].x + z * rows[2].x + rows[3].x;
        out.y = x * rows[0].y + y * rows[1].y + z * rows[2].y + rows[3].y;
        out.z = x * rows[0].z + y * rows[1].z + z * rows[2].z + rows[3].z;
    }
    __forceinline void TransformDirection(Vec3& out, float x, float y, float z) const
    {
        out.x = x * rows[0].x + y * rows[1].x + z * rows[2].x;
        out.y = x * rows[0].y + y * rows[1].y + z * rows[2].y;
        out.z = x * rows[0].z + y * rows[1].z + z * rows[2].z;
    }
    // First a, then b.
    __forceinline void SetProduct(const RowPlace& a, const RowPlace& b)
    {
        rows[0].x = a.GetRow(0)[0] * b.rows[0].x + a.GetRow(0)[1] * b.rows[1].x + a.GetRow(0)[2] * b.rows[2].x;
        rows[1].x = a.GetRow(1)[0] * b.rows[0].x + a.GetRow(1)[1] * b.rows[1].x + a.GetRow(1)[2] * b.rows[2].x;
        rows[2].x = a.GetRow(2)[0] * b.rows[0].x + a.GetRow(2)[1] * b.rows[1].x + a.GetRow(2)[2] * b.rows[2].x;
        rows[3].x = a.GetRow(3)[0] * b.rows[0].x + a.GetRow(3)[1] * b.rows[1].x + a.GetRow(3)[2] * b.rows[2].x + b.rows[3].x;
        rows[0].y = a.GetRow(0)[0] * b.rows[0].y + a.GetRow(0)[1] * b.rows[1].y + a.GetRow(0)[2] * b.rows[2].y;
        rows[1].y = a.GetRow(1)[0] * b.rows[0].y + a.GetRow(1)[1] * b.rows[1].y + a.GetRow(1)[2] * b.rows[2].y;
        rows[2].y = a.GetRow(2)[0] * b.rows[0].y + a.GetRow(2)[1] * b.rows[1].y + a.GetRow(2)[2] * b.rows[2].y;
        rows[3].y = a.GetRow(3)[0] * b.rows[0].y + a.GetRow(3)[1] * b.rows[1].y + a.GetRow(3)[2] * b.rows[2].y + b.rows[3].y;
        rows[0].z = a.GetRow(0)[0] * b.rows[0].z + a.GetRow(0)[1] * b.rows[1].z + a.GetRow(0)[2] * b.rows[2].z;
        rows[1].z = a.GetRow(1)[0] * b.rows[0].z + a.GetRow(1)[1] * b.rows[1].z + a.GetRow(1)[2] * b.rows[2].z;
        rows[2].z = a.GetRow(2)[0] * b.rows[0].z + a.GetRow(2)[1] * b.rows[1].z + a.GetRow(2)[2] * b.rows[2].z;
        rows[3].z = a.GetRow(3)[0] * b.rows[0].z + a.GetRow(3)[1] * b.rows[1].z + a.GetRow(3)[2] * b.rows[2].z + b.rows[3].z;
    }

    Vec3 rows[4];
};
inline const RowPlace& RowsOf(const Matrix4x3& place) { return (const RowPlace&)place; }
}
