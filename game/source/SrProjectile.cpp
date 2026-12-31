// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrProjectile.cpp - the name is ours, the exe gives only the name of the class away.
// Rockets, grenades and thrown weapons. The functions are at 0x008cee10-0x008d61c0 in the exe. The flight
// itself is not here yet: TestForHit 0x008d1820. These are in
// place except for stack slots or registers: ShowHitEffect 0x008d3b90, Vf2C 0x008d4590, StartFlight 0x008d58b0, SetHolder 0x008d09d0.
#include "SrProjectile.h"
#include "AdeptEntityManager.h"
#include "AdeptGameType.h"
#include "AdeptJointElement.h"
#include "AICoreObject.h"
#include "ClassData.h"
#include "DirectionFrame.h"
#include "GameMath.h"
#include "Glue.h"
#include "OrderFormSrEvent.h"
#include "PhysicsReadLock.h"
#include "ProjectileModel.h"
#include "ReceiverMessage.h"
#include "RotationCode.h"
#include "SrBiped.h"
#include "SrAbilities.h"
#include "SrClassGroup.h"
#include "SkeletonGlue.h"
#include "SrSpareObjects.h"
#include "Upwards.h"
#include "World.h"
#include "Havok/hkWorldObject.h"

namespace sr
{
Adept::EntityClassData* Projectile::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f5cff0

// The part of the table that the server hands out.
static __forceinline bool IsSharedHandle(const Node* object)
{
    int pool;
    unsigned short place;
    HandleIndex index;
    index.m_value = object->GetHandleIndex();
    index.GetPlace(&pool, &place);
    return pool == 1;
}

// The same as a number, 0: it is not of that part. Written out: one of the users needs it so.
static __forceinline unsigned char GetSharedPool(const Node* object)
{
    unsigned value = object->GetHandleIndex();
    if (!(value & 0x8000))
    {
        unsigned pool = (value >> 13) & 3;
        if (pool == 1)
            return (unsigned char)pool;
    }
    return 0;
}

// FUNCTION: 008cee10 ?UnregisterClass@Projectile@sr@@SAXXZ
void Projectile::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 008cee30 ?ApplyPlacementMarks@Projectile@sr@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* Projectile::ApplyPlacementMarks(Adept::Cell* cell, int options) { return Object::ApplyPlacementMarks(cell, options); }

// Stops the effect of the flight at once.
// FUNCTION: 008cee40 ?StopEffect@Projectile@sr@@QAEXXZ
void Projectile::StopEffect() { m_effect.Stop(true); }

// Passes a push on to the body in the physics world.
// FUNCTION: 008cee60 ?ApplyImpulse@Projectile@sr@@UAEXABUVec3@@_NM@Z
void Projectile::ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit) { Havok::Collidable::ApplyImpulse(impulse, hasLimit, limit); }

// FUNCTION: 008cf1a0 ?Load@Projectile@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Projectile::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Object::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 008cf1d0 ?Save@Projectile@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Projectile::Save(IO::Stream* stream, ErrorList* errors) { Object::Save(stream, errors); }

// Also stops the effect of the flight at once.
// FUNCTION: 008cf1e0 ?Shutdown@Projectile@sr@@UAEXXZ
void Projectile::Shutdown()
{
    Object::Shutdown();
    m_effect.Stop(true);
}

