// Objects that only notice what touches them.
#pragma once

#include "Havok/hkCdBodyPairCollector.h"
#include "Havok/hkCdPointCollector.h"
#include "Havok/hkWorldObject.h"

class hkAabbPhantom;
struct hkCollidable;

// An object has come near a box or has gone away.
struct hkPhantomOverlapEvent
{
    hkAabbPhantom*      m_phantom;                                     // +0x00
    const hkCollidable* m_collidable;                                  // +0x04
    int                 m_isRefused;                                   // +0x08  the listener can set it, then the phantom forgets the object
};

// Learns what comes into a phantom and what leaves it.
// INLINE: 00883120 ??_GhkPhantomOverlapListener@@UAEPAXI@Z
class hkPhantomOverlapListener
{
public:
    virtual void OnOverlapAdded(hkPhantomOverlapEvent& event) = 0;
    virtual void OnOverlapRemoved(hkPhantomOverlapEvent& event) = 0;
    virtual ~hkPhantomOverlapListener() {}
};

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
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    void AddOverlapListener(hkPhantomOverlapListener* listener);       // 0x00ac3fc0
    void RemoveOverlapListener(hkPhantomOverlapListener* listener);    // 0x00ac3f40

    // For a phantom that has the form of a shape. The world must not hold it meanwhile.
    virtual void SetShape(const hkShape* shape);
    virtual void Vf03() = 0; virtual void Vf04() = 0; virtual void Vf05() = 0;
    // For the broad phase: something may touch the phantom, or does not any more.
    virtual void AddCollidable(hkCollidable* collidable) = 0;
    virtual void Vf07() = 0;
    virtual void RemoveCollidable(hkCollidable* collidable) = 0;
    virtual void Vf09() = 0;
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
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    virtual void AddCollidable(hkCollidable* collidable); virtual void Vf07();
    virtual void RemoveCollidable(hkCollidable* collidable); virtual void Vf09();

    // INLINE: 0060e530 ?GetAabb@hkAabbPhantom@@QBEABVhkAabb@@XZ
    const hkAabb& GetAabb() const { return m_box; }
    // Tests only the objects that the phantom has noticed.
    void CastRay(const hkWorldRayCastInput& ray, hkRayHitCollector& collector);   // 0x00ac0bc0
    void SetAabb(const hkAabb& box);                                   // 0x00ac0ad0

private:
    hkAabb m_box;                                                      // +0x70

protected:
    hkArray<hkCollidable*> m_collidables;                              // +0x90  what the box touches

private:
    int m_unknown9C;                                                   // +0x9c
};

struct hkLinearCastInput
{
    hkLinearCastInput() {}
    hkLinearCastInput(const hkVector4& to, float maxExtraPenetration, float startPointTolerance)
    {
        m_to = to;
        m_startPointTolerance = startPointTolerance;
        m_maxExtraPenetration = maxExtraPenetration;
    }

    hkVector4 m_to;                                                    // +0x00
    float     m_maxExtraPenetration;                                   // +0x10
    float     m_startPointTolerance;                                   // +0x14
};

// Has the form of a shape.
class hkShapePhantom : public hkPhantom
{
public:
    // Both look up again what is near.
    void SetTransform(const hkTransform& transform);                   // 0x00aaeae0
    void SetPosition(const hkVector4& position, float tolerance);      // 0x00aaeb40

    // Puts the phantom at the start of the cast and moves the shape along it.
    virtual void SetPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector,
                                          hkCdPointCollector* startCollector) = 0;
    virtual void GetClosestPoints(hkCdPointCollector& collector) = 0;
};

// Notices what touches a shape, and keeps what it has found out about each pair for the next time.
class hkCachingShapePhantom : public hkShapePhantom
{
public:
    hkCachingShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned filterInfo);   // 0x00abec80
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    virtual void AddCollidable(hkCollidable* collidable); virtual void Vf07();
    virtual void RemoveCollidable(hkCollidable* collidable); virtual void Vf09();
    virtual void SetPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector,
                                          hkCdPointCollector* startCollector);
    virtual void GetClosestPoints(hkCdPointCollector& collector);

private:
    char m_unknown70[0xc0];                                            // +0x70

protected:
    struct Neighbour
    {
        void*         m_agent;                                         // +0x00
        hkCollidable* m_collidable;                                    // +0x04
    };

    hkArray<Neighbour> m_neighbours;                                   // +0x130  what the shape may touch

private:
    int m_unknown13C;                                                  // +0x13c
};

// Notices what touches a shape.
class hkSimpleShapePhantom : public hkShapePhantom
{
public:
    hkSimpleShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned filterInfo);   // 0x00aadcd0
    virtual void Vf03(); virtual void Vf04(); virtual void Vf05();
    virtual void AddCollidable(hkCollidable* collidable); virtual void Vf07();
    virtual void RemoveCollidable(hkCollidable* collidable); virtual void Vf09();
    virtual void SetPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input, hkCdPointCollector& castCollector,
                                          hkCdPointCollector* startCollector);
    virtual void GetClosestPoints(hkCdPointCollector& collector);
    virtual void GetPenetrations(hkCdBodyPairCollector& collector);    // 0x00aadb10

private:
    char m_unknown70[0xd0];                                            // +0x70
};
