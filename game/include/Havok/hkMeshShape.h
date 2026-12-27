// Shapes made of triangles.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkShapeContainer.h"

class hkMeshShape : public hkShapeCollection
{
public:
    hkMeshShape(hkFinishLoadedObjectFlag flag);
    virtual ~hkMeshShape();
    virtual void CalcStatistics(hkStatisticsCollector* collector) const;   // 0x00a625e0
    virtual float GetMaximumProjection(const hkVector4& direction) const;   // 0x00a6e150, of hkShapeCollection
    virtual void CastRayWithCollector(const hkShapeRayCastInput& input, const hkCdBody& body, hkRayHitCollector& collector) const;   // 0x00a6e240, of hkShapeCollection
    virtual const hkShapeContainer* GetContainer() const;              // 0x00a6dd30, of hkShapeCollection
    virtual void GetAabb(const hkTransform& transform, float tolerance, hkAabb& out) const;   // 0x00a62150
    virtual hkBool CastRay(const hkShapeRayCastInput& input, hkShapeRayCastOutput& output) const;   // 0x00a6dda0, of hkShapeCollection
    virtual unsigned GetFirstKey() const;                              // 0x00a61e80
    virtual unsigned GetNextKey(unsigned key) const;                   // 0x00a61ef0
    virtual unsigned GetCollisionFilterInfo(unsigned key) const;       // 0x00a61fc0
    virtual const hkShape* GetChildShape(unsigned key, char* buffer) const;   // 0x00a62400

    // The part of the mesh that a triangle belongs to.
    unsigned GetSubpart(unsigned key) const { return key >> (32 - m_numSubpartBits); }

private:
    __declspec(align(16)) char m_unknown20[0x10];                      // +0x20
    int  m_numSubpartBits;                                             // +0x30  the highest bits of a key hold the number of the part
    char m_unknown34[0x2c];                                            // +0x34
};

// Keeps the corners and triangles itself.
class hkStorageMeshShape : public hkMeshShape
{
public:
    hkStorageMeshShape(hkFinishLoadedObjectFlag flag);                 // 0x00a58b60
    virtual ~hkStorageMeshShape();                                     // 0x00a58550
    virtual void AddSubpart(const void* part);                         // 0x00a585e0

private:
    char m_unknown60[0x10];                                            // +0x60
};
