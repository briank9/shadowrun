// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SightCaster.cpp - the name is ours, the exe does not give the original one away.
// The ray for what can be seen. The functions are at 0x0076e6b0-0x0076ebae in the exe.
#include "World.h"
#include "Collidable.h"
#include "ShapeNote.h"
#include "Glue.h"
#include "Havok/hkWorldObject.h"
#include "Havok/hkRigidBody.h"
#include "Havok.h"
#include "SightCaster.h"

namespace sr
{
// Takes a hit, unless the material is one of three that do not block the view.
// FUNCTION: 0076e730 ?AddRayHit@SightCasterHitCollector@sr@@UAEXABVhkCdBody@@ABUhkShapeRayCastCollectorOutput@@@Z
void SightCasterHitCollector::AddRayHit(const hkCdBody& body, const hkShapeRayCastCollectorOutput& hit)
{
    const hkShape* shape = body.GetShape();
    if (body.GetParent())
        shape = body.GetParent()->GetShape();
    MaterialId material = Havok_GetMaterial(shape, body.GetShapeKey());
    unsigned number = material.GetIndex();
    if (number != 37 && number != 38 && number != 13)
        hkClosestRayHitCollector::AddRayHit(body, hit);
}

// FUNCTION: 0076e790 ??0SightCaster@sr@@QAE@GABVhkVector4@@0@Z
SightCaster::SightCaster(unsigned short group, const hkVector4& from, const hkVector4& to)
    : BaseRayCaster(1, group, from, to), m_collector(this)
{
}

// The place where Havok puts the hit of the ray.
// FUNCTION: 0076e7f0 ?GetCollector@SightCaster@sr@@UAEPAVhkRayHitCollector@@XZ
hkRayHitCollector* SightCaster::GetCollector() { return &m_collector; }

// Forgets the last hit, so that the ray can be sent again.
// FUNCTION: 0076e800 ?Reset@SightCaster@sr@@UAEXXZ
void SightCaster::Reset() { m_collector.Reset(); }

// Whether the ray hit something.
// FUNCTION: 0076e830 ?HasHit@SightCaster@sr@@UBE_NXZ
bool SightCaster::HasHit() const { return m_collector.GetHit().m_rootCollidable != 0; }

// FUNCTION: 0076e840 ??1SightCaster@sr@@UAE@XZ
// FUNCTION: 0076eb80 ??_GSightCaster@sr@@UAEPAXI@Z
SightCaster::~SightCaster() {}

// How far away the hit is from the start of the ray.
// FUNCTION: 0076e860 ?GetHitDistance@SightCaster@sr@@QBEMXZ
float SightCaster::GetHitDistance() const
{
    hkVector4 way;
    way.SetDifference(m_ray.m_to, m_ray.m_from);
    return way.Length3() * GetHitFraction();
}

// Where on the ray the hit is: 0 at the start, 1 at the end.
// FUNCTION: 0076e910 ?GetHitFraction@SightCaster@sr@@QBEMXZ
float SightCaster::GetHitFraction() const { return m_collector.GetHit().m_hitFraction; }

// The place of the hit in the world.
// FUNCTION: 0076e920 ?GetHitPoint@SightCaster@sr@@UBEXAAUVec3@@@Z
void SightCaster::GetHitPoint(Vec3& point) const
{
    hkVector4 place;
    place.SetInterpolated(m_ray.m_from, m_ray.m_to, GetHitFraction());
    Convert(point, place);
}

// The direction in which the surface faces at the hit.
// FUNCTION: 0076ea10 ?GetHitNormal@SightCaster@sr@@QBEXAAUVec3@@@Z
void SightCaster::GetHitNormal(Vec3& normal) const
{
    Convert(normal, m_collector.GetHit().m_normal);
    normal.Normalize();
}

// The velocity is read but not used: the result is always 0.
// FUNCTION: 0076eac0 ?GetHitVelocity@SightCaster@sr@@QBE?AUVec3@@XZ
Vec3 SightCaster::GetHitVelocity() const
{
    const hkRigidBody* body = hkGetRigidBody(m_collector.GetHit().m_rootCollidable);
    if (body)
    {
        Vec3 velocity;
        Convert(velocity, body->GetLinearVelocity());
    }
    return Vec3::Zero();
}

// The Havok shape that was hit. Only allowed after a hit.
// FUNCTION: 0076eb50 ?GetHitShape@SightCaster@sr@@QBEPBVhkShape@@XZ
const hkShape* SightCaster::GetHitShape() const { return m_collector.GetHit().m_rootCollidable->GetShape(); }

// The object of the game that was hit. Only allowed after a hit.
// FUNCTION: 0076eb60 ?GetHitObject@SightCaster@sr@@QBEPAVCollidable@Havok@@XZ
Havok::Collidable* SightCaster::GetHitObject() const { return Havok_GetObject(m_collector.GetHit().m_rootCollidable); }

// The Havok body or phantom that was hit. Only allowed after a hit.
// FUNCTION: 0076eb70 ?GetHitWorldObject@SightCaster@sr@@QBEPAVhkWorldObject@@XZ
hkWorldObject* SightCaster::GetHitWorldObject() const
{
    return (hkWorldObject*)m_collector.GetHit().m_rootCollidable->GetOwner();
}
}
