// Sends the rays of the game through the physics world. Characters test a ray themselves, against the bones of their animation.
#pragma once

#include "Havok/hkWorldRayCaster.h"

namespace Havok
{
class AdeptWorldRayCaster : public hkWorldRayCaster
{
public:
    virtual float AddBroadPhaseHandle(const hkTypedBroadPhaseHandle* handle, int rayIndex);
};
}
