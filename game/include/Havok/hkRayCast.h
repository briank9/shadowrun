// Rays, their hits, and the collectors that Havok tells about each hit.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkBool.h"
#include "Havok/hkMath.h"

class hkCdBody;
struct hkCollidable;
class hkRayShapeCollectionFilter;

// A ray through the world.
struct hkWorldRayCastInput
{
    // INLINE: 0060b5f0 ??0hkWorldRayCastInput@@QAE@XZ
    hkWorldRayCastInput() : m_useShapeFilter(false), m_filterInfo(0) {}
    // INLINE: 0060c530 ??4hkWorldRayCastInput@@QAEAAU0@ABU0@@Z

    hkVector4 m_from;                                                  // +0x00
    hkVector4 m_to;                                                    // +0x10
    hkBool    m_useShapeFilter;                                        // +0x20  the filter also decides about parts of a shape
    unsigned  m_filterInfo;                                            // +0x24
};

// A ray in the space of one shape.
struct hkShapeRayCastInput
{
    // INLINE: 0060e440 ??0hkShapeRayCastInput@@QAE@XZ
    hkShapeRayCastInput() : m_filterInfo(0), m_shapeFilter(0) {}

    hkVector4                         m_from;                          // +0x00
    hkVector4                         m_to;                            // +0x10
    unsigned                          m_filterInfo;                    // +0x20
    const hkRayShapeCollectionFilter* m_shapeFilter;                   // +0x24
};

// What a shape says about a hit.
struct hkShapeRayCastCollectorOutput
{
    // INLINE: 0060b550 ??0hkShapeRayCastCollectorOutput@@QAE@XZ
    hkShapeRayCastCollectorOutput() { Reset(); }
    // INLINE: 0060c580 ??4hkShapeRayCastCollectorOutput@@QAEAAU0@ABU0@@Z
    // INLINE: 0060b530 ?Reset@hkShapeRayCastCollectorOutput@@QAEXXZ
    void Reset()
    {
        m_hitFraction = 1.0f;
        m_extraInfo = -1;
    }

    hkVector4 m_normal;                                                // +0x00
    float     m_hitFraction;                                           // +0x10  0: start of the ray, 1: end
    int       m_extraInfo;                                             // +0x14
};

// The same with the way to the part that was hit, for shapes inside of shapes.
struct hkShapeRayCastOutput : public hkShapeRayCastCollectorOutput
{
    // INLINE: 0060b5a0 ??0hkShapeRayCastOutput@@QAE@XZ
    hkShapeRayCastOutput() { ResetKeys(); }
    // INLINE: 0060d2e0 ??4hkShapeRayCastOutput@@QAEAAU0@ABU0@@Z
    // INLINE: 0060b580 ?Reset@hkShapeRayCastOutput@@QAEXXZ
    void Reset()
    {
        hkShapeRayCastCollectorOutput::Reset();
        ResetKeys();
    }

    enum { kMaxDepth = 8, kNoKey = -1 };

    unsigned m_shapeKeys[kMaxDepth];                                   // +0x20

private:
    // INLINE: 0060b570 ?ResetKeys@hkShapeRayCastOutput@@AAEXXZ
    void ResetKeys()
    {
        m_depth = 0;
        m_shapeKeys[0] = kNoKey;
    }

    int m_depth;                                                       // +0x40
};

// The same with the object that was hit.
struct hkWorldRayCastOutput : public hkShapeRayCastOutput
{
    // INLINE: 0060b620 ??0hkWorldRayCastOutput@@QAE@XZ
    hkWorldRayCastOutput() : m_rootCollidable(0) {}
    // INLINE: 0060d5e0 ??4hkWorldRayCastOutput@@QAEAAU0@ABU0@@Z
    // INLINE: 0060b600 ?Reset@hkWorldRayCastOutput@@QAEXXZ
    void Reset()
    {
        m_rootCollidable = 0;
        hkShapeRayCastOutput::Reset();
    }

    const hkCollidable* m_rootCollidable;                              // +0x50
};

