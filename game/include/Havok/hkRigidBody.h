// Bodies that move as the physics says or as the game wants it.
#pragma once

#include "Havok/hkEnum.h"
#include "Havok/hkWorldObject.h"

// Everything that has to be known before a body can be made.
class hkRigidBodyCinfo
{
public:
    enum MotionType { kMotionKeyframed = 6, kMotionFixed = 7 };        // keyframed: the game moves the body; the names are a guess

    hkRigidBodyCinfo();                                                // 0x00ac2090

    unsigned           m_collisionFilterInfo;                          // +0x00
    const hkShape*     m_shape;                                        // +0x04
    int                m_unknown08[2];                                 // +0x08
    hkVector4          m_position;                                     // +0x10
    hkQuaternion       m_rotation;                                     // +0x20
    hkVector4          m_linearVelocity;                               // +0x30
    hkVector4          m_angularVelocity;                              // +0x40
    hkMatrix3          m_inertiaTensor;                                // +0x50
    hkVector4          m_centerOfMass;                                 // +0x80
    float              m_mass;                                         // +0x90
    float              m_linearDamping;                                // +0x94
    float              m_angularDamping;                               // +0x98
    float              m_friction;                                     // +0x9c
    float              m_restitution;                                  // +0xa0
    float              m_maxLinearVelocity;                            // +0xa4
    float              m_maxAngularVelocity;                           // +0xa8
    float              m_allowedPenetrationDepth;                      // +0xac
    hkEnum<MotionType> m_motionType;                                   // +0xb0
};
// INLINE: 00612430 ??4?$hkEnum@W4MotionType@hkRigidBodyCinfo@@@@QAEXW4MotionType@hkRigidBodyCinfo@@@Z
// INSTANTIATE: template class hkEnum<hkRigidBodyCinfo::MotionType>;

class hkRigidBody : public hkEntity
{
public:
    hkRigidBody(const hkRigidBodyCinfo& info);                         // 0x00ab3070

    void SetPosition(const hkVector4& position);                       // 0x00ab3530
    void SetRotation(const hkQuaternion& rotation);                    // 0x00ab3560
    void SetTransform(const hkTransform& transform);                   // 0x00ab35c0
};

// Nothing for a phantom.
inline hkRigidBody* hkGetRigidBody(const hkCollidable* collidable)
{
    if (collidable->GetType() == hkCollidable::kTypeEntity)
        return (hkRigidBody*)collidable->GetOwner();
    return 0;
}

namespace hkKeyFrameUtility
{
    // Gives a body the speed and spin that bring it to a place within one step.
    void ApplyHardKeyFrame(const hkVector4& position, const hkQuaternion& rotation, float invDeltaTime, hkRigidBody* body);   // 0x00b5e910
}