// Puts all values of a projectile back to the standard.
// FUNCTION: 008cf200 ?Reset@Projectile@sr@@QAEXXZ
void Projectile::Reset()
{
    m_motion = g_noMotion;
    m_worldMotion = g_noMotion;
    m_acceleration = g_noMotion;
    m_unknown3A0 = Vec3::NullVector();
    m_unknown3AC = Vec3::NullVector();
    m_hasShooter = true;
    m_unknown385 = false;
    m_unknown3E9 = true;
    m_unknown3E8 = false;
    m_canGoOff = false;
    m_unknown3CC = true;
    m_unknown3CD = false;
    m_strength = 1.0f;
    m_isFilterOld = false;
    m_viewMode = 0;
    m_unknown454 = false;
    m_isArmed = false;
    m_hasActivePhenomena = false;
    m_hasEnded = false;
    m_unknown400 = 0;
    m_hasTargetObject = false;
    m_hasTarget = false;
    m_hasTargetPlace = false;
    m_targetOffset = Vec3::NullVector();
    m_unknown3E4 = 0;
    m_unknown3DC = 0.0f;
    m_timeToGoOff = 1000.0f;
    m_timeToEnd = 1000.0f;
    m_unknown3F8 = 1000.0f;
    m_hasUnknown3E0 = false;
    m_unknown3E0 = 0.0f;
    m_isGoingOff = false;
    m_isEnding = false;
    m_isStuck = false;
    m_unknown3CF = false;
    m_unknown424 = false;
    m_unknown420 = 0.5f;
    m_unknown425 = false;
    m_timeArmed = 0.0f;
    m_group = 0;
}

// Tells the store of things that the AI knows about this projectile; returns no when there is no store.
// FUNCTION: 008cf450 ?Vf06@Projectile@sr@@UAE_NXZ
bool Projectile::Vf06()
{
    MissionWithSpareObjects* mission = (MissionWithSpareObjects*)g_gameType->GetMission();
    if (!mission->m_spareObjects)
        return false;
    return mission->m_spareObjects->GiveBack(this);
}

// Gives a projectile the character it is to hit and the point on him.
// FUNCTION: 008cf480 ?SetTarget@Projectile@sr@@QAEXPBVBiped@2@HABUVec3@@@Z
void Projectile::SetTarget(const Biped* target, int bone, const Vec3& offset)
{
    m_hasTarget = true;
    m_target = target;
    m_targetBone = bone;
    m_targetOffset = offset;
}

// Stores in a projectile the object that it belongs to and a place relative to it, and marks them as set.
// FUNCTION: 008cf4d0 ?SetTargetObject@Projectile@sr@@QAEXPBVCollidable@Havok@@ABUVec3@@@Z
void Projectile::SetTargetObject(const Havok::Collidable* target, const Vec3& offset)
{
    m_hasTargetObject = true;
    m_targetObject = target;
    m_targetOffset = offset;
}

// FUNCTION: 008cf520 ?SetTargetPlace@Projectile@sr@@QAEXABUVec3@@@Z
void Projectile::SetTargetPlace(const Vec3& place)
{
    m_hasTargetPlace = true;
    m_targetOffset = place;
}

// Returns 1 when the kind in the bits 13 and 14 of the object number (offset 4) is 1 and its top bit is clear, else 0.
// FUNCTION: 008cf560 ?IsShared@Projectile@sr@@QBEEXZ
unsigned char Projectile::IsShared() const
{ return GetSharedPool(this); }

// Only the server decides that for shared ones.
// FUNCTION: 008cf580 ?GoOffAfter@Projectile@sr@@QAEXM@Z
void Projectile::GoOffAfter(float seconds)
{
    if (g_entityManager->m_decidesTeams || !IsSharedHandle(this))
    {
        m_isGoingOff = true;
        m_timeToGoOff = seconds;
    }
}

// Starts the delay after which a projectile ends because it touched something; only the server does this for shared ones.
// FUNCTION: 008cf5c0 ?EndAfter@Projectile@sr@@QAEXM@Z
void Projectile::EndAfter(float seconds)
{
    if (g_entityManager->m_decidesTeams || !IsSharedHandle(this))
    {
        m_isEnding = true;
        m_timeToEnd = seconds;
    }
}

// FUNCTION: 008cf600 ?SetShooter@Projectile@sr@@QAEXPBVEntity@Adept@@@Z
void Projectile::SetShooter(const Adept::Entity* shooter)
{
    m_shooter = shooter;
    m_hasShooter = true;
}

