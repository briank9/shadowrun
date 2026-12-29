// Contact points, and the collectors that Havok tells about each one.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkMath.h"

struct hkCollidable;
class hkCdBody;

const float hkMaxReal = 3.40282e+38f;

// Where two shapes touch, while Havok still looks for contacts. The bodies may be parts of a bigger shape.
struct hkCdPoint
{
    hkVector4       m_position;                                        // +0x00
    hkVector4       m_normal;                                          // +0x10  w: the distance
    const hkCdBody* m_bodyA;                                           // +0x20
    const hkCdBody* m_bodyB;                                           // +0x24
};

// The same with the two objects themselves.
struct hkRootCdPoint
{
    hkVector4           m_position;                                    // +0x00
    hkVector4           m_normal;                                      // +0x10  w: the distance
    const hkCollidable* m_collidableA;                                 // +0x20
    unsigned            m_shapeKeyA;                                   // +0x24
    const hkCollidable* m_collidableB;                                 // +0x28
    unsigned            m_shapeKeyB;                                   // +0x2c
};
// Three functions of the arrays below have the same code: which of 0x0060f870, 0x0060f8b0, 0x0060f960 is which is a guess.
// INLINE: 0060e0f0 ??0?$hkArray@UhkRootCdPoint@@@@QAE@PAUhkRootCdPoint@@HH@Z
// INLINE: 0060e110 ?GetCapacity@?$hkArray@UhkRootCdPoint@@@@QBEHXZ
// INLINE: 0060e610 ?Clear@?$hkArray@UhkRootCdPoint@@@@QAEXXZ
// INLINE: 0060f870 ?FreeMemory@?$hkArray@UhkRootCdPoint@@@@AAEXXZ
// INLINE: 0060f8b0 ??1?$hkArray@UhkRootCdPoint@@@@QAE@XZ
// INLINE: 0060f8f0 ??0?$hkInplaceArray@UhkRootCdPoint@@$07@@QAE@H@Z
// INLINE: 0060f960 ??1?$hkInplaceArray@UhkRootCdPoint@@$07@@QAE@XZ
// INSTANTIATE: template class hkArray<hkRootCdPoint>;
// INSTANTIATE: template class hkInplaceArray<hkRootCdPoint, 8>;

class hkCdPointCollector
{
public:
    hkCdPointCollector() { Reset(); }
    // INLINE: 0061c7b0 ??1hkCdPointCollector@@UAE@XZ
    virtual ~hkCdPointCollector() {}
    virtual void AddCdPoint(const hkCdPoint& point) = 0;
    void Reset() { m_earlyOutDistance = hkMaxReal; }

protected:
    float m_earlyOutDistance;                                          // +0x04  points behind this are of no interest
};

// Keeps all points.
// INLINE: 00610450 ??_GhkAllCdPointCollector@@UAEPAXI@Z
class hkAllCdPointCollector : public hkCdPointCollector
{
public:
    // INLINE: 0060ffd0 ??0hkAllCdPointCollector@@QAE@XZ
    hkAllCdPointCollector() { Reset(); }
    // INLINE: 00610040 ??1hkAllCdPointCollector@@UAE@XZ
    virtual ~hkAllCdPointCollector() {}
    virtual void AddCdPoint(const hkCdPoint& point);               // 0x00a6da40
    // INLINE: 0060eba0 ?Reset@hkAllCdPointCollector@@QAEXXZ
    void Reset()
    {
        m_hits.Clear();
        hkCdPointCollector::Reset();
    }
    const hkArray<hkRootCdPoint>& GetHits() const { return m_hits; }

    // INLINE: 00610000 ??3hkAllCdPointCollector@@SAXPAX@Z
    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

protected:
    enum { kMemoryList = 12 };                                         // for blocks of 321 to 512 bytes

    hkInplaceArray<hkRootCdPoint, 8> m_hits;                           // +0x10
};

// Keeps only the nearest point.
// INLINE: 0061da10 ??_GhkClosestCdPointCollector@@UAEPAXI@Z
class hkClosestCdPointCollector : public hkCdPointCollector
{
public:
    // INLINE: 0061d9a0 ??0hkClosestCdPointCollector@@QAE@XZ
    hkClosestCdPointCollector() { Reset(); }
    virtual ~hkClosestCdPointCollector() {}
    virtual void AddCdPoint(const hkCdPoint& point);               // 0x00a6e3d0
    // INLINE: 0061c790 ?Reset@hkClosestCdPointCollector@@QAEXXZ
    void Reset()
    {
        m_hit.m_collidableA = 0;
        m_hit.m_normal.w = hkMaxReal;
        hkCdPointCollector::Reset();
    }
    // INLINE: 0061c7c0 ?HasHit@hkClosestCdPointCollector@@QBE?AVhkBool@@XZ
    hkBool HasHit() const { return m_hit.m_collidableA != 0; }
    // INLINE: 0061c7d0 ?GetHit@hkClosestCdPointCollector@@QBEABUhkRootCdPoint@@XZ
    const hkRootCdPoint& GetHit() const { return m_hit; }

    // INLINE: 0061d9d0 ??3hkClosestCdPointCollector@@SAXPAX@Z
    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

private:
    enum { kMemoryList = 5 };                                          // for blocks of 49 to 64 bytes

    hkRootCdPoint m_hit;                                               // +0x10
};
