// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PlaceAndTurn.cpp - the name is ours, the exe does not give the original one away.
#include "GameMath.h"
#include "Vec4.h"

// The first two members of a Transform; whether the original had a class of its own for them is not known.
struct PlaceAndTurn
{
    void GetMatrix(Matrix4x3& out) const;                              // 0x005441d0

    Vec4       m_position;                                             // +0x00
    Quaternion m_rotation;                                             // +0x10
};

// The place and the turn as a matrix. Nobody calls it.
// FUNCTION: 005441d0 ?GetMatrix@PlaceAndTurn@@QBEXAAUMatrix4x3@@@Z
void PlaceAndTurn::GetMatrix(Matrix4x3& out) const
{
    float two = g_two;
    float xy = m_rotation.x * m_rotation.y;
    float yz = m_rotation.y * m_rotation.z;
    float zx = m_rotation.z * m_rotation.x;
    float wx = m_rotation.w * m_rotation.x;
    float wy = m_rotation.w * m_rotation.y;
    float wz = m_rotation.w * m_rotation.z;
    float ww = m_rotation.w * m_rotation.w;
    float xx = m_rotation.x * m_rotation.x;
    float yy = m_rotation.y * m_rotation.y;
    float zz = m_rotation.z * m_rotation.z;
    out.x.x = ww + xx - yy - zz;
    out.y.x = two * (xy - wz);
    out.z.x = two * (zx + wy);
    out.x.y = two * (xy + wz);
    out.y.y = ww - xx + yy - zz;
    out.z.y = two * (yz - wx);
    out.x.z = two * (zx - wy);
    out.y.z = two * (yz + wx);
    out.z.z = ww - xx - yy + zz;
    out.position = (const Vec3&)m_position;
}