// Mode 1: number 0 for all parts of the element, else none.
// FUNCTION: 008cf630 ?SetViewMode@Projectile@sr@@QAEXH@Z
void Projectile::SetViewMode(int mode)
{
    if (m_viewMode != mode)
    {
        m_viewMode = mode;
        Adept::RootJointElement* element = m_element.Get();
        if (element && element->IsA(Adept::JointElement::s_class))
        {
            if (m_viewMode == 1)
                element->SetPartNumber(0, -1);
            else
                element->SetPartNumber(0xffff, -1);
        }
    }
}

// FUNCTION: 008cf7a0 ?SetUnknown440@Projectile@sr@@QAEXPBVEntity@Adept@@@Z
void Projectile::SetUnknown440(const Adept::Entity* object) { m_unknown440 = object; }

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 008cf820 ?Restart@Projectile@sr@@UAEXXZ
void Projectile::Restart()
{
    Object::Restart();
    Reset();
}

static __forceinline void TurnSpinOutwards(Vec3& out, const Vec3& v, const Matrix4x3& place)
{
    const Vec3& x = place.x;
    const Vec3& y = place.y;
    const float& vx = v.x;
    out.x = x.x * vx + y.x * v.y + place.z.x * v.z;
    out.y = x.y * vx + y.y * v.y + place.z.y * v.z;
    out.z = x.z * vx + y.z * v.y + place.z.z * v.z;
}

// Moves the projectile and gives it a speed as seen from the new place.
// FUNCTION: 008cf830 ?MoveToWithVelocity@Projectile@sr@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void Projectile::MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    m_motion.m_linear = velocity;
    m_motion.m_angular = spin;
    ((const RigidPlace&)transform).TurnOutwards(m_motion.m_linear, m_worldMotion.m_linear);
    TurnSpinOutwards(m_worldMotion.m_angular, m_motion.m_angular, transform);
    Object::MoveToWithVelocity(transform, velocity, spin, keepBody);
}

// Sets three values (+0x18c) of a linked object when the type of this one allows it.
// FUNCTION: 008cfaa0 ?SetEffectValues@Projectile@sr@@QAEXMMM@Z
void Projectile::SetEffectValues(float x, float y, float z)
{
    if (GetProjectileModel().LookUp()->m_unknown402)
    {
        PixelStorm::Event* effect = m_effect.Get();
        if (effect)
            effect->SetUnknown18C(x, y, z);
    }
}

// A point as the bone or the object sees it, in the world. The two do the same: the exe has the code in two forms.
static __forceinline Vec3 GetPlaceOutside(const Matrix4x3& place, const Vec3& point)
{
    return Vec3(place.x.x * point.x + place.y.x * point.y + place.z.x * point.z + place.position.x,
                place.x.y * point.x + place.y.y * point.y + place.z.y * point.z + place.position.y,
                place.x.z * point.x + place.y.z * point.y + place.z.z * point.z + place.position.z);
}
static __forceinline Vec3 GetPlaceOutsideByCopies(const Matrix4x3& place, const Vec3& point)
{
    const float y = point.y;
    const float x = point.x;
    const float z = point.z;
    return Vec3(place.y.x * y + place.x.x * x + place.z.x * z + place.position.x,
                place.x.y * x + place.y.y * y + place.z.y * z + place.position.y,
                place.x.z * x + place.y.z * y + place.z.z * z + place.position.z);
}

// Where the projectile flies to or sticks, and the joint of the character there. The null vector when that is gone.
// FUNCTION: 008cfb30 ?GetTargetPlace@Projectile@sr@@QAE?AUVec3@@PAPAVJointElement@Adept@@@Z
Vec3 Projectile::GetTargetPlace(Adept::JointElement** joint)
{
    *joint = 0;
    if (m_hasTarget)
    {
        Biped* target = m_target.Get();
        if (target)
        {
            Adept::RootJointElement* element = target->GetElementHandle().Get();
            Havok::SkeletonGlue* glue = (Havok::SkeletonGlue*)target->GetGlueHandle().Get();
            int bone = glue->GetBoneOfBody(m_targetBone);
            const Matrix4x3& jointPlace = element->GetJointWorldPlacement(bone);
            Vec3 place = GetPlaceOutsideByCopies(jointPlace, m_targetOffset);
            *joint = element->GetJoint(bone);
            return place;
        }
    }
    else if (m_hasTargetObject)
    {
        Havok::Collidable* target = m_targetObject.Get();
        if (target)
        {
            Vec3 place = GetPlaceOutsideByCopies(target->GetElementHandle().Get()->GetWorldPlace(), m_targetOffset);
            return place;
        }
    }
    return Vec3::NullVector();
}

