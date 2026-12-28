// A ray that shows whether something can be seen. It passes through the materials that do not block the view.
#pragma once

#include "RayCaster.h"

namespace sr
{
class SightCaster;

// INLINE: 0076e700 ??_GSightCasterHitCollector@sr@@UAEPAXI@Z
class SightCasterHitCollector : public hkClosestRayHitCollector
{
public:
    // INLINE: 0076e6b0 ??0SightCasterHitCollector@sr@@QAE@PAVSightCaster@1@@Z
    SightCasterHitCollector(SightCaster* caster) : m_caster(caster) {}
    // INLINE: 0076e6f0 ??1SightCasterHitCollector@sr@@UAE@XZ
    virtual ~SightCasterHitCollector() {}
    virtual void AddRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit);

private:
    SightCaster* m_caster;                                             // +0x70
};

class SightCaster : public Havok::BaseRayCaster
{
public:
    SightCaster(unsigned short group, const hkVector4& from, const hkVector4& to);
    virtual ~SightCaster();
    virtual void Reset();
    virtual bool HasHit() const;
    virtual void GetHitPoint(Vec3& point) const;
    virtual hkRayHitCollector* GetCollector();

    // All of these only make sense after a hit.
    float              GetHitDistance() const;
    float              GetHitFraction() const;
    void               GetHitNormal(Vec3& normal) const;
    Vec3               GetHitVelocity() const;
    const hkShape*     GetHitShape() const;
    Havok::Collidable* GetHitObject() const;
    hkWorldObject*     GetHitWorldObject() const;

private:
    SightCasterHitCollector m_collector;                               // +0x50
};
}
