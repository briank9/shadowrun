// Rays of the game: one ray with its nearest hit or with all hits, and groups of rays.
// A caster holds the ray and the result. Havok::World sends it through the physics world.
#pragma once

#include "Array.h"
#include "GameMath.h"
#include "MaterialId.h"
#include "ResourceId.h"
#include "TeamId.h"
#include "Havok/hkRayCast.h"

class hkShape;
class hkWorldObject;

namespace Havok
{
class Collidable;

// A ray with all that the caster needs: start and end, the filter, and what happens where a character stops it.
// INLINE: 0060d280 ??4Ray@Havok@@QAEAAU01@ABU01@@Z
struct Ray : public hkWorldRayCastInput
{
    enum { kNoTeam = 0xfe };

    // INLINE: 0060b930 ??0Ray@Havok@@QAE@XZ
    Ray() : m_stopEvent(g_noResource), m_team(kNoTeam) {}

    ResourceId m_stopEvent;                                            // +0x30  happens where a character stops the ray; the name is a guess
    TeamId     m_team;                                                 // +0x38  who sent it; the name is a guess

    // The upper half of the filter number: the group of the object that sends the ray.
    unsigned short GetGroup() const { return ((const unsigned short*)&m_filterInfo)[1]; }
};

class BaseRayCaster
{
public:
    // Prepares a ray between two points. The filter number holds the layer and the group of the sender.
    // INLINE: 0060b960 ??0BaseRayCaster@Havok@@QAE@GGABVhkVector4@@0@Z
    BaseRayCaster(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to)
    {
        m_ray.m_from = from;
        m_ray.m_to = to;
        m_ray.m_useShapeFilter = true;
        m_ray.m_filterInfo = (group << 16) | layer;
    }
    virtual ~BaseRayCaster();
    virtual void Reset() = 0;
    virtual bool HasHit() const = 0;
    virtual void GetHitPoint(Vec3& point) const = 0;
    virtual hkRayHitCollector* GetCollector() = 0;

    const hkWorldRayCastInput& GetRay() const { return m_ray; }

protected:
    Ray m_ray;                                                         // +0x10
};

// The collectors know the caster they work for.
// INLINE: 0060b8c0 ??_GClosestHitCollector@Havok@@UAEPAXI@Z
class ClosestHitCollector : public hkClosestRayHitCollector
{
public:
    // INLINE: 0060b870 ??0ClosestHitCollector@Havok@@QAE@PAVBaseRayCaster@1@@Z
    ClosestHitCollector(BaseRayCaster* caster) : m_caster(caster) {}
    // INLINE: 0060b8b0 ??1ClosestHitCollector@Havok@@UAE@XZ
    virtual ~ClosestHitCollector() {}

private:
    BaseRayCaster* m_caster;                                           // +0x70
};

// INLINE: 0060d9b0 ??_GAllHitCollector@Havok@@UAEPAXI@Z
class AllHitCollector : public hkAllRayHitCollector
{
public:
    // INLINE: 0060d980 ??0AllHitCollector@Havok@@QAE@PAVBaseRayCaster@1@@Z
    AllHitCollector(BaseRayCaster* caster) : m_caster(caster) {}
    // INLINE: 0060d9a0 ??1AllHitCollector@Havok@@UAE@XZ
    virtual ~AllHitCollector() {}

private:
    BaseRayCaster* m_caster;                                           // +0x320
};

// One ray, keeps the nearest hit.
class RayCaster : public BaseRayCaster
{
public:
    RayCaster(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to);
    virtual ~RayCaster();
    virtual void Reset();
    virtual bool HasHit() const;
    virtual void GetHitPoint(Vec3& point) const;
    virtual hkRayHitCollector* GetCollector();

    // All of these only make sense after a hit.
    float               GetHitDistance() const;
    float               GetHitFraction() const;
    void                GetHitNormal(Vec3& normal) const;
    Vec3                GetHitVelocity() const;
    const hkShape*      GetHitShape() const;
    Collidable*         GetHitObject() const;
    hkWorldObject*      GetHitWorldObject() const;
    MaterialId          GetHitMaterial() const;

private:
    ClosestHitCollector m_collector;                                   // +0x50
};

// One ray, keeps all hits.
class RayCasterAllHits : public BaseRayCaster
{
public:
    RayCasterAllHits(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to);
    virtual ~RayCasterAllHits();
    virtual void Reset();
    virtual bool HasHit() const;
    virtual void GetHitPoint(Vec3& point) const;                       // of the first hit in the list
    virtual hkRayHitCollector* GetCollector();