// The direction from a place to the target, or the z axis of the place when there is no target or it is there already.
// FUNCTION: 008cfe30 ?GetTargetDirection@Projectile@sr@@QAE?AUVec3@@ABUMatrix4x3@@@Z
Vec3 Projectile::GetTargetDirection(const Matrix4x3& place)
{
    Vec3 origin = place.position;
    if (m_hasTarget)
    {
        Biped* target = m_target.Get();
        if (target)
        {
            Adept::RootJointElement* element = target->GetElementHandle().Get();
            Havok::SkeletonGlue* glue = (Havok::SkeletonGlue*)target->GetGlueHandle().Get();
            int bone = glue->GetBoneOfBody(m_targetBone);
            Vec3 way = GetPlaceOutside(element->GetJointWorldPlacement(bone), m_targetOffset) - origin;
            if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
            {
                way.Normalize();
                return way;
            }
        }
    }
    else if (m_hasTargetObject)
    {
        Havok::Collidable* target = m_targetObject.Get();
        if (target)
        {
            Vec3 way = GetPlaceOutside(target->GetElementHandle().Get()->GetWorldPlace(), m_targetOffset) - origin;
            if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
            {
                way.Normalize();
                return way;
            }
        }
    }
    Vec3 forwards = place.z;
    return forwards;
}

// Returns the character or the object that the projectile sticks to.
// FUNCTION: 008d0310 ?GetStuckTo@Projectile@sr@@QAEPAVCollidable@Havok@@XZ
Havok::Collidable* Projectile::GetStuckTo()
{
    if (m_isStuck)
    {
        if (m_hasTarget)
            return m_target.Get();
        if (m_hasTargetObject)
            return m_targetObject.Get();
    }
    return 0;
}

// Probably: Sets off once what the projectile carries, such as the damage of an explosion, at a place.
// FUNCTION: 008d0350 ?GoOff@Projectile@sr@@QAEXPBUVec3@@0_NPAVWorld@Havok@@@Z
void Projectile::GoOff(const Vec3* place, const Vec3* up, bool isForced, Havok::World* world)
{
    if (m_canGoOff)
    {
        Magic* carried = m_carried.Get();
        if (carried)
        {
            m_unknown425 = isForced;
            m_canGoOff = false;
            carried->ActAt(place, up, isForced, world);
        }
    }
}

