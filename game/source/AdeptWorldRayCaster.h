// Sends the rays of the game through the physics world. Characters test a ray themselves, against the bones of their animation.
#pragma once

#include "Havok/hkWorldRayCaster.h"

namespace Havok
{
struct Ray;

// INLINE: 0060e650 ??_GAdeptWorldRayCaster@Havok@@UAEPAXI@Z
class AdeptWorldRayCaster : public hkWorldRayCaster
{
public:
    // INLINE: 0060e620 ??0AdeptWorldRayCaster@Havok@@QAE@XZ
    AdeptWorldRayCaster() {}
    // INLINE: 0060e640 ??1AdeptWorldRayCaster@Havok@@UAE@XZ
    virtual ~AdeptWorldRayCaster() {}

    // Several rays of the game; the functions of Havok would step through the array with the size of its own ray.
    // All rays start at the same point.
    void CastRaysFromSinglePoint(const hkBroadPhase& broadPhase, const Ray* rays, int numRays,
                                 const hkCollisionFilter* filter, const hkBroadPhaseAabbCache* cache,
                                 hkRayHitCollector* collectors, int collectorStride);   // 0x0060cc00
    void CastRayGroup(const hkBroadPhase& broadPhase, const Ray* rays, int numRays,
                      const hkCollisionFilter* filter, hkRayHitCollector* collectors, int collectorStride);   // 0x0060cd10

    virtual float AddBroadPhaseHandle(const hkTypedBroadPhaseHandle* handle, int rayIndex);
};
}
