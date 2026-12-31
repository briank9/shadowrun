// Pairs of objects that touch, without the points.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkBool.h"

struct hkCollidable;

struct hkRootCdBodyPair
{
    const hkCollidable* m_collidableA;                                 // +0x00
    unsigned            m_shapeKeyA;                                   // +0x04
    const hkCollidable* m_collidableB;                                 // +0x08
    unsigned            m_shapeKeyB;                                   // +0x0c
};

class hkCdBodyPairCollector
{
public:
    hkCdBodyPairCollector() {}
    virtual ~hkCdBodyPairCollector() {}
    virtual void AddCdBodyPair() = 0;                                  // the arguments are not filled in

protected:
    hkBool m_earlyOut;                                                 // +0x04
};

class hkAllCdBodyPairCollector : public hkCdBodyPairCollector
{
public:
    hkAllCdBodyPairCollector() { Reset(); }
    virtual ~hkAllCdBodyPairCollector();                               // 0x00506440
    virtual void AddCdBodyPair();
    void Reset()
    {
        m_hits.Clear();
        m_earlyOut = false;
    }
    const hkArray<hkRootCdBodyPair>& GetHits() const { return m_hits; }

private:
    hkInplaceArray<hkRootCdBodyPair, 16> m_hits;                       // +0x08
};
