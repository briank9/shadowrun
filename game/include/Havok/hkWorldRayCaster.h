// Sends rays through the world: the broad phase names the objects near a ray, and the shape of each one is tested.
#pragma once

#include "Havok/hkBroadPhase.h"
#include "Havok/hkCollidable.h"
#include "Havok/hkCollisionFilter.h"


// Several rays from one point, for the broad phase.
struct hkBroadPhaseRayCastInput
{
    // INLINE: 0060b790 ??0hkBroadPhaseRayCastInput@@QAE@XZ
    hkBroadPhaseRayCastInput() : m_count(1), m_toStride(sizeof(hkVector4)), m_cache(0) {}

    hkVector4        m_from;                                           // +0x00
    int              m_count;                                          // +0x10
    const hkVector4* m_to;                                             // +0x14
    int              m_toStride;                                       // +0x18
    const void*      m_cache;                                          // +0x1c
};

// INLINE: 0060b250 ??$hkAddByteOffset@VhkRayHitCollector@@@@YAPAVhkRayHitCollector@@PAV0@H@Z
template <class T>
inline T* hkAddByteOffset(T* base, int offset) { return (T*)((char*)base + offset); }

// INLINE: 0060e410 ??_GhkBroadPhaseCastCollector@@UAEPAXI@Z
class hkBroadPhaseCastCollector
{
public:
    // INLINE: 0060e450 ??0hkBroadPhaseCastCollector@@QAE@XZ
    hkBroadPhaseCastCollector() {}
    // INLINE: 0060e400 ??1hkBroadPhaseCastCollector@@UAE@XZ
    virtual ~hkBroadPhaseCastCollector() {}
    // Returns how much of the ray is still of interest.
    virtual float AddBroadPhaseHandle(const hkTypedBroadPhaseHandle* handle, int rayIndex) = 0;
};

// INLINE: 0060e490 ??_GhkWorldRayCaster@@UAEPAXI@Z
class hkWorldRayCaster : public hkBroadPhaseCastCollector
{
public:
    // INLINE: 0060e460 ??0hkWorldRayCaster@@QAE@XZ
    hkWorldRayCaster() {}
    // INLINE: 0060e480 ??1hkWorldRayCaster@@UAE@XZ
    virtual ~hkWorldRayCaster() {}

    void CastRay(const hkBroadPhase& broadPhase, const hkWorldRayCastInput& ray, const hkCollisionFilter* filter,
                 const hkBroadPhaseAabbCache* cache, hkRayHitCollector& collector);   // 0x00a6ce70

    virtual float AddBroadPhaseHandle(const hkTypedBroadPhaseHandle* handle, int rayIndex);   // 0x00a6cbe0

protected:
    const hkWorldRayCastInput*   m_input;                              // +0x04
    const hkRayCollidableFilter* m_filter;                             // +0x08
    hkRayHitCollector*           m_collectors;                         // +0x0c
    int                          m_collectorStride;                    // +0x10  bytes from one collector to the next
    hkShapeRayCastInput          m_shapeInput;                         // +0x20
};

// INSTANTIATE: template hkRayHitCollector* hkAddByteOffset<hkRayHitCollector>(hkRayHitCollector*, int);