// Once: starts the effects at the place, stops the one of the flight and hides the object if the settings say so.
// FUNCTION: 008d03a0 ?End@Projectile@sr@@QAEXABUMatrix4x3@@_N@Z
void Projectile::End(const Matrix4x3& place, bool withFirstEffect)
{
    if (m_hasEnded)
        return;
    m_hasEnded = true;
    if (IsRemoved())
        return;
    Adept::Entity* shooter = m_shooter.Get();
    TeamId team(0xff);
    if (shooter && shooter->IsA(Biped::s_class))
        team = shooter->GetTeam();
    const ProjectileModel* model = GetProjectileModel().Get();
    m_hasActivePhenomena = true;
    m_isGoingOff = false;
    m_isEnding = false;
    if (withFirstEffect)
    {
        const ResourceId& effect = model->m_unknown348;
        if (effect != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, m_hitMaterial, (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
            order->m_team = team;
            order->SetObject(0, shooter, true, 0);
            if (m_hasUnknown3E0)
                order->SetUnknownE8(m_unknown3E0);
            order->Submit();
        }
    }
    const ResourceId& effect = model->m_unknown340;
    if (effect != g_noResource)
    {
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, m_hitMaterial, (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->m_team = team;
        order->SetObject(this, shooter, true, 0);
        if (m_hasUnknown3E0)
            order->SetUnknownE8(m_unknown3E0);
        order->Submit();
    }
    m_effect.Stop(false);
    if (model->m_unknown3FF && !model->m_unknown400)
    {
        SetViewMode(2);
        m_unknown424 = true;
        m_unknown420 = 0.5f;
        SetFixed(true);
    }
}

// Only the server removes shared ones.
// FUNCTION: 008d0630 ?Condemn@Projectile@sr@@UAEXXZ
void Projectile::Condemn()
{
    const Adept::EntityManager* manager = g_entityManager;
    if (!IsSharedHandle(this) || manager->m_decidesTeams)
        Object::Condemn();
}

// The original looks the settings up here and in the next function and does nothing with them.
// FUNCTION: 008d0660 ?ApplyAngularImpulse@Projectile@sr@@UAEXABUVec3@@_NM@Z
void Projectile::ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit)
{
    GetProjectileModel().LookUp();
    Havok::Collidable::ApplyAngularImpulse(impulse, hasLimit, limit);
}

// Pushes the physics body of a projectile at a given point.
// FUNCTION: 008d06a0 ?ApplyImpulseAtPoint@Projectile@sr@@UAEXABUVec3@@U3@_NM@Z
void Projectile::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit)
{
    GetProjectileModel().LookUp();
    Havok::Collidable::ApplyImpulseAtPoint(impulse, point, hasLimit, limit);
}

// Returns a number from the settings of the projectile type (+0x36c).
// FUNCTION: 008d0740 ?Vf8B@Projectile@sr@@UAEHXZ
int Projectile::Vf8B() { return GetProjectileModel().LookUp()->m_unknown36C; }

// Probably: Sets in which views the projectile can be seen, depending on whether a character holds it.
// FUNCTION: 008d07a0 ?Vf1D@Projectile@sr@@UAEXXZ
void Projectile::Vf1D()
{
    Object::Vf1D();
    Adept::RootJointElement* element = m_element.LookUp();
    if (element && element->IsA(Adept::JointElement::s_class))
    {
        if (m_holder.Get())
            element->SetPartNumber(0xffff, -1);
        else
            element->SetPartNumber(0, -1);
    }
}

// What the body collides with: nothing of the character that holds it, else what the group of the object says.
// FUNCTION: 008d0830 ?UpdateFilter@Projectile@sr@@QAEXXZ
void Projectile::UpdateFilter()
{
    if (!m_isFilterOld)
        return;
    const ProjectileModel* model = GetProjectileModel().Get();
    if (model->m_body != g_noResource)
    {
        Havok::Glue* glue = GetGlueHandle().Get();
        if (!glue)
            return;
        Havok::WorldWriteLock lock;
        Biped* holder = m_holder.Get();
        if (holder && !m_isArmed)
        {
            unsigned short group = 0;
            Havok::Glue* holderGlue = holder->GetGlueHandle().Get();
            if (holderGlue)
                group = holderGlue->GetFilterGroup();
            glue->StartUpdateBeforeStep();
            glue->StopUpdateAfterStep();
            glue->SetFilter(g_physicsWorld, 31, group);
            m_group = group;
        }
        else
        {
            glue->StopUpdateBeforeStep();
            glue->StartUpdateAfterStep();
            if (m_isArmed)
            {
                if (m_timeArmed > 0.6f && !model->m_unknown404)
                    glue->SetFilter(g_physicsWorld, 24, GetHandleIndex());
                else
                    glue->SetFilter(g_physicsWorld, 24, m_group);
            }
            else
                glue->SetFilter(g_physicsWorld, 14, GetHandleIndex());
        }
        m_isFilterOld = false;
    }
    else
        m_isFilterOld = false;
}

// Tells whether a character holds the projectile.
// FUNCTION: 008d0e10 ?IsHeld@Projectile@sr@@QAE_NXZ
bool Projectile::IsHeld()
{
    if (m_holder.LookUp())
        return true;
    return false;
}