// INLINE: 0060b660 ??_GhkRayHitCollector@@UAEPAXI@Z
class hkRayHitCollector
{
public:
    // INLINE: 0060b6a0 ??0hkRayHitCollector@@QAE@XZ
    hkRayHitCollector() { Reset(); }
    // INLINE: 0060b270 ??4hkRayHitCollector@@QAEAAV0@ABV0@@Z
    virtual void AddRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit) = 0;
    // INLINE: 0060b650 ??1hkRayHitCollector@@UAE@XZ
    virtual ~hkRayHitCollector() {}
    // INLINE: 0060b690 ?Reset@hkRayHitCollector@@QAEXXZ
    void Reset() { m_earlyOutHitFraction = 1.0f; }

    float m_earlyOutHitFraction;                                       // +0x04  hits behind this are of no interest
};

// Keeps all hits.
// INLINE: 0060dc10 ??_GhkAllRayHitCollector@@UAEPAXI@Z
class hkAllRayHitCollector : public hkRayHitCollector
{
public:
    // INLINE: 0060d7e0 ??0hkAllRayHitCollector@@QAE@XZ
    hkAllRayHitCollector() { Reset(); }
    // INLINE: 0060d900 ??1hkAllRayHitCollector@@UAE@XZ
    virtual ~hkAllRayHitCollector() {}
    virtual void AddRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit);   // 0x00a6d4b0
    // INLINE: 0060c6d0 ?Reset@hkAllRayHitCollector@@QAEXXZ
    void Reset()
    {
        m_hits.Clear();
        hkRayHitCollector::Reset();
    }
    // INLINE: 0060b6c0 ?GetHits@hkAllRayHitCollector@@QBEABV?$hkArray@UhkWorldRayCastOutput@@@@XZ
    const hkArray<hkWorldRayCastOutput>& GetHits() const { return m_hits; }

protected:
    hkInplaceArray<hkWorldRayCastOutput, 8> m_hits;                    // +0x10
};

// Keeps the nearest hit.
// INLINE: 0060c6f0 ??_GhkClosestRayHitCollector@@UAEPAXI@Z
class hkClosestRayHitCollector : public hkRayHitCollector
{
public:
    // INLINE: 0060b700 ??0hkClosestRayHitCollector@@QAE@XZ
    hkClosestRayHitCollector() { Reset(); }
    // INLINE: 0060d7b0 ??4hkClosestRayHitCollector@@QAEAAV0@ABV0@@Z
    // INLINE: 0060b730 ??1hkClosestRayHitCollector@@UAE@XZ
    virtual ~hkClosestRayHitCollector() {}
    virtual void AddRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit);   // 0x00a6cb70
    // INLINE: 0060b6d0 ?Reset@hkClosestRayHitCollector@@QAEXXZ
    void Reset()
    {
        m_rayHit.Reset();
        hkRayHitCollector::Reset();
    }
    // INLINE: 0060b740 ?HasHit@hkClosestRayHitCollector@@QBE?AVhkBool@@XZ
    hkBool HasHit() const { return m_rayHit.m_rootCollidable != 0; }
    // INLINE: 0060b750 ?GetHit@hkClosestRayHitCollector@@QBEABUhkWorldRayCastOutput@@XZ
    const hkWorldRayCastOutput& GetHit() const { return m_rayHit; }

protected:
    hkWorldRayCastOutput m_rayHit;                                     // +0x10
};

// INLINE: 0060b220 ??0?$hkArray@UhkWorldRayCastOutput@@@@QAE@PAUhkWorldRayCastOutput@@HH@Z
// INLINE: 0060d350 ??1?$hkArray@UhkWorldRayCastOutput@@@@QAE@XZ
// INLINE: 0060b240 ??A?$hkArray@UhkWorldRayCastOutput@@@@QAEAAUhkWorldRayCastOutput@@H@Z
// INLINE: 0060da40 ?GetSize@?$hkArray@UhkWorldRayCastOutput@@@@QBEHXZ
// INLINE: 0060b280 ?GetCapacity@?$hkArray@UhkWorldRayCastOutput@@@@QBEHXZ
// INLINE: 0060b840 ?Clear@?$hkArray@UhkWorldRayCastOutput@@@@QAEXXZ
// INLINE: 0060d240 ?FreeMemory@?$hkArray@UhkWorldRayCastOutput@@@@AAEXXZ
// INLINE: 0060d390 ??0?$hkInplaceArray@UhkWorldRayCastOutput@@$07@@QAE@H@Z
// INLINE: 0060d600 ??1?$hkInplaceArray@UhkWorldRayCastOutput@@$07@@QAE@XZ
// INSTANTIATE: template class hkArray<hkWorldRayCastOutput>;
// INSTANTIATE: template class hkInplaceArray<hkWorldRayCastOutput, 8>;
