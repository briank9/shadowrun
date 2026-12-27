// Finds the objects near a box or a ray without looking at their shapes.
#pragma once

#include "Havok/hkMath.h"
#include "Havok/hkReferencedObject.h"

// What the broad phase remembers about one part of the world, so that several rays in there go faster.
typedef char hkBroadPhaseAabbCache;

class hkBroadPhase : public hkReferencedObject
{
public:
    virtual void Vf02() = 0; virtual void Vf03() = 0; virtual void Vf04() = 0; virtual void Vf05() = 0;
    virtual void Vf06() = 0; virtual void Vf07() = 0; virtual void Vf08() = 0; virtual void Vf09() = 0;
    virtual void Vf0A() = 0; virtual void Vf0B() = 0; virtual void Vf0C() = 0; virtual void Vf0D() = 0;
    virtual void Vf0E() = 0; virtual void Vf0F() = 0; virtual void Vf10() = 0;
    virtual int  GetAabbCacheSize() const = 0;
    virtual void Vf12() = 0;
    virtual void CalculateAabbCache(const hkAabb& box, hkBroadPhaseAabbCache* cache) const = 0;
    virtual void Vf14() = 0;
};
