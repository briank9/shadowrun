// The part of a physics object that takes part in collisions.
#pragma once

#include "Havok/hkEnum.h"
#include "Havok/hkRayCast.h"
#include "Havok/hkReferencedObject.h"

class hkShapeContainer;

class hkShape : public hkReferencedObject
{
public:
    // Some kinds are only groups: a shape can also be treated as one of those (see hkCollisionDispatcher).
    enum Type
    {
        kTypeCollection = 2,                                           // has parts with keys of their own
        kTypeList = 10,
        kTypeMultiSphere = 16,
        kTypeConvexList = 17,
        kTypeMesh = 18,                                                // made of triangles
        kTypeBvTree = 19,                                              // helps to find the parts of the shape inside
        kTypeMopp = 27,                                                // wraps the shape that has the triangles
        kTypeTransform = 28,                                           // another shape at another place
    };

    hkShape(hkFinishLoadedObjectFlag flag) : hkReferencedObject(flag), m_type(0) {}
    virtual float GetMaximumProjection(const hkVector4& direction) const;
    virtual void CastRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& body, hkRayHitCollector& collector) const;
    virtual const hkShapeContainer* GetContainer() const { return 0; }
    // For the small processors of another machine; -1: does not run there.
    // INLINE: 00618060 ?CalcSizeForSpu@hkShape@@UBEHH@Z
    virtual int CalcSizeForSpu(int) const { return -1; }
    virtual void GetAabb(const hkTransform& transform, float tolerance, hkAabb& out) const = 0;
    virtual hkBool CastRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const = 0;

    // The memory functions of all shapes.
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00618000 ??2hkShape@@SAPAXIPAX@Z
    static void* operator new(unsigned int, void* place) { return place; }
    // INLINE: 00618010 ??3hkShape@@SAXPAX0@Z
    static void operator delete(void*, void*) {}
    // INLINE: 00618080 ??3hkShape@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    // INLINE: 00617770 ?GetType@hkShape@@QBEIXZ
    unsigned GetType() const { return m_type; }
    // Whatever the game attaches to the shape: here always a ShapeNote.
    // INLINE: 0062dea0 ?GetUserData@hkShape@@QBEPAXXZ
    void* GetUserData() const { return m_userData; }
    // INLINE: 0062deb0 ?SetUserData@hkShape@@QAEXPAX@Z
    void SetUserData(void* data) { m_userData = data; }

protected:
    enum { kMemoryClass = 0x25 };

    void*    m_userData;                                               // +0x08
    unsigned m_type;                                                   // +0x0c
};

struct hkCollidable;

// A shape at a place.
class hkCdBody
{
public:
    // INLINE: 00614e70 ?GetShape@hkCdBody@@QBEPBVhkShape@@XZ
    const hkShape* GetShape() const { return m_shape; }
    // INLINE: 00614ea0 ?GetShapeKey@hkCdBody@@QBEIXZ
    unsigned GetShapeKey() const { return m_shapeKey; }
    // The body that all this belongs to, for a part of a shape.
    // INLINE: 00614e80 ?GetRootCollidable@hkCdBody@@QBEPBUhkCollidable@@XZ
    __forceinline const hkCollidable* GetRootCollidable() const
    {
        const hkCdBody* body = this;
        while (body->m_parent)
            body = body->m_parent;
        return (const hkCollidable*)body;
    }
    const hkCdBody* GetParent() const { return m_parent; }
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
    unsigned short m_qualityType;                                      // +0x06
    unsigned    m_collisionFilterInfo;                                 // +0x08
};

struct hkCollidable : public hkCdBody
{
    enum { kTypeEntity = 1, kTypePhantom = 2 };

    void* GetOwner() const { return (char*)this + m_ownerOffset; }
    int GetType() const { return m_broadPhaseHandle.m_type; }
    // INLINE: 00614eb0 ?GetQualityType@hkCollidable@@QBEHXZ
    int GetQualityType() const { return m_broadPhaseHandle.m_qualityType; }
    // INLINE: 0061c760 ?SetQualityType@hkCollidable@@QAEXG@Z
    void SetQualityType(unsigned short type) { m_broadPhaseHandle.m_qualityType = type; }
    // INLINE: 0060b5e0 ?GetCollisionFilterInfo@hkCollidable@@QBEIXZ
    unsigned GetCollisionFilterInfo() const { return m_broadPhaseHandle.m_collisionFilterInfo; }
    // INLINE: 006125a0 ?SetCollisionFilterInfo@hkCollidable@@QAEXI@Z
    void SetCollisionFilterInfo(unsigned filterInfo) { m_broadPhaseHandle.SetCollisionFilterInfo(filterInfo); }

    signed char             m_ownerOffset;                             // +0x10
    hkTypedBroadPhaseHandle m_broadPhaseHandle;                        // +0x14
};
