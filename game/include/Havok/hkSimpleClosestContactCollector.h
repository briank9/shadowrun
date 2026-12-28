// Notes only the place of the nearest contact point.
#pragma once

#include "Havok/hkCdPointCollector.h"

class hkSimpleClosestContactCollector : public hkCdPointCollector
{
public:
    hkSimpleClosestContactCollector() { Reset(); }
    virtual ~hkSimpleClosestContactCollector() {}
    virtual void AddCdPoint(const hkCdPoint& point);                   // 0x00a523e0
    // INLINE: 005941a0 ?Reset@hkSimpleClosestContactCollector@@QAEXXZ
    void Reset()
    {
        m_hasHit = false;
        m_normal.w = hkMaxReal;
        hkCdPointCollector::Reset();
    }
    // INLINE: 005941f0 ?HasHit@hkSimpleClosestContactCollector@@QBE?AVhkBool@@XZ
    hkBool HasHit() const { return m_hasHit; }

    static void operator delete(void* block) { hkThreadMemory::GetInstance().FreeChunkOfList(block, kMemoryList); }

private:
    enum { kMemoryList = 4 };                                          // for blocks of 33 to 48 bytes

    hkBool    m_hasHit;                                                // +0x08
    hkVector4 m_position;                                              // +0x10
    hkVector4 m_normal;                                                // +0x20  w: the distance
};
