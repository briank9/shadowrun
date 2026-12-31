// What the renderers that write corner points share. The names are ours.
#pragma once

#include "Component.h"
#include "EmitterMath.h"
#include "Vec2.h"

namespace PixelStorm
{
// The corner points as the vertex shaders of the effects take them.
struct ColorVertex
{
    Vec3     m_position;                                               // +0x00
    unsigned m_color;                                                  // +0x0c
};
struct PictureVertex
{
    Vec3     m_position;                                               // +0x00
    unsigned m_color;                                                  // +0x0c
    Vec2     m_texture;                                                // +0x10
};

// The numbers of the corner are copies: the code of the callers depends on it, and on the order of the factors.
inline void PlaceCorner(Vec3& out, const Matrix4x3* m, const Vec3& v)
{
    out.x = m->x.x * v.x + m->y.x * v.y + m->z.x * v.z + m->position.x;
    out.y = m->x.y * v.x + m->y.y * v.y + m->z.y * v.z + m->position.y;
    out.z = m->x.z * v.x + m->y.z * v.y + m->z.z * v.z + m->position.z;
}

// Both for AreaGlowRenderer. The same calculation; how the numbers are read decides the order of the factors in the exe.
__forceinline float GetNumber(const Matrix4x3& m, int row, int column) { return ((const float (*)[3])&m)[row][column]; }
__forceinline const float& GetNumberInPlace(const Matrix4x3& m, int row, int column) { return ((const float (*)[3])&m)[row][column]; }
__forceinline Vec3 TransformedByParticle(Vec3 v, const Matrix4x3& m)
{
    const float& x = v.x;
    const float& y = v.y;
    const float& z = v.z;
    return Vec3(GetNumber(m, 1, 0) * y + GetNumber(m, 0, 0) * x + GetNumber(m, 2, 0) * z + GetNumber(m, 3, 0),
                GetNumber(m, 1, 1) * v.y + GetNumber(m, 0, 1) * v.x + GetNumber(m, 2, 1) * v.z + GetNumber(m, 3, 1),
                GetNumber(m, 1, 2) * y + GetNumber(m, 0, 2) * x + GetNumber(m, 2, 2) * z + GetNumber(m, 3, 2));
}
__forceinline Vec3 TransformedToWorld(Vec3 v, const Matrix4x3& m)
{
    return Vec3(GetNumberInPlace(m, 0, 0) * v.x + GetNumberInPlace(m, 1, 0) * v.y + GetNumberInPlace(m, 2, 0) * v.z + GetNumberInPlace(m, 3, 0),
                GetNumberInPlace(m, 0, 1) * v.x + GetNumberInPlace(m, 1, 1) * v.y + GetNumber(m, 2, 1) * v.z + GetNumber(m, 3, 1),
                GetNumber(m, 0, 2) * v.x + GetNumber(m, 1, 2) * v.y + GetNumber(m, 2, 2) * v.z + GetNumber(m, 3, 2));
}
}
