// Decides which objects can touch each other.
#pragma once

#include "Havok/hkCollidable.h"
#include "Havok/hkRayCast.h"

class hkShapeContainer;
struct hkCollisionInput;

// INLINE: 00617800 ??_GhkCollidableCollidableFilter@@UAEPAXI@Z
class hkCollidableCollidableFilter
{
public:
    // INLINE: 006178d0 ??0hkCollidableCollidableFilter@@QAE@XZ
    hkCollidableCollidableFilter() {}
    // INLINE: 006177f0 ??1hkCollidableCollidableFilter@@UAE@XZ
    virtual ~hkCollidableCollidableFilter() {}
    virtual hkBool IsCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const = 0;
};

// INLINE: 006177c0 ??_GhkShapeCollectionFilter@@UAEPAXI@Z
class hkShapeCollectionFilter
{
public:
    // INLINE: 006178e0 ??0hkShapeCollectionFilter@@QAE@XZ
    hkShapeCollectionFilter() {}
    // For one part of shape b.
    virtual hkBool IsCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b,
                                      const hkShapeContainer& containerB, unsigned keyB) const = 0;
    // INLINE: 006177b0 ??1hkShapeCollectionFilter@@UAE@XZ
    virtual ~hkShapeCollectionFilter() {}
};

// INLINE: 00617880 ??_GhkRayShapeCollectionFilter@@UAEPAXI@Z
class hkRayShapeCollectionFilter
{
public:
    // INLINE: 006178f0 ??0hkRayShapeCollectionFilter@@QAE@XZ
    hkRayShapeCollectionFilter() {}
    virtual hkBool IsCollisionEnabled(const hkShapeRayCastInput& ray, const hkShape& shape, const hkShapeContainer& container,
                                      unsigned key) const = 0;
    // INLINE: 00617870 ??1hkRayShapeCollectionFilter@@UAE@XZ
    virtual ~hkRayShapeCollectionFilter() {}
};

// INLINE: 00617840 ??_GhkRayCollidableFilter@@UAEPAXI@Z
class hkRayCollidableFilter
{
public:
    // INLINE: 00617900 ??0hkRayCollidableFilter@@QAE@XZ
    hkRayCollidableFilter() {}
    // INLINE: 00617830 ??1hkRayCollidableFilter@@UAE@XZ
    virtual ~hkRayCollidableFilter() {}
    virtual hkBool IsCollisionEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const = 0;
};

// The compiler writes the destructor (0x00617910) and the versions of it that the other base classes need.
// INLINE: 00617910 ??1hkCollisionFilter@@UAE@XZ
// INLINE: 00617c50 ??_GhkCollisionFilter@@UAEPAXI@Z
// INLINE: 00617bf0 ??_EhkCollisionFilter@@W7AEPAXI@Z
// INLINE: 00617c00 ??_EhkCollisionFilter@@WM@AEPAXI@Z
// INLINE: 00617c10 ??_EhkCollisionFilter@@WBA@AEPAXI@Z
// INLINE: 00617c20 ??_EhkCollisionFilter@@WBE@AEPAXI@Z
class hkCollisionFilter
    : public hkReferencedObject
    , public hkCollidableCollidableFilter                              // +0x08
    , public hkShapeCollectionFilter                                   // +0x0c
    , public hkRayShapeCollectionFilter                                // +0x10
    , public hkRayCollidableFilter                                     // +0x14
{
public:
    // Each base class has a function of this name.
    using hkCollidableCollidableFilter::IsCollisionEnabled;
    using hkShapeCollectionFilter::IsCollisionEnabled;
    using hkRayShapeCollectionFilter::IsCollisionEnabled;
    using hkRayCollidableFilter::IsCollisionEnabled;

    enum Type { kTypeUnknown = 0, kTypeGroup = 2 };

    // INLINE: 00617ba0 ??0hkCollisionFilter@@QAE@XZ
    hkCollisionFilter() { m_type = kTypeUnknown; }

    // The memory functions of all filters.
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 006178b0 ??2hkCollisionFilter@@SAPAXIPAX@Z
    static void* operator new(unsigned int, void* place) { return place; }
    // INLINE: 006178c0 ??3hkCollisionFilter@@SAXPAX0@Z
    static void operator delete(void*, void*) {}
    // INLINE: 00617c30 ??3hkCollisionFilter@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

protected:
    // INLINE: 00617970 ??0?$hkEnum@W4Type@hkCollisionFilter@@I@@QAE@XZ
    // INLINE: 00617980 ??4?$hkEnum@W4Type@hkCollisionFilter@@I@@QAEXW4Type@hkCollisionFilter@@@Z
    __declspec(align(16)) hkEnum<Type, unsigned> m_type;               // +0x20
    // INSTANTIATE: template class hkEnum<hkCollisionFilter::Type, unsigned>;

private:
    enum { kMemoryClass = 0x25 };

    int m_unknown24[3];                                                // +0x24
};

