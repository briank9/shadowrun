// Decides which objects can touch each other.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkRayCast.h"

class hkCollidableCollidableFilter
{
public:
    virtual ~hkCollidableCollidableFilter();
};

class hkShapeCollectionFilter
{
public:
    virtual ~hkShapeCollectionFilter();
};

class hkRayShapeCollectionFilter
{
public:
    virtual ~hkRayShapeCollectionFilter();
};

class hkRayCollidableFilter
{
public:
    virtual ~hkRayCollidableFilter();
};

class hkCollisionFilter
    : public hkReferencedObject
    , public hkCollidableCollidableFilter                              // +0x08
    , public hkShapeCollectionFilter                                   // +0x0c
    , public hkRayShapeCollectionFilter                                // +0x10
    , public hkRayCollidableFilter                                     // +0x14
{
private:
    char m_unknown18[0x18];                                            // +0x18
};

// A filter number holds, from the lowest bit: 5 bits layer, 5 bits part, 5 bits part that is ignored, 16 bits group.
// Objects of the same group ignore each other by their parts, all others by a table of layers.
class hkGroupFilter : public hkCollisionFilter
{
public:
    // INLINE: 0060e580 ?GetLayer@hkGroupFilter@@SAII@Z
    static unsigned GetLayer(unsigned filterInfo) { return filterInfo & 0x1f; }
    // INLINE: 00612630 ?GetSystemGroup@hkGroupFilter@@SAII@Z
    static unsigned GetSystemGroup(unsigned filterInfo) { return filterInfo >> 16; }
    // INLINE: 0060b7c0 ?IsCollisionEnabled@hkGroupFilter@@QBE?AVhkBool@@II@Z
    __forceinline hkBool IsCollisionEnabled(unsigned infoA, unsigned infoB) const
    {
        if (0 == ((infoA ^ infoB) & 0xffff0000))
        {
            if ((infoA & 0xffff0000) != 0)
            {
                int partA = (infoA >> 5) & 0x1f;
                int ignoredB = (infoB >> 10) & 0x1f;
                if (partA == ignoredB)
                    return false;
                int partB = (infoB >> 5) & 0x1f;
                int ignoredA = (infoA >> 10) & 0x1f;
                if (partB == ignoredA)
                    return false;
                if (ignoredB == 0)
                    return false;
                if (ignoredA == 0)
                    return false;
            }
        }
        return (m_layerTable[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
    }

private:
    int      m_nextFreeGroup;                                          // +0x30
    unsigned m_layerTable[32];                                         // +0x34
};
