// The collision filter of the game.
#pragma once

#include "Havok/hkCollisionFilter.h"

// It works like Havok's own group filter; here the functions are inlined into each other.
// INLINE: 00617df0 ??_GCollisionFilter@@UAEPAXI@Z
// INLINE: 00617de0 ??_ECollisionFilter@@W7AEPAXI@Z
// INLINE: 00617db0 ??_ECollisionFilter@@WM@AEPAXI@Z
// INLINE: 00617dc0 ??_ECollisionFilter@@WBA@AEPAXI@Z
// INLINE: 00617dd0 ??_ECollisionFilter@@WBE@AEPAXI@Z
class CollisionFilter : public hkGroupFilter
{
public:
    CollisionFilter();                                                 // 0x008f94e0
    // INLINE: 00617d50 ??0CollisionFilter@@QAE@VhkFinishLoadedObjectFlag@@@Z
    CollisionFilter(hkFinishLoadedObjectFlag flag) : hkGroupFilter(flag) {}

    virtual hkBool IsCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;
    virtual hkBool IsCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b,
                                      const hkShapeContainer& containerB, unsigned keyB) const;
    virtual hkBool IsCollisionEnabled(const hkShapeRayCastInput& ray, const hkShape& shape, const hkShapeContainer& container,
                                      unsigned key) const;
    virtual hkBool IsCollisionEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const;
    using hkGroupFilter::IsCollisionEnabled;

    // That IsRayEnabled belongs to this class is a guess.
    // INLINE: 0060c7c0 ?IsRayEnabled@CollisionFilter@@QBE?AVhkBool@@ABUhkWorldRayCastInput@@ABUhkCollidable@@@Z
    __forceinline hkBool IsRayEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const
    {
        return IsCollisionEnabled(ray.m_filterInfo, collidable.GetCollisionFilterInfo());
    }
};
