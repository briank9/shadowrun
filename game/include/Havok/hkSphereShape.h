// A ball around the origin.
#pragma once

#include "Havok/hkCollidable.h"

class hkSphereShape : public hkShape
{
public:
    hkSphereShape(float radius);                                       // 0x00a51db0
    virtual void GetAabb(const hkTransform& transform, float tolerance, hkAabb& out) const;
    virtual hkBool CastRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;

private:
    float m_radius;                                                    // +0x10
};