// Starts the time until it ends or goes off, and the effect of the flight.
// FUNCTION: 008d0e70 ?Arm@Projectile@sr@@QAE_N_N@Z
bool Projectile::Arm(bool isForced)
{
    bool decides = g_entityManager->m_decidesTeams;
    if (!decides && !isForced && GetSharedPool(this))
        return false;
    if (m_isArmed)
        return false;
    const ProjectileModel* model = GetProjectileModel().Get();
    if (!model)
        return false;
    m_unknown3F8 = model->m_unknown3E0;
    const ResourceId& effect = model->m_unknown338;
    if (!(effect == g_noResource) && m_hasShooter)
    {
        const Matrix4x3& place = m_element.Get()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, MaterialId::FromValue(0x3b), (HandlePool)3, 0, &place, &m_effect, 0, CreateSrEvent);
        order->SetAttachments((Node*)GetCell(), this, this, 0, 0, 0, 0, !(model->m_unknown402 && model->m_unknown400), 0);
        order->Submit();
    }
    EndAfter(model->m_unknown3E8);
    m_isArmed = true;
    m_timeArmed = 0.0f;
    if (model->m_unknown401)
    {
        m_isFilterOld = true;
        UpdateFilter();
    }
    else if (model->m_unknown3E4 > 0.0f)
    {
        m_hasActivePhenomena = false;
        if (!model->m_unknown3EC)
            GoOffAfter(model->m_unknown3E4);
        m_isFilterOld = true;
        UpdateFilter();
        return true;
    }
    else
        m_hasActivePhenomena = true;
    return false;
}

// Takes damage unless somebody holds the projectile; on the server it goes off when it has no health left.
// FUNCTION: 008d10a0 ?TakeHit@Projectile@sr@@UAE_NPBVComponentModel@Adept@@PBUHitData@@@Z
bool Projectile::TakeHit(const Adept::ComponentModel* source, const HitData* hit)
{
    bool result = false;
    if (!IsHeld())
    {
        result = Object::TakeHit(source, hit);
        if (g_entityManager->m_decidesTeams && result && (IsDead((const ObjectModel*)source) || Vf2F((int)source)))
            End(m_element.Get()->GetWorldPlace(), m_unknown3CF);
    }
    return result;
}

// Returns a yes or no value from the settings of the projectile type (+0x3fc); the server checks it when objects are added or removed.
// FUNCTION: 008d1120 ?GetSetting3FC@Projectile@sr@@QAE_NXZ
bool Projectile::GetSetting3FC() { return GetProjectileModel().LookUp()->m_unknown3FC; }

// Returns whether a projectile can be picked up: nobody holds it, a mark is clear and another one is set.
// FUNCTION: 008d1180 ?CanBePickedUp@Projectile@sr@@QAE_NXZ
bool Projectile::CanBePickedUp()
{
    return !IsHeld() && !m_isArmed && m_unknown454;
}

// Turns the name of a kind of projectile, such as fragmentationGrenade, into its number (0 to 6); returns false for unknown names.
// FUNCTION: 008d14d0 ?FindGrenadeKind@sr@@YA_NABVSharedWString@@PAH@Z
bool FindGrenadeKind(const SharedWString& name, int* kind)
{
    if (!(name != L"nonCarriedProjectile"))
    {
        *kind = 6;
        return true;
    }
    if (!(name != L"fragmentationGrenade"))
    {
        *kind = 0;
        return true;
    }
    if (!(name != L"antimagicGrenade"))
    {
        *kind = 1;
        return true;
    }
    if (!(name != L"flashbangGrenade"))
    {
        *kind = 2;
        return true;
    }
    if (!(name != L"smokeGrenade"))
    {
        *kind = 3;
        return true;
    }
    if (!(name != L"EMPGrenade"))
    {
        *kind = 4;
        return true;
    }
    if (!(name != L"gasGrenade"))
    {
        *kind = 5;
        return true;
    }
    return false;
}