// A filter number holds, from the lowest bit: 5 bits layer, 5 bits part, 5 bits part that is ignored, 16 bits group.
// Objects of the same group ignore each other by their parts, all others by a table of layers.
// INLINE: 00617d20 ??_GhkGroupFilter@@UAEPAXI@Z
// INLINE: 00617ce0 ??_EhkGroupFilter@@W7AEPAXI@Z
// INLINE: 00617cf0 ??_EhkGroupFilter@@WM@AEPAXI@Z
// INLINE: 00617d00 ??_EhkGroupFilter@@WBA@AEPAXI@Z
// INLINE: 00617d10 ??_EhkGroupFilter@@WBE@AEPAXI@Z
class hkGroupFilter : public hkCollisionFilter
{
public:
    hkGroupFilter();                                                   // 0x00a635f0
    // INLINE: 00617c80 ??0hkGroupFilter@@QAE@VhkFinishLoadedObjectFlag@@@Z
    hkGroupFilter(hkFinishLoadedObjectFlag) { m_type = kTypeGroup; }
    virtual ~hkGroupFilter();                                          // 0x00a636d0

    virtual hkBool IsCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const;   // 0x00a63700
    virtual hkBool IsCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody& b,
                                      const hkShapeContainer& containerB, unsigned keyB) const;   // 0x00a63760
    virtual hkBool IsCollisionEnabled(const hkShapeRayCastInput& ray, const hkShape& shape, const hkShapeContainer& container,
                                      unsigned key) const;             // 0x00a63490
    virtual hkBool IsCollisionEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const;   // 0x00a63730
    // INLINE: 00617cd0 ?Vf02@hkGroupFilter@@UAEHXZ
    virtual int Vf02() { return 0; }

    void EnableCollisionsBetween(int layerA, int layerB);              // 0x00a63510
    void EnableCollisionsUsingBitfield(unsigned layersA, unsigned layersB);              // 0x00a63570
    // INLINE: 0060e580 ?GetLayer@hkGroupFilter@@SAII@Z
    static unsigned GetLayer(unsigned filterInfo) { return filterInfo & 0x1f; }
    // INLINE: 00612630 ?GetSystemGroup@hkGroupFilter@@SAII@Z
    static unsigned GetSystemGroup(unsigned filterInfo) { return filterInfo >> 16; }
    static unsigned MakeFilterInfo(unsigned layer, unsigned systemGroup, unsigned part, unsigned ignoredPart)
    {
        return (((((systemGroup << 6) | ignoredPart) << 5) | part) << 5) | layer;
    }
    // INLINE: 0060b7c0 ?IsCollisionEnabled@hkGroupFilter@@QBE?AVhkBool@@II@Z
    __forceinline hkBool IsCollisionEnabled(unsigned infoA, unsigned infoB) const
    {
        if (0 == ((infoA ^ infoB) & 0xffff0000))
        {
            if ((infoA & 0xffff0000) != 0)
            {
                int partA = (infoA >> 5) & 0x1f;
                int ignoredB = (infoB >> 10) & 0x1f;
                if (partA == ignoredB)
                    return false;
                int partB = (infoB >> 5) & 0x1f;
                int ignoredA = (infoA >> 10) & 0x1f;
                if (partB == ignoredA)
                    return false;
                if (ignoredB == 0)
                    return false;
                if (ignoredA == 0)
                    return false;
            }
        }
        return (m_layerTable[infoA & 0x1f] & (1 << (infoB & 0x1f))) != 0;
    }

private:
    int      m_nextFreeGroup;                                          // +0x30
    unsigned m_layerTable[32];                                         // +0x34
    hkVector4 m_unknownC0[4];                                          // +0xc0
};
