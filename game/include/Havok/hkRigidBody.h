// Bodies that move as the physics says or as the game wants it.
#pragma once

#include "Havok/hkEnum.h"
#include "Havok/hkWorld.h"
#include "Havok/hkWorldObject.h"

// Everything that has to be known before a body can be made.
class hkRigidBodyCinfo
{
public:
    enum MotionType { kMotionDynamic = 1, kMotionKeyframed = 6, kMotionFixed = 7 };   // keyframed: the game moves the body; the names are a guess
    enum QualityType { kQualityFixed = 1, kQualityKeyframed = 2, kQualityMoving = 4 };   // see Havok_QualityTypeToName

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
    signed char        m_unknownB1;                                    // +0xb1
    signed char        m_unknownB2;                                    // +0xb2
    hkEnum<QualityType> m_qualityType;                                 // +0xb3
};
// INLINE: 00612430 ??4?$hkEnum@W4MotionType@hkRigidBodyCinfo@@C@@QAEXW4MotionType@hkRigidBodyCinfo@@@Z
// INLINE: 00614bd0 ??B?$hkEnum@W4MotionType@hkRigidBodyCinfo@@C@@QBE?AW4MotionType@hkRigidBodyCinfo@@XZ
// INSTANTIATE: template class hkEnum<hkRigidBodyCinfo::MotionType>;
// INLINE: 00614be0 ??4?$hkEnum@W4QualityType@hkRigidBodyCinfo@@C@@QAEXW4QualityType@hkRigidBodyCinfo@@@Z
// INLINE: 00615880 ??8?$hkEnum@W4QualityType@hkRigidBodyCinfo@@C@@QBE?AVhkBool@@W4QualityType@hkRigidBodyCinfo@@@Z
// INSTANTIATE: template class hkEnum<hkRigidBodyCinfo::QualityType>;

class hkRigidBody : public hkEntity
{
public:
    hkRigidBody(const hkRigidBodyCinfo& info);                         // 0x00ab3070

    void SetPosition(const hkVector4& position);                       // 0x00ab3530
    void SetRotation(const hkQuaternion& rotation);                    // 0x00ab3560
    void SetTransform(const hkTransform& transform);                   // 0x00ab35c0
    void SetInverseInertiaLocal(const hkMatrix3& inverse);             // 0x00ab2770
    void GetCinfo(hkRigidBodyCinfo& info) const;                       // 0x00ab3270
    void SetMotionType(hkRigidBodyCinfo::MotionType type, hkWorld::Activation activation, int filterUpdate);   // 0x00ab2c00

    // INLINE: 00614fe0 ?SetLinearVelocity@hkRigidBody@@QAEXABVhkVector4@@@Z
    void SetLinearVelocity(const hkVector4& velocity)
    {
        Activate();
        GetMotion().SetLinearVelocity(velocity);
    }
    // INLINE: 00615000 ?SetAngularVelocity@hkRigidBody@@QAEXABVhkVector4@@@Z
    void SetAngularVelocity(const hkVector4& velocity)
    {
        Activate();
        GetMotion().SetAngularVelocity(velocity);
    }
    // INLINE: 00614f80 ?ApplyLinearImpulse@hkRigidBody@@QAEXABVhkVector4@@@Z
    void ApplyLinearImpulse(const hkVector4& impulse)
    {
        Activate();
        GetMotion().ApplyLinearImpulse(impulse);
    }
    // INLINE: 00614fa0 ?ApplyPointImpulse@hkRigidBody@@QAEXABVhkVector4@@0@Z
    void ApplyPointImpulse(const hkVector4& impulse, const hkVector4& point)
    {
        Activate();
        GetMotion().ApplyPointImpulse(impulse, point);
    }
    // INLINE: 00614fc0 ?ApplyAngularImpulse@hkRigidBody@@QAEXABVhkVector4@@@Z
    void ApplyAngularImpulse(const hkVector4& impulse)
    {
        Activate();
        GetMotion().ApplyAngularImpulse(impulse);
    }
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
