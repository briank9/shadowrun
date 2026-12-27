// Objects that only notice what touches them.
#pragma once

#include "Havok/hkCdBodyPairCollector.h"
#include "Havok/hkCdPointCollector.h"
#include "Havok/hkWorldObject.h"

class hkPhantom : public hkWorldObject
{
public:
    // The memory functions of all phantoms.
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    static void operator delete(void* object);

    virtual void Vf02(); virtual void Vf03() = 0; virtual void Vf04() = 0; virtual void Vf05() = 0;
    virtual void Vf06() = 0; virtual void Vf07() = 0; virtual void Vf08() = 0; virtual void Vf09() = 0;
    virtual void Vf0A(); virtual void Vf0B();

private:
    enum { kMemoryClass = 0x2f };

    char m_unknown58[0x18];                                            // +0x58
};

inline hkPhantom* hkGetPhantom(const hkCollidable& collidable) { return (hkPhantom*)collidable.GetOwner(); }

// Notices what is near a box.
class hkAabbPhantom : public hkPhantom
{
public:
    hkAabbPhantom(const hkAabb& box, unsigned filterInfo);             // 0x00ac12d0
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09();

    // INLINE: 0060e530 ?GetAabb@hkAabbPhantom@@QBEABVhkAabb@@XZ
    const hkAabb& GetAabb() const { return m_box; }
    // Tests only the objects that the phantom has noticed.
    void CastRay(const hkWorldRayCastInput& ray, hkRayHitCollector& collector);   // 0x00ac0bc0

private:
    hkAabb m_box;                                                      // +0x70
    char   m_unknown90[0x10];                                          // +0x90
};

// Has the form of a shape.
class hkShapePhantom : public hkPhantom
{
public:
    // Both look up again what is near.
    void SetTransform(const hkTransform& transform);                   // 0x00aaeae0
    void SetPosition(const hkVector4& position, float tolerance);      // 0x00aaeb40

    virtual void Vf0C() = 0;
    virtual void GetClosestPoints(hkCdPointCollector& collector) = 0;
};

// Notices what touches a shape, and keeps what it has found out about each pair for the next time.
class hkCachingShapePhantom : public hkShapePhantom
{
public:
    hkCachingShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned filterInfo);   // 0x00abec80
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09();
    virtual void Vf0C();
    virtual void GetClosestPoints(hkCdPointCollector& collector);

private:
    char m_unknown70[0xd0];                                            // +0x70
};

// Notices what touches a shape.
class hkSimpleShapePhantom : public hkShapePhantom
{
public:
    hkSimpleShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned filterInfo);   // 0x00aadcd0
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05(); virtual void Vf06();
    virtual void Vf07(); virtual void Vf08(); virtual void Vf09();
    virtual void Vf0C();
    virtual void GetClosestPoints(hkCdPointCollector& collector);
    virtual void GetPenetrations(hkCdBodyPairCollector& collector);    // 0x00aadb10

private:
    char m_unknown70[0xd0];                                            // +0x70
};
