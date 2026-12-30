// Blends between two rotations. A struct of its own, as AnglesOfMatrix: RayCaster.cpp is sensitive to what GameMath.h declares.
#pragma once

#include "GameMath.h"

struct BlendedRotation : Quaternion
{
    // 0 for a, 1 for b, always on the shorter way.
    BlendedRotation& SetBlend(const Quaternion& a, const Quaternion& b, float t);           // 0x007d1eb0
    bool IsEqual(const Quaternion& q) const;                           // 0x007d1230
    // An assignment that the exe calls; the name is ours.
    Quaternion& CopyFrom(const Quaternion& q);                         // 0x00466f50
};

// A matrix without scale.
struct RigidPlace : Matrix4x3
{
    // The rotation at the middle of the world.
    explicit RigidPlace(const Matrix4x3& place) : Matrix4x3(place) {}
    explicit RigidPlace(const Quaternion& q);                          // 0x005003a0
    explicit RigidPlace(const Angles& angles);                         // 0x00505d70
    RigidPlace& Invert();                                              // 0x004cebd0  the name is ours
};
