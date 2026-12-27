// The places of all bones of a skeleton.
#pragma once

#include "Havok/hkRagdoll.h"

// INLINE: 006224f0 ??_GhkPose@@QAEPAXI@Z
class hkPose
{
public:
    hkPose(const hkSkeleton* skeleton);
    // INLINE: 00620710 ??1hkPose@@QAE@XZ
    ~hkPose() {}

private:
    const hkSkeleton*      m_skeleton;                                 // +0x00
    hkArray<hkQsTransform> m_localPose;                                // +0x04  seen from the parent bone
    hkArray<hkQsTransform> m_modelPose;                                // +0x10  seen from the whole model
    hkArray<char>          m_boneFlags;                                // +0x1c  which of the two is up to date
    hkBool                 m_modelInSync;                              // +0x28
    hkBool                 m_localInSync;                              // +0x29
};