// Fills the shared message that warns the bots of a dangerous place, with radius and team (message kind 20).
// FUNCTION: 008d15c0 ?SendDangerZone@sr@@YAPAVReceiverMessage@Adept@@MABUVec3@@MH_NABUTeamId@@HH@Z
Adept::ReceiverMessage* SendDangerZone(float unknown, const Vec3& place, float radius, int unknown4, bool unknown5, const TeamId& team, int unknown7, int unknown8)
{
    Adept::DangerZoneMessageData data(unknown, place, radius, unknown4, unknown5, team);
    Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>* message = (Adept::ReceiverDataMessageOf<Adept::DangerZoneMessageData>*)Adept::g_dangerZoneMessage;
    message->Set(20, unknown7, unknown8, data);
    return message;
}

// FUNCTION: 008d1690 ??1Projectile@sr@@UAE@XZ
// FUNCTION: 008d4530 ??_GProjectile@sr@@UAEPAXI@Z
Projectile::~Projectile() { m_effect.Stop(true); }

// FUNCTION: 008d1740 ?IsReady@Projectile@sr@@UAE_NXZ
bool Projectile::IsReady() { return false; }

// Puts a projectile at a new place at rest: calls virtual function 79 with zero for both speeds.
// FUNCTION: 008d1750 ?MoveTo@Projectile@sr@@UAEXABUMatrix4x3@@_N@Z
void Projectile::MoveTo(const Matrix4x3& transform, bool keepBody)
{
    MoveToWithVelocity(transform, Vec3::NullVector(), Vec3::NullVector(), keepBody);
}

// FUNCTION: 008d17d0 ?IsMovable@Projectile@sr@@UAE_NXZ
bool Projectile::IsMovable() { return true; }

// FUNCTION: 008d17e0 ?GetVelocity@Projectile@sr@@UAEABUVec3@@XZ
const Vec3& Projectile::GetVelocity() { return m_motion.m_linear; }

// FUNCTION: 008d17f0 ?GetSpin@Projectile@sr@@UAEABUVec3@@XZ
const Vec3& Projectile::GetSpin() { return m_motion.m_angular; }

// FUNCTION: 008d1800 ?Vf46@Projectile@sr@@UAEABUVec3@@XZ
const Vec3& Projectile::Vf46() { return m_worldMotion.m_linear; }

// FUNCTION: 008d1810 ?Vf47@Projectile@sr@@UAEABUVec3@@XZ
const Vec3& Projectile::Vf47() { return m_worldMotion.m_angular; }

// The two points of the ray behind a contact.
struct ContactRayVector : public hkVector4
{
    static double GetSquareOf(float value) { return (double)value * value; }
    float GetSquare3() const { return GetSquareOf(y) + x * x + z * z; }
    ContactRayVector operator-(const ContactRayVector& v) const
    {
        ContactRayVector out;
        out.x = x - v.x;
        out.y = y - v.y;
        out.z = z - v.z;
        out.w = w - v.w;
        return out;
    }
    ContactRayVector operator*(float factor) const
    {
        ContactRayVector out;
        out.x = x * factor;
        out.y = y * factor;
        out.z = z * factor;
        out.w = w * factor;
        return out;
    }
    __forceinline ContactRayVector GetNormalized() const
    {
        float square = GetSquare3();
        float factor = 0.0f;
        if (square != 0.0f)
            factor = 1.0f / sqrtf(square);
        return *this * factor;
    }
    void AddProduct(const ContactRayVector& v, float factor)
    {
        x += v.x * factor;
        y += v.y * factor;
        z += v.z * factor;
        w += v.w * factor;
    }
};

// Goes off where it is and ends.
// FUNCTION: 008d42a0 ?GoOffNow@Projectile@sr@@QAEX_NUMaterialId@@@Z
void Projectile::GoOffNow(bool isForced, MaterialId material)
{
    m_hitMaterial = material;
    Vec3 up = Upwards();
    const Matrix4x3& transform = m_element.LookUp()->GetWorldPlace();
    Vec3 place = transform.position;
    GoOff(&place, &up, isForced, g_physicsWorld);
    End(transform, m_unknown3CF);
}

