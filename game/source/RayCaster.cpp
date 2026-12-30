// RayCaster.cpp - the name is ours, the exe does not give the original one away.
// The rays of the game and the part of the ray caster that decides what a ray can hit. The functions are at
// 0x0060b1e0-0x0060dffd in the exe.
#include "Havok/hkWorld.h"
#include "Havok/hkRigidBody.h"
#include "World.h"
#include "Havok/hkWorldObject.h"
#include "AdeptWorldRayCaster.h"
#include "CollisionFilter.h"
#include "Havok.h"
#include "Collidable.h"
#include "RayCaster.h"
#include "CharacterPhantomGlue.h"
#include "ShapeNote.h"

namespace Havok
{
static inline MaterialId GetMaterial(const hkWorldRayCastOutput& hit)
{
    const hkCollidable* collidable = hit.m_rootCollidable;
    const hkShape* shape = collidable->GetShape();
    int depth = 0;
    if (shape->GetType() == hkShape::kTypeMopp)
        depth = 1;
    MaterialId material = Havok_GetMaterial(shape, hit.m_shapeKeys, depth);
    Collidable* object = Havok_GetObject(collidable);
    if (object)
        object->ChangeHitMaterial(material);
    return material;
}

// Not in the header: the destructor of the SightCaster of the game calls it.
// FUNCTION: 0060b1e0 ??1BaseRayCaster@Havok@@UAE@XZ
// FUNCTION: 0060b9f0 ??_GBaseRayCaster@Havok@@UAEPAXI@Z
BaseRayCaster::~BaseRayCaster() {}

// Constructor of the ray caster that keeps the closest hit: resets its hit collector to "no hit yet".
// FUNCTION: 0060ba20 ??0RayCaster@Havok@@QAE@GGABVhkVector4@@0@Z
RayCaster::RayCaster(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to)
    : BaseRayCaster(layer, group, from, to)
    , m_collector(this)
{
}

// FUNCTION: 0060bae0 ??1RayCaster@Havok@@UAE@XZ
// FUNCTION: 0060d100 ??_GRayCaster@Havok@@UAEPAXI@Z
RayCaster::~RayCaster() {}

// The place where Havok puts the hit of the ray.
// FUNCTION: 0060ba90 ?GetCollector@RayCaster@Havok@@UAEPAVhkRayHitCollector@@XZ
hkRayHitCollector* RayCaster::GetCollector() { return &m_collector; }

// Forgets the last hit, so that the ray can be sent again.
// FUNCTION: 0060baa0 ?Reset@RayCaster@Havok@@UAEXXZ
void RayCaster::Reset() { m_collector.Reset(); }

// Whether the ray hit something.
// FUNCTION: 0060bad0 ?HasHit@RayCaster@Havok@@UBE_NXZ
bool RayCaster::HasHit() const { return m_collector.GetHit().m_rootCollidable != 0; }

// How far away the hit is from the start of the ray.
// FUNCTION: 0060baf0 ?GetHitDistance@RayCaster@Havok@@QBEMXZ
float RayCaster::GetHitDistance() const
{
    hkVector4 way;
    way.SetDifference(m_ray.m_to, m_ray.m_from);
    return way.Length3() * GetHitFraction();
}

// Where on the ray the hit is: 0 at the start, 1 at the end.
// FUNCTION: 0060bba0 ?GetHitFraction@RayCaster@Havok@@QBEMXZ
float RayCaster::GetHitFraction() const { return m_collector.GetHit().m_hitFraction; }

// The place of the hit in the world.
// FUNCTION: 0060bbb0 ?GetHitPoint@RayCaster@Havok@@UBEXAAUVec3@@@Z
void RayCaster::GetHitPoint(Vec3& point) const
{
    hkVector4 place;
    place.SetInterpolated(m_ray.m_from, m_ray.m_to, GetHitFraction());
    Convert(point, place);
}

// Returns the direction in which the surface that a ray hit points.
// FUNCTION: 0060bca0 ?GetHitNormal@RayCaster@Havok@@QBEXAAUVec3@@@Z
void RayCaster::GetHitNormal(Vec3& normal) const
{
    Convert(normal, m_collector.GetHit().m_normal);
    normal.Normalize();
}

// The velocity is read but not used: the result is always 0.
// FUNCTION: 0060bd50 ?GetHitVelocity@RayCaster@Havok@@QBE?AUVec3@@XZ
Vec3 RayCaster::GetHitVelocity() const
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
// FUNCTION: 0060bde0 ?GetHitShape@RayCaster@Havok@@QBEPBVhkShape@@XZ
const hkShape* RayCaster::GetHitShape() const { return m_collector.GetHit().m_rootCollidable->GetShape(); }

// The object of the game that was hit. Only allowed after a hit.
// FUNCTION: 0060bdf0 ?GetHitObject@RayCaster@Havok@@QBEPAVCollidable@2@XZ
Collidable* RayCaster::GetHitObject() const { return Havok_GetObject(m_collector.GetHit().m_rootCollidable); }

// The Havok body or phantom that was hit. Only allowed after a hit.
// FUNCTION: 0060be00 ?GetHitWorldObject@RayCaster@Havok@@QBEPAVhkWorldObject@@XZ
hkWorldObject* RayCaster::GetHitWorldObject() const
{
    return (hkWorldObject*)m_collector.GetHit().m_rootCollidable->GetOwner();
}

// Returns the material at the place that a ray hit.
// FUNCTION: 0060d130 ?GetHitMaterial@RayCaster@Havok@@QBE?AUMaterialId@@XZ
MaterialId RayCaster::GetHitMaterial() const { return GetMaterial(m_collector.GetHit()); }

// Returns the distance from the start of a ray to one of its hits.
// FUNCTION: 0060be10 ?GetHitDistance@RayCasterAllHits@Havok@@QBEMH@Z
float RayCasterAllHits::GetHitDistance(int hit) const
{
    hkVector4 way;
    way.SetDifference(m_ray.m_to, m_ray.m_from);
    return way.Length3() * m_collector.GetHits()[hit].m_hitFraction;
}

// Returns the point of one of the hits of a ray that goes through everything.
// FUNCTION: 0060bed0 ?GetHitPoint@RayCasterAllHits@Havok@@QBEXHAAUVec3@@@Z
void RayCasterAllHits::GetHitPoint(int hit, Vec3& point) const
{
    hkVector4 place;
    float fraction = m_collector.GetHits()[hit].m_hitFraction;
    place.SetInterpolated(m_ray.m_from, m_ray.m_to, fraction);
    Convert(point, place);
}

// Returns the direction of the surface at one hit of a ray, with length 1.
// FUNCTION: 0060bfd0 ?GetHitNormal@RayCasterAllHits@Havok@@QBEXHAAUVec3@@@Z
void RayCasterAllHits::GetHitNormal(int hit, Vec3& normal) const
{
    Convert(normal, m_collector.GetHits()[hit].m_normal);
    normal.Normalize();
}

// Always 0, like RayCaster::GetHitVelocity.
// FUNCTION: 0060c090 ?GetHitVelocity@RayCasterAllHits@Havok@@QBE?AUVec3@@H@Z
Vec3 RayCasterAllHits::GetHitVelocity(int hit) const
{
    const hkRigidBody* body = hkGetRigidBody(m_collector.GetHits()[hit].m_rootCollidable);
    if (body)
    {
        Vec3 velocity;
        Convert(velocity, body->GetLinearVelocity());
    }
    return Vec3::Zero();
}

// Returns the game object of the body that the chosen hit belongs to (96 bytes for each hit).
// FUNCTION: 0060c130 ?GetHitObject@RayCasterAllHits@Havok@@QBEPAVCollidable@2@H@Z
Collidable* RayCasterAllHits::GetHitObject(int hit) const
{
    return Havok_GetObject(m_collector.GetHits()[hit].m_rootCollidable);
}

// The Havok part that one of the hits belongs to.
// FUNCTION: 0060c150 ?GetHitCollidable@RayCasterAllHits@Havok@@QBEPBUhkCollidable@@H@Z
const hkCollidable* RayCasterAllHits::GetHitCollidable(int hit) const
{
    return m_collector.GetHits()[hit].m_rootCollidable;
}

// Returns the body that the chosen hit belongs to; goes from the collision part to the start of the body.
// FUNCTION: 0060c170 ?GetHitWorldObject@RayCasterAllHits@Havok@@QBEPAVhkWorldObject@@H@Z
hkWorldObject* RayCasterAllHits::GetHitWorldObject(int hit) const
{
    return (hkWorldObject*)m_collector.GetHits()[hit].m_rootCollidable->GetOwner();
}

// Returns the material at one of the hits of a ray that goes through everything.
// FUNCTION: 0060d180 ?GetHitMaterial@RayCasterAllHits@Havok@@QBE?AUMaterialId@@H@Z
MaterialId RayCasterAllHits::GetHitMaterial(int hit) const { return GetMaterial(m_collector.GetHits()[hit]); }

// FUNCTION: 0060d9e0 ??0RayCasterAllHits@Havok@@QAE@GGABVhkVector4@@0@Z
RayCasterAllHits::RayCasterAllHits(unsigned short layer, unsigned short group, const hkVector4& from, const hkVector4& to)
    : BaseRayCaster(layer, group, from, to)
    , m_collector(this)
{
}

// FUNCTION: 0060db70 ??1RayCasterAllHits@Havok@@UAE@XZ
// FUNCTION: 0060dc40 ??_GRayCasterAllHits@Havok@@UAEPAXI@Z
RayCasterAllHits::~RayCasterAllHits() {}

// The place where Havok puts the hits of the ray.
// FUNCTION: 0060da30 ?GetCollector@RayCasterAllHits@Havok@@UAEPAVhkRayHitCollector@@XZ
hkRayHitCollector* RayCasterAllHits::GetCollector() { return &m_collector; }

// Whether the ray hit at least one thing.
// FUNCTION: 0060da50 ?HasHit@RayCasterAllHits@Havok@@UBE_NXZ
bool RayCasterAllHits::HasHit() const { return m_collector.GetHits().GetSize() > 0; }

// Forgets all hits, so that the ray can be sent again.
// FUNCTION: 0060da60 ?Reset@RayCasterAllHits@Havok@@UAEXXZ
void RayCasterAllHits::Reset() { m_collector.Reset(); }

// Returns the point of the present hit of a ray that goes through everything.
// FUNCTION: 0060da80 ?GetHitPoint@RayCasterAllHits@Havok@@UBEXAAUVec3@@@Z
void RayCasterAllHits::GetHitPoint(Vec3& point) const
{
    hkVector4 place;
    place.SetInterpolated(m_ray.m_from, m_ray.m_to, m_collector.GetHits()[0].m_hitFraction);
    Convert(point, place);
}

// FUNCTION: 0060d640 ??0BaseGroupRayCaster@Havok@@QAE@H@Z
BaseGroupRayCaster::BaseGroupRayCaster(int numRays)
{
    m_numRays = numRays;
    m_rays.Resize(numRays);
}

// Switches on the filter for the chosen ray of a group and stores the filter of two 16-bit numbers.
// FUNCTION: 0060c190 ?SetFilter@BaseGroupRayCaster@Havok@@QAEXHGG@Z
void BaseGroupRayCaster::SetFilter(int ray, unsigned short layer, unsigned short group)
{
    m_rays[ray].m_useShapeFilter = true;
    m_rays[ray].m_filterInfo = (group << 16) | layer;
}

// Sets the start and the end of the chosen ray of a group.
// FUNCTION: 0060c1c0 ?SetRay@BaseGroupRayCaster@Havok@@QAEXHABUVec3@@0@Z
void BaseGroupRayCaster::SetRay(int ray, const Vec3& from, const Vec3& to)
{
    Convert(m_rays[ray].m_from, from);
    Convert(m_rays[ray].m_to, to);
}

// Stores the start and the end of a ray in a list of rays with 64 bytes each.
// FUNCTION: 0060c200 ?SetRay@BaseGroupRayCaster@Havok@@QAEXHABVhkVector4@@0@Z
void BaseGroupRayCaster::SetRay(int ray, const hkVector4& from, const hkVector4& to)
{
    m_rays[ray].m_from = from;
    m_rays[ray].m_to = to;
}

// Sets the event for the place where a character stops one of the rays, and the team that goes with the ray.
// FUNCTION: 0060c250 ?SetStopEvent@BaseGroupRayCaster@Havok@@QAEXHUResourceId@@UTeamId@@@Z
void BaseGroupRayCaster::SetStopEvent(int ray, ResourceId event, TeamId team)
{
    m_rays.GetData()[ray].m_stopEvent = event;
    m_rays.GetData()[ray].m_team = team;
}

// Constructor of the group ray caster: runs the base constructor, sizes the array of casters to the count the base set up and makes
// every element point back to this object.
// FUNCTION: 0060ddf0 ??0GroupRayCaster@Havok@@QAE@H@Z
GroupRayCaster::GroupRayCaster(int numRays)
    : BaseGroupRayCaster(numRays)
{
    int count = m_numRays;
    m_collectors.Resize(count);
    for (int i = 0; i < m_numRays; ++i)
        m_collectors[i].m_caster = this;
}

// FUNCTION: 0060dfe0 ??_GGroupRayCaster@Havok@@UAEPAXI@Z

// How many bytes lie between the results of two rays; Havok needs it to find them.
// FUNCTION: 0060dfc0 ?GetCollectorStride@GroupRayCaster@Havok@@UBEHXZ
int GroupRayCaster::GetCollectorStride() const { return sizeof(ClosestHitGroupCollector); }

// The results of all rays, one after the other.
// FUNCTION: 0060dfd0 ?GetCollectors@GroupRayCaster@Havok@@UAEPAVhkRayHitCollector@@XZ
hkRayHitCollector* GroupRayCaster::GetCollectors() { return m_collectors.GetData(); }

// Whether one of the rays hit something.
// FUNCTION: 0060c280 ?HasHit@GroupRayCaster@Havok@@QBE_NH@Z
bool GroupRayCaster::HasHit(int ray) const { return m_collectors[ray].GetHit().m_rootCollidable != 0; }

// Where on one of the rays the hit is: 0 at the start, 1 at the end.
// FUNCTION: 0060c2a0 ?GetHitFraction@GroupRayCaster@Havok@@QBEMH@Z
float GroupRayCaster::GetHitFraction(int ray) const { return m_collectors[ray].GetHit().m_hitFraction; }

// Returns the direction of the surface at one hit of a ray, with length 1.
// FUNCTION: 0060c3d0 ?GetHitNormal@GroupRayCaster@Havok@@QBEXHAAUVec3@@@Z
void GroupRayCaster::GetHitNormal(int ray, Vec3& normal) const
{
    Convert(normal, m_collectors[ray].GetHit().m_normal);
    normal.Normalize();
}

// Returns the game object of the body that the chosen ray of a group has hit (128 bytes for each result).
// FUNCTION: 0060c490 ?GetHitObject@GroupRayCaster@Havok@@QBEPAVCollidable@2@H@Z
Collidable* GroupRayCaster::GetHitObject(int ray) const
{
    const hkCollidable* collidable = m_collectors[ray].GetHit().m_rootCollidable;
    return Havok_GetObject(collidable);
}

// Returns the material that one ray of a group of rays hit.
// FUNCTION: 0060d1e0 ?GetHitMaterial@GroupRayCaster@Havok@@QBE?AUMaterialId@@H@Z
MaterialId GroupRayCaster::GetHitMaterial(int ray) const { return GetMaterial(m_collectors[ray].GetHit()); }

// The version of hkWorldRayCaster with two changes: characters test the ray themselves, and all other bodies are taken
// where they are now, between two steps of the physics.
// FUNCTION: 0060c850 ?AddBroadPhaseHandle@AdeptWorldRayCaster@Havok@@UAEMPBUhkTypedBroadPhaseHandle@@H@Z
float AdeptWorldRayCaster::AddBroadPhaseHandle(const hkTypedBroadPhaseHandle* handle, int rayIndex)
{
    const hkCollidable* collidable = (const hkCollidable*)handle->GetOwner();
    hkRayHitCollector& collector = *hkAddByteOffset(m_collectors, rayIndex * m_collectorStride);
    bool done = false;
    const Ray& ray = ((const Ray*)m_input)[rayIndex];
    const CollisionFilter* filter = static_cast<const CollisionFilter*>(m_filter);
    if (filter->IsRayEnabled(ray, *collidable))
    {
        if (collidable->GetType() == hkCollidable::kTypePhantom)
        {
            const hkWorldObject* phantom = (const hkWorldObject*)collidable->GetOwner();
            if (phantom->HasProperty(kPropertyCharacterGlue))
            {
                hkPropertyValue value = phantom->GetProperty(kPropertyCharacterGlue);
                if (((Glue*)value.GetPointer())->IsA(CharacterPhantomGlue::s_class))
                {
                    ((CharacterPhantomGlue*)value.GetPointer())->CastRay(*collidable, m_shapeInput, ray, collector);
                    done = true;
                }
            }
        }
        const hkShape* shape = collidable->GetShape();
        if (shape && !done)
        {
            hkTransform transform;
            hkRigidBody* body = hkGetRigidBody(collidable);
            if (body)
                body->GetMotion().ApproximateTransformAt(g_physicsWorld->GetHavokWorld()->GetCurrentTime(), transform);
            else
                transform = collidable->GetTransform();
            m_shapeInput.m_from.SetTransformedInverse(transform, ray.m_from);
            m_shapeInput.m_to.SetTransformedInverse(transform, ray.m_to);
            m_shapeInput.m_filterInfo = ray.m_filterInfo;
            shape->CastRayWithCollector(m_shapeInput, *collidable, collector);
        }
    }
    return collector.m_earlyOutHitFraction;
}
}
