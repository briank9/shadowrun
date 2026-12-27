// The part of a physics object that takes part in collisions.
#pragma once

#include "Havok/hkRayCast.h"
#include "Havok/hkReferencedObject.h"

class hkShape : public hkReferencedObject
{
public:
    virtual void Vf02();
    virtual void CastRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& body, hkRayHitCollector& collector) const;

    enum { kTypeMopp = 0x1b };                                         // wraps the shape that has the triangles

    unsigned GetType() const { return m_type; }

private:
    void*    m_userData;                                               // +0x08
    unsigned m_type;                                                   // +0x0c
};

// A shape at a place.
class hkCdBody
{
public:
    const hkShape* GetShape() const { return m_shape; }
    const hkTransform& GetTransform() const { return *(const hkTransform*)m_motion; }
    // INLINE: 0060b5d0 ?GetMotion@hkCdBody@@QBEPBXXZ
    const void* GetMotion() const { return m_motion; }
    // INLINE: 00612590 ?SetMotion@hkCdBody@@QAEXPBX@Z
    void SetMotion(const void* motion) { m_motion = motion; }

private:
    const hkShape*  m_shape;                                           // +0x00
    unsigned        m_shapeKey;                                        // +0x04
    const void*     m_motion;                                          // +0x08  starts with the transform
    const hkCdBody* m_parent;                                          // +0x0c
};

// The entry of an object in the broad phase, which finds pairs of boxes that touch.
struct hkTypedBroadPhaseHandle
{
    // INLINE: 0060b5c0 ?GetOwner@hkTypedBroadPhaseHandle@@QBEPAXXZ
    void* GetOwner() const { return (char*)this + m_ownerOffset; }
    // INLINE: 00612580 ?SetCollisionFilterInfo@hkTypedBroadPhaseHandle@@QAEXI@Z
    void SetCollisionFilterInfo(unsigned filterInfo) { m_collisionFilterInfo = filterInfo; }

    unsigned    m_id;                                                  // +0x00
    signed char m_type;                                                // +0x04
    signed char m_ownerOffset;                                         // +0x05
    short       m_qualityType;                                         // +0x06
    unsigned    m_collisionFilterInfo;                                 // +0x08
};

struct hkCollidable : public hkCdBody
{
    enum { kTypeEntity = 1, kTypePhantom = 2 };

    void* GetOwner() const { return (char*)this + m_ownerOffset; }
    int GetType() const { return m_broadPhaseHandle.m_type; }
    // INLINE: 0060b5e0 ?GetCollisionFilterInfo@hkCollidable@@QBEIXZ
    unsigned GetCollisionFilterInfo() const { return m_broadPhaseHandle.m_collisionFilterInfo; }
    // INLINE: 006125a0 ?SetCollisionFilterInfo@hkCollidable@@QAEXI@Z
    void SetCollisionFilterInfo(unsigned filterInfo) { m_broadPhaseHandle.SetCollisionFilterInfo(filterInfo); }

    signed char             m_ownerOffset;                             // +0x10
    hkTypedBroadPhaseHandle m_broadPhaseHandle;                        // +0x14
};