// Brings a held projectile to the place of its holder again and refreshes what it may touch.
// FUNCTION: 008d43e0 ?FollowHolder@Projectile@sr@@QAEXXZ
void Projectile::FollowHolder()
{
    UpdateFilter();
    Biped* holder = m_holder.LookUp();
    if (holder)
    {
        SetTransform(holder->GetElement()->GetWorldPlace());
        ApplyPlacementMarks(0, ~kOptionEnterCell);
    }
}

// FUNCTION: 008d4480 ??0Projectile@sr@@QAE@PAVClassData@@@Z
Projectile::Projectile(ClassData* classData) : Object(classData), m_carried(), m_hitMaterial(MaterialId::FromValue(0x3b)) { Reset(); }

// FUNCTION: 008d4560 ?Create@Projectile@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Projectile::Create(HandlePool pool) { return new (pool) Projectile(s_class); }

// Stops the projectile at whatever its shot ray has met since the last step, so that a fast one does not fly through a thin wall.
// FUNCTION: 008d5490 ?EnterCell@Projectile@sr@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Projectile::EnterCell(void* step, Adept::Cell* cell, int options)
{
    cell = Object::EnterCell(step, cell, options);
    const ProjectileModel* model = (const ProjectileModel*)((Adept::EntityStep*)step)->m_model;
    DirectionFrame place(m_element.LookUp()->GetWorldPlace());
    m_weapon.LookUp();
    if (!model->m_unknown400)
    {
        Vec3 from = m_unknown3AC;
        Vec3 hitPlace;
        Vec3 normal;
        bool hasHit;
        {
            PhysicsReadLock lock;
            hasHit = TestForHit(from, place.position, &hitPlace, &normal);
        }
        if (hasHit)
        {
            m_unknown343 = true;
            place.position = hitPlace;
            place.TurnAxis(normal, 1, 2, 0);
            SetTransform(place);
            ApplyPlacementMarks(0, ~kOptionEnterCell);
            m_unknown3CF = true;
        }
    }
    return cell;
}

// What the areas around it, such as gas, do not act on.
// FUNCTION: 008d5740 ?SetPhenomenaGroup@Projectile@sr@@QAEXG@Z
void Projectile::SetPhenomenaGroup(unsigned short group)
{
    ObjectList<Phenomena>::Iterator i(m_phenomena);
    for (Phenomena* area = i.Get(); area; area = i.Get())
    {
        ++i;
        hkWorldObject* shape = (hkWorldObject*)area->GetShape();
        if (shape)
        {
            Havok::WorldWriteLock lock;
            hkCollidable& collidable = shape->GetCollidable();
            collidable.SetCollisionFilterInfo((group << 16) | (collidable.GetCollisionFilterInfo() & 0x1f));
        }
    }
}

// After the base step, gives the projectile the collision group of its owner, or its own.
// FUNCTION: 008d57e0 ?StartLoading@Projectile@sr@@UAEXXZ
void Projectile::StartLoading()
{
    Object::StartLoading();
    Adept::Entity* shooter = m_shooter.LookUp();
    SetPhenomenaGroup(shooter ? shooter->GetHandleIndex() : GetHandleIndex());
}

// Switches the projectile off and sets the collision group of its bodies again.
// FUNCTION: 008d5860 ?SwitchOff@Projectile@sr@@UAEXXZ
void Projectile::SwitchOff()
{
    Object::SwitchOff();
    SetPhenomenaGroup(GetHandleIndex());
}

// FUNCTION: 008d5880 ?CreateAt@Projectile@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Projectile::CreateAt(HandleIndex index) { return new (index) Projectile(s_class); }

// FUNCTION: 008d60c0 ?RegisterClass@Projectile@sr@@SAXXZ
void Projectile::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::Projectile", Object::s_class, kClassGroupShadowrun, 43, 5, s_versions, 0, 0, Create, CreateAt);
}
}
