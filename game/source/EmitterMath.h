// Calculations that all kinds of emitters share. The names are ours.
#pragma once

#include "Component.h"
#include "ElementalElement.h"
#include "RandomFloat.h"

namespace PixelStorm
{
const float kPi = 3.14159274f;
const float kHalfPi = 1.57079637f;
const float kTwoPi = 6.28318548f;

struct SinCos
{
    float m_sin, m_cos;

    // INLINE: 006db370 ??0SinCos@PixelStorm@@QAE@ABM@Z
    explicit SinCos(const float& angle)
    {
        m_cos = cosf(angle);
        m_sin = sinf(angle);
    }
    // INLINE: 006db590 ?Set@SinCos@PixelStorm@@QAEAAU12@ABM@Z
    SinCos& Set(const float& angle)
    {
        m_cos = cosf(angle);
        m_sin = sinf(angle);
        return *this;
    }
};

// The exe copies the matrix as a block here, not number by number as the constructor of Matrix4x3 does.
inline void CopyAsBlock(Matrix4x3& out, const Matrix4x3& in)
{
    struct Block { float numbers[12]; };
    (Block&)out = (const Block&)in;
}

inline void SetAngles(Angles& angles, float pitch, float yaw) { angles.pitch = pitch; angles.yaw = yaw; }

inline float GetLength(const Vec3& v)
{
    float square = v.x * v.x + v.y * v.y + v.z * v.z;
    return sqrtf(square);
}
// The code of the callers depends on the copy of a.
inline Vec3 Difference(Vec3 a, const Vec3& b)
{
    Vec3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}

// First a, then b. The same as Multiply, but by the names of the members: the code of the callers depends on it.
__forceinline void Combine(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out.x.x = a.x.x * b.x.x + a.x.y * b.y.x + a.x.z * b.z.x;
    out.y.x = a.y.x * b.x.x + a.y.y * b.y.x + a.y.z * b.z.x;
    out.z.x = a.z.x * b.x.x + a.z.y * b.y.x + a.z.z * b.z.x;
    out.position.x = a.position.x * b.x.x + a.position.y * b.y.x + a.position.z * b.z.x + b.position.x;
    out.x.y = a.x.x * b.x.y + a.x.y * b.y.y + a.x.z * b.z.y;
    out.y.y = a.y.x * b.x.y + a.y.y * b.y.y + a.y.z * b.z.y;
    out.z.y = a.z.x * b.x.y + a.z.y * b.y.y + a.z.z * b.z.y;
    out.position.y = a.position.x * b.x.y + a.position.y * b.y.y + a.position.z * b.z.y + b.position.y;
    out.x.z = a.x.x * b.x.z + a.x.y * b.y.z + a.x.z * b.z.z;
    out.y.z = a.y.x * b.x.z + a.y.y * b.y.z + a.y.z * b.z.z;
    out.z.z = a.z.x * b.x.z + a.z.y * b.y.z + a.z.z * b.z.z;
    out.position.z = a.position.x * b.x.z + a.position.y * b.y.z + a.position.z * b.z.z + b.position.z;
}
// The numbers of the vector are copies: the code of the callers depends on it.
__forceinline void TransformPoint(Vec3& out, Vec3 v, const Matrix4x3& m)
{
    out.x = v.x * m.x.x + v.y * m.y.x + v.z * m.z.x + m.position.x;
    out.y = v.x * m.x.y + v.y * m.y.y + v.z * m.z.y + m.position.y;
    out.z = v.x * m.x.z + v.y * m.y.z + v.z * m.z.z + m.position.z;
}
__forceinline void TransformPoint(Vec3& out, float x, float y, float z, const Matrix4x3& m)
{
    out.x = x * m.x.x + y * m.y.x + z * m.z.x + m.position.x;
    out.y = x * m.x.y + y * m.y.y + z * m.z.y + m.position.y;
    out.z = x * m.x.z + y * m.y.z + z * m.z.z + m.position.z;
}
__forceinline void TransformDirection(Vec3& out, float x, float y, float z, const Matrix4x3& m)
{
    float turnedX = x * m.x.x + y * m.y.x + z * m.z.x;
    out.x = turnedX;
    float turnedY = x * m.x.y + y * m.y.y + z * m.z.y;
    out.y = turnedY;
    float turnedZ = x * m.x.z + y * m.y.z + z * m.z.z;
    out.z = turnedZ;
}
__forceinline void Subtract(Vec3& a, const Vec3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; }
__forceinline void AddScaled(Vec3& a, const Vec3& b, float factor) { a.x += b.x * factor; a.y += b.y * factor; a.z += b.z * factor; }

// Reads the vector again for each number, as the code of Singleton needs it.
__forceinline void TransformPointByReference(Vec3& out, const Vec3& v, const Matrix4x3& m)
{
    out.x = v.x * m.x.x + v.y * m.y.x + v.z * m.z.x + m.position.x;
    out.y = v.x * m.x.y + v.y * m.y.y + v.z * m.z.y + m.position.y;
    out.z = v.x * m.x.z + v.y * m.y.z + v.z * m.z.z + m.position.z;
}

// Moves a new particle to where the effect was at its time.
__forceinline void MoveWithEffect(Vec3& position, const Matrix4x3& effectPlace, const ComponentStep* step, float age)
{
    Vec3 origin;
    const Vec3& start = step->m_place->position;
    TransformPoint(origin, start.x, start.y, start.z, effectPlace);
    Vec3 way = effectPlace.position;
    Subtract(way, step->GetShift());
    Subtract(way, origin);
    AddScaled(position, way, age);
}
}
