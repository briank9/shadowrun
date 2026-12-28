// Small steps for the effects at the goals of a map, for the missions with an artifact. All names are ours.
#pragma once

#include "EffectEvent.h"
#include "OrderFormSrEvent.h"

namespace sr
{
__forceinline void SetTeam(OrderFormsrEvent* order, TeamId team) { order->m_team = team; }

// No rotation.
__forceinline void SetIdentity(Matrix4x3& transform)
{
    float zero = g_zero, one = g_one;
    transform.x = Vec3(one, zero, zero);
    transform.y = Vec3(zero, one, zero);
    transform.z = Vec3(zero, zero, one);
}

// Lets an effect end that is running.
__forceinline void StopEffect(ObjectHandle<PixelStorm::Event>& effect)
{
    PixelStorm::Event* event = effect.LookUp();
    if (event && event->GetState() == 6)
    {
        event->Stop();
        effect = 0;
    }
}

// The same, for the places where the exe calls the function for the handle.
__forceinline void StopEffectByCall(ObjectHandle<PixelStorm::Event>& effect)
{
    PixelStorm::Event* event = effect.Get();
    if (event && event->GetState() == 6)
    {
        event->Stop();
        effect = 0;
    }
}
}
