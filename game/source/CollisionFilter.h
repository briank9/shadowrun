// The collision filter of the game.
#pragma once

#include "Havok/hkCollisionFilter.h"

// That IsRayEnabled belongs to this class is a guess.
class CollisionFilter : public hkGroupFilter
{
public:
    // INLINE: 0060c7c0 ?IsRayEnabled@CollisionFilter@@QBE?AVhkBool@@ABUhkWorldRayCastInput@@ABUhkCollidable@@@Z
    __forceinline hkBool IsRayEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const
    {
        return IsCollisionEnabled(ray.m_filterInfo, collidable.GetCollisionFilterInfo());
    }
};
