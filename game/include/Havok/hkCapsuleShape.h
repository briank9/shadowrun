// A line with a radius.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkMath.h"

class hkCapsuleShape : public hkShape
{
public:
    hkCapsuleShape(const hkVector4& a, const hkVector4& b, float radius);   // 0x00a52b50
    virtual void GetAabb(const hkTransform& transform, float tolerance, hkAabb& out) const;
    virtual hkBool CastRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;

    // INLINE: 0061c7e0 ?GetRadius@hkCapsuleShape@@QBEMXZ
    float GetRadius() const { return m_radius; }
    // INLINE: 0061c800 ?GetVertex@hkCapsuleShape@@QBEABVhkVector4@@H@Z
    const hkVector4& GetVertex(int i) const { return m_vertices[i]; }

private:
    float     m_radius;                                                // +0x10
    hkVector4 m_vertices[2];                                           // +0x20  the ends of the line
};
