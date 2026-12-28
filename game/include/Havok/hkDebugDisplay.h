// Havok's drawing for the visual debugger, a program that shows the physics world.
#pragma once

#include "Havok/hkReferencedObject.h"

// INLINE: 0060e600 ?GetInstance@?$hkSingleton@VhkDebugDisplay@@@@SAAAVhkDebugDisplay@@XZ
class hkVector4;

class hkDebugDisplay : public hkSingleton<hkDebugDisplay>              // s_instance: 0x019871b8
{
public:
    void UpdateCamera(const hkVector4& from, const hkVector4& to, const hkVector4& up, float nearPlane, float farPlane, float fov,
                      const char* name);                               // 0x00b70c10
};