    float               GetHitDistance(int hit) const;
    void                GetHitPoint(int hit, Vec3& point) const;
    void                GetHitNormal(int hit, Vec3& normal) const;
    Vec3                GetHitVelocity(int hit) const;
    Collidable*         GetHitObject(int hit) const;
    const hkCollidable* GetHitCollidable(int hit) const;
    hkWorldObject*      GetHitWorldObject(int hit) const;
    MaterialId          GetHitMaterial(int hit) const;

private:
    AllHitCollector m_collector;                                       // +0x50
};

// Several rays that are sent together.
// INLINE: 005851d0 ??_GBaseGroupRayCaster@Havok@@UAEPAXI@Z
class BaseGroupRayCaster
{
public:
    BaseGroupRayCaster(int numRays);
    // INLINE: 00585190 ??1BaseGroupRayCaster@Havok@@UAE@XZ
    virtual ~BaseGroupRayCaster() {}
    // INLINE: 005851c0 ?GetRays@BaseGroupRayCaster@Havok@@UAEPBURay@2@XZ
    virtual const Ray* GetRays() { return m_rays.GetData(); }
    virtual hkRayHitCollector* GetCollectors() = 0;
    virtual int GetCollectorStride() const = 0;                        // bytes from one collector to the next

    // INLINE: 0060e010 ?GetNumRays@BaseGroupRayCaster@Havok@@QBEHXZ
    int  GetNumRays() const { return m_numRays; }
    void SetFilter(int ray, unsigned short layer, unsigned short group);
    void SetRay(int ray, const Vec3& from, const Vec3& to);
    void SetRay(int ray, const hkVector4& from, const hkVector4& to);
    void SetStopEvent(int ray, ResourceId event, TeamId team);

protected:
    int        m_numRays;                                              // +0x04
    Array<Ray> m_rays;                                                 // +0x08
};

// INLINE: 0060c4d0 ??_EClosestHitGroupCollector@Havok@@UAEPAXI@Z
class ClosestHitGroupCollector : public hkClosestRayHitCollector
{
public:
    // INLINE: 0060b8f0 ??0ClosestHitGroupCollector@Havok@@QAE@XZ
    ClosestHitGroupCollector() {}
    // INLINE: 0060dbd0 ??4ClosestHitGroupCollector@Havok@@QAEAAV01@ABV01@@Z
    // INLINE: 0060b920 ??1ClosestHitGroupCollector@Havok@@UAE@XZ
    virtual ~ClosestHitGroupCollector() {}

    BaseGroupRayCaster* m_caster;                                      // +0x70
};

// INLINE: 00585280 ??1GroupRayCaster@Havok@@UAE@XZ
class GroupRayCaster : public BaseGroupRayCaster
{
public:
    GroupRayCaster(int numRays);
    virtual hkRayHitCollector* GetCollectors();
    virtual int GetCollectorStride() const;

    bool        HasHit(int ray) const;
    float       GetHitFraction(int ray) const;
    void        GetHitPoint(int ray, Vec3& point) const;               // 0x0060c2c0, not in RayCaster.cpp yet
    void        GetHitNormal(int ray, Vec3& normal) const;
    Collidable* GetHitObject(int ray) const;
    MaterialId  GetHitMaterial(int ray) const;

private:
    Array<ClosestHitGroupCollector> m_collectors;                      // +0x10
};
}

// Which copy belongs to which type cannot be seen where the entries have no part in the code.
// INLINE: 0060b200 ??0?$Array@VClosestHitGroupCollector@Havok@@@@QAE@XZ
// INLINE: 0060b210 ??0?$Array@URay@Havok@@@@QAE@XZ
// INLINE: 00585140 ??1?$Array@URay@Havok@@@@QAE@XZ
// INLINE: 00585160 ??1?$Array@VClosestHitGroupCollector@Havok@@@@QAE@XZ
// INLINE: 005851b0 ??A?$Array@URay@Havok@@@@QAEAAURay@Havok@@H@Z
// INLINE: 0060b1f0 ??A?$Array@VClosestHitGroupCollector@Havok@@@@QAEAAVClosestHitGroupCollector@Havok@@H@Z
// INLINE: 0060d4b0 ?Resize@?$Array@URay@Havok@@@@QAEXH@Z
// INLINE: 0060dc70 ?Resize@?$Array@VClosestHitGroupCollector@Havok@@@@QAEXH@Z
// INSTANTIATE: template class Array<Havok::Ray>;
// INSTANTIATE: template class Array<Havok::ClosestHitGroupCollector>;
