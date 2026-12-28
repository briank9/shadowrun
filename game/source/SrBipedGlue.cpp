// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedGlue.cpp - the name is ours, the exe does not give the original one away.
// The physics of a character of Shadowrun: the shapes of his body, the box in which he can pick things up, how he takes pushes, and
// which walls he touches. The functions are at 0x008c9230-0x008ccd3b in the exe.
#include "SrBipedGlue.h"
#include "ClassData.h"
#include "Collidable.h"
#include "DirectionFrame.h"
#include "ErrorList.h"
#include "GameMemory.h"
#include "Havok.h"
#include "MoverAI.h"
#include "ObjectAnimStateEngine.h"
#include "OrderFormSrEvent.h"
#include "RagDoll.h"
#include "RayCaster.h"
#include "ShapeNote.h"
#include "SrAbilities.h"
#include "SrBiped.h"
#include "SrBipedModel.h"
#include "SrProjectile.h"
#include "SrWeapon.h"
#include "Stream.h"
#include "Upwards.h"
#include "World.h"
#include "Havok/hkCharacterProxy.h"
#include "Havok/hkCharacterState.h"
#include "Havok/hkCollisionFilter.h"
#include "Havok/hkRayCast.h"
#include "Havok/hkRigidBody.h"
#include <float.h>
#include <math.h>

namespace gaia { extern Adept::ReceiverDataMessageOf<MoverAI::HitData>* g_hitMessage; }   // 0x01279d8c

namespace sr
{
// The exe calls these where others have them in place.
struct CalledVec3 : public Vec3
{
    float Dot(const Vec3& v) const;                                    // 0x004f88b0
    bool IsNear(const Vec3& v, const Vec3& tolerance) const;           // 0x004a8f40
};
const Vec3& GetZeroVec3();                                             // 0x004a8ec0
const Vec3& GetEpsilonVec3();                                          // 0x004a8f00

// An angle that can be brought into the range from -pi to pi.
struct WrappedAngle
{
    WrappedAngle() {}
    WrappedAngle(float value) : m_value(value) {}
    WrappedAngle operator-() const { return WrappedAngle(-m_value); }
    WrappedAngle& Wrap();                                              // 0x00bc1ff0

    float m_value;
};

struct ContactVector : public hkVector4
{
    ContactVector() {}
    ContactVector(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    ContactVector(const hkVector4& v)
    {
        const float* from = &v.x;
        float* to = &x;
        for (int i = 0; i < 4; ++i)
            *to++ = *from++;
    }
    float Dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void Normalize3()
    {
        float squared = Dot3(*this);
        float scale;
        if (squared != 0.0f)
            scale = 1.0f / sqrtf(squared);
        else
            scale = 0.0f;
        for (int i = 0; i < 3; ++i)
            (*this)(i) *= scale;
    }
};

__forceinline float GetLengthOf(const float& x, const float& y, const float& z) { return sqrtf(x * x + y * y + z * z); }

ClassData*      BipedGlue::s_class;
PickupListener* g_pickupListener;

static const unsigned short s_versions[] = { 0, 2, 3 };                // 0x00f5c87c

// FUNCTION: 008c9230 ?UnregisterClass@BipedGlue@sr@@SAXXZ
void BipedGlue::UnregisterClass()
{
    delete g_pickupListener;
    g_pickupListener = 0;
    delete s_class;
    s_class = 0;
}

// Takes the areas around the character out of the physics world, then his body. Each area is held while it is taken out.
// FUNCTION: 008c92b0 ?RemoveFromWorld@BipedGlue@sr@@UAEXPAVWorld@Havok@@PAVCollidable@4@@Z
void BipedGlue::RemoveFromWorld(Havok::World* world, Havok::Collidable* object)
{
    if (m_reach)
    {
        m_reach->AddReference();
        world->GetHavokWorld()->RemovePhantom(m_reach);
        m_reach->RemoveReference();
    }
    if (m_surroundings)
    {
        m_surroundings->AddReference();
        world->GetHavokWorld()->RemovePhantom(m_surroundings);
        m_surroundings->RemoveReference();
    }
    if (m_otherPhantom)
    {
        m_otherPhantom->AddReference();
        world->GetHavokWorld()->RemovePhantom(m_otherPhantom);
        m_otherPhantom->RemoveReference();
    }
    Havok::CharacterPhantomGlue::RemoveFromWorld(world, object);
}

// Fills the message about a hit that all use together.
// FUNCTION: 008c9dd0 ?MakeHitMessage@sr@@YAPAV?$ReceiverDataMessageOf@UHitData@MoverAI@gaia@@@Adept@@ABUHitData@MoverAI@gaia@@HH@Z
Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>* MakeHitMessage(const gaia::MoverAI::HitData& data, int unknown08, int unknown0C)
{
    Adept::ReceiverDataMessageOf<gaia::MoverAI::HitData>* message = gaia::g_hitMessage;
    message->Set(13, unknown08, unknown0C, data);
    return message;
}

// Puts the box in which he reaches things around the given place.
// FUNCTION: 008c98d0 ?MoveReach@BipedGlue@sr@@AAEXABUMatrix4x3@@@Z
void BipedGlue::MoveReach(const Matrix4x3& place)
{
    if (m_reach)
    {
        const Vec3& middle = place.position;
        Box box = m_reachBox;
        box.min.x = (double)middle.x + box.min.x;
        box.min.y = (double)middle.y + box.min.y;
        box.min.z = (double)middle.z + box.min.z;
        box.max.x = (double)middle.x + box.max.x;
        box.max.y = (double)middle.y + box.max.y;
        box.max.z = (double)middle.z + box.max.z;
        hkAabb bounds;
        Convert(bounds, box);
        m_reach->SetAabb(bounds);
    }
}

// Puts a box of 4 by 8 by 4 meters around him.
// FUNCTION: 008c99d0 ?MoveSurroundings@BipedGlue@sr@@AAEXABUMatrix4x3@@@Z
void BipedGlue::MoveSurroundings(const Matrix4x3& place)
{
    if (m_surroundings)
    {
        Box box;
        box.min.x = place.position.x - 2.0;
        box.min.y = place.position.y - 4.0;
        box.min.z = place.position.z - 2.0;
        box.max.x = place.position.x + 2.0;
        box.max.y = place.position.y + 4.0;
        box.max.z = place.position.z + 2.0;
        hkAabb bounds;
        Convert(bounds, box);
        m_surroundings->SetAabb(bounds);
    }
}

// Moves the third area to the given place without turning it. What that area is for is not known.
// FUNCTION: 008c9aa0 ?MoveOtherPhantom@BipedGlue@sr@@AAEXABUMatrix4x3@@@Z
void BipedGlue::MoveOtherPhantom(const Matrix4x3& place)
{
    if (m_otherPhantom)
    {
        Vec3 position;
        position.x = place.position.x;
        position.y = place.position.y;
        position.z = place.position.z;
        hkVector4 to;
        Convert(to, position);
        m_otherPhantom->SetPosition(to, 0.0f);
    }
}

// Gives the body another of its three shapes at the same place, without asking whether there is room. Outside the physics world only
// the number is kept.
// FUNCTION: 008c9b10 ?SetCollisionShape@BipedGlue@sr@@QAEXH@Z
void BipedGlue::SetCollisionShape(int shape)
{
    if (!m_isInWorld)
    {
        m_shape = shape;
        return;
    }
    if (m_shape != shape && m_listener && m_shapes[shape])
    {
        hkCharacterProxy* proxy = m_proxy;
        hkWorld* world = g_physicsWorld->GetHavokWorld();
        hkPhantom* body = (hkPhantom*)m_body;
        Havok::WorldWriteLock lock;
        const hkVector4& old = m_proxy->GetPosition();
        float x = old.x, y = old.y, z = old.z, w = old.w;
        hkVector4 position;
        position.x = x + 0.0;
        position.y = y + 0.0;
        position.z = z + 0.0;
        position.w = w + 0.0;
        body->AddReference();
        world->RemovePhantom(body);
        body->SetShape(m_shapes[shape]->GetCollidable().GetShape());
        world->AddPhantom(body);
        body->RemoveReference();
        proxy->SetPosition(position);
        m_shape = shape;
    }
}

// True for one group of materials, the one with the bits 0x240000.
// FUNCTION: 008c9c90 ?IsClimbable@BipedGlue@sr@@UAE_NABUMaterialId@@@Z
bool BipedGlue::IsClimbable(const MaterialId& material)
{
    unsigned group = material.m_value & 0x7ffc0000;
    if (group == 0x240000)
        return true;
    return false;
}

// Called when something comes into the reach of a character: offers it to him, unless it is a carried weapon or a projectile that is
// held or cannot be picked up. What he does not take is refused.
// FUNCTION: 008c9e40 ?OnOverlapAdded@PickupListener@sr@@UAEXAAUhkPhantomOverlapEvent@@@Z
void PickupListener::OnOverlapAdded(hkPhantomOverlapEvent& event)
{
    Object* object = (Object*)Havok_GetObject(event.m_collidable);
    if (object)
    {
        hkPropertyValue glue = event.m_phantom->GetProperty(kPropertyPickupGlue);
        bool isOfUse;
        if (object->IsA<Weapon>())
        {
            if (((Weapon*)object)->IsCarried())
                goto refuse;
            isOfUse = ((BipedGlue*)glue.GetPointer())->CanReachObject(object);
        }
        else
        {
            if (object->IsA<Projectile>())
            {
                if (((Projectile*)object)->IsHeld())
                    goto refuse;
                if (!(char)((Projectile*)object)->CanBePickedUp())
                {
                    event.m_isRefused = 1;
                    return;
                }
            }
            else if (!object->IsA<Object>())
            {
                return;
            }
            isOfUse = ((BipedGlue*)glue.GetPointer())->CanReachObject(object);
        }
        if (isOfUse)
            return;
    }
refuse:
    event.m_isRefused = 1;
}

// Called when something leaves the reach of a character: tells him to forget it.
// FUNCTION: 008c9f10 ?OnOverlapRemoved@PickupListener@sr@@UAEXAAUhkPhantomOverlapEvent@@@Z
void PickupListener::OnOverlapRemoved(hkPhantomOverlapEvent& event)
{
    const hkCollisionFilter& filter = *g_physicsWorld->GetHavokWorld()->GetCollisionFilter();
    const hkCollidable& reach = event.m_phantom->GetCollidable();
    if (!filter.IsCollisionEnabled(reach, *event.m_collidable))
        return;
    Object* object = (Object*)Havok_GetObject(event.m_collidable);
    if (!object)
        return;
    hkPropertyValue glue = event.m_phantom->GetProperty(kPropertyPickupGlue);
    if (object->IsA<Weapon>())
    {
        ((BipedGlue*)glue.GetPointer())->ForgetObject(object);
        return;
    }
    if (object->IsA<Object>())
        ((BipedGlue*)glue.GetPointer())->ForgetObject(object);
}

// FUNCTION: 008c9ff0 ?Load@BipedGlue@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BipedGlue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Havok::CharacterPhantomGlue::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    bool hasReach;
    IO::Read(stream, hasReach);
    if (hasReach)
    {
        m_reach = Havok::LoadBoxPhantom(0, stream, errors);
        hkPropertyValue glue(this);
        m_reach->AddProperty(kPropertyPickupGlue, glue);
        Convert(m_reachBox, m_reach->GetAabb());
        m_reach->AddOverlapListener(g_pickupListener);
    }
    bool hasOther;
    IO::Read(stream, hasOther);
    if (hasOther)
    {
        m_otherPhantom = Havok::LoadShapePhantom(0, stream, errors);
        hkPropertyValue glue(this);
        m_otherPhantom->AddProperty(kPropertyCharacterGlue, glue);
    }
    hkAabb box;
    box.m_min.Set(-1.0f, -1.0f, -1.0f);
    box.m_max.Set(1.0f, 1.0f, 1.0f);
    const unsigned filterInfo = ((unsigned)GetFilterGroup() << 16) | 5;
    m_surroundings = new hkAabbPhantom(box, filterInfo);
    ResourceId id;
    IO::Read(stream, id);
    if (id != g_noResource)
    {
        m_otherShape = Havok_GetShape(id, true, false);
        m_otherShape->AddReference();
    }
    for (int i = 0; i < kNumShapes; ++i)
    {
        bool hasShape;
        IO::Read(stream, hasShape);
        if (hasShape)
            m_shapes[i] = Havok::LoadShapePhantom(0, stream, errors);
        else
            m_shapes[i] = 0;
    }
}

// FUNCTION: 008ca230 ?Save@BipedGlue@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BipedGlue::Save(IO::Stream* stream, ErrorList* errors)
{
    Havok::CharacterPhantomGlue::Save(stream, errors);
    if (errors->HasErrors())
        return;
    if (!m_reach)
    {
        IO::Write(stream, false);
    }
    else
    {
        IO::Write(stream, true);
        Havok::SaveBoxPhantom(stream, *m_reach);
    }
    if (!m_otherPhantom)
    {
        IO::Write(stream, false);
    }
    else
    {
        IO::Write(stream, true);
        Havok::SaveShapePhantom(*stream, *m_otherPhantom);
    }
    if (m_otherShape)
    {
        ShapeNote* note = Havok_GetShapeNote(m_otherShape);
        IO::Write(stream, note->GetId());
    }
    else
        IO::Write(stream, g_noResource);
    for (int i = 0; i < kNumShapes; ++i)
    {
        if (m_shapes[i])
        {
            IO::Write(stream, true);
            Havok::SaveShapePhantom(*stream, *m_shapes[i]);
        }
        else
        {
            IO::Write(stream, false);
        }
    }
}

// Puts the body where the object is, without any speed, unless the network moves the character.
// FUNCTION: 008ca360 ?DriveToObject@BipedGlue@sr@@UAEXPAVCollidable@Havok@@M@Z
void BipedGlue::DriveToObject(Havok::Collidable* object, float)
{
    if (m_object.LookUp()->IsMovedByNetwork())
        return;
    const Matrix4x3& place = object->GetElementHandle().Get()->GetLocalPlace();
    SetTransform(place, Vec3::Zero(), Vec3::Zero(), false);
}

// Notes as well how fast the character moves, in the world and as he sees it himself.
// FUNCTION: 008ca440 ?ReadBack@BipedGlue@sr@@UAEXPAVCollidable@Havok@@@Z
void BipedGlue::ReadBack(Havok::Collidable* object)
{
    Biped* biped = (Biped*)m_object.LookUp();
    Havok::CharacterPhantomGlue::ReadBack(object);
    Adept::RootJointElement* element = object->GetElementHandle().LookUp();
    ObjectAnimStateEngine* engine = biped->m_bodyAnimations[biped->m_animationSet].LookUp();
    if (engine->GetFlag3() || biped->IsMovedByNetwork())
        return;
    Vec3 converted;
    Convert(converted, m_proxy->GetLinearVelocity());
    Vec3 velocity(converted.x, converted.y, converted.z);
    biped->m_unknownC9C.m_linear = velocity;
    const Matrix4x3& place = element->GetLocalPlace();
    biped->m_unknownC6C.m_linear = Vec3(place.x.Dot(velocity), place.y.Dot(velocity), place.z.Dot(velocity));
    const Vec3& own = biped->m_unknownC6C.m_linear;
    biped->m_unknownC5C = (float)sqrt((float)((double)own.x * own.x + (double)own.z * own.z));
    biped->m_unknown41C = biped->m_unknownC5C;
}

// Also moves the areas around him to the new place.
// FUNCTION: 008ca6a0 ?DriveRagDoll@BipedGlue@sr@@UAEXABUMatrix4x3@@PAVCollidable@Havok@@M@Z
void BipedGlue::DriveRagDoll(const Matrix4x3& transform, Havok::Collidable* object, float deltaTime)
{
    Havok::CharacterPhantomGlue::DriveRagDoll(transform, object, deltaTime);
    MoveReach(transform);
    MoveOtherPhantom(transform);
    MoveSurroundings(transform);
    if (m_object.LookUp()->IsMovedByNetwork())
        IsRagDollActive();
}

// Puts the body and the areas around it into the physics world, at the place of the object, and sets the collision shape again.
// FUNCTION: 008cac60 ?AddToWorld@BipedGlue@sr@@UAEXPAVWorld@Havok@@PAVCollidable@4@@Z
void BipedGlue::AddToWorld(Havok::World* world, Havok::Collidable* object)
{
    Havok::CharacterPhantomGlue::AddToWorld(world, object);
    if (m_reach)
        world->GetHavokWorld()->AddPhantom(m_reach);
    if (m_surroundings)
        world->GetHavokWorld()->AddPhantom(m_surroundings);
    if (m_otherPhantom)
        world->GetHavokWorld()->AddPhantom(m_otherPhantom);
    const Matrix4x3& place = object->GetElementHandle().LookUp()->GetWorldPlace();
    MoveReach(place);
    MoveOtherPhantom(place);
    MoveSurroundings(place);
    int shape = m_shape;
    m_shape = -1;
    SetCollisionShape(shape);
}

// Also moves the areas around him to the new place.
// FUNCTION: 008cad40 ?SetTransform@BipedGlue@sr@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void BipedGlue::SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    Havok::CharacterPhantomGlue::SetTransform(transform, velocity, spin, keepBody);
    MoveReach(transform);
    MoveSurroundings(transform);
    MoveOtherPhantom(transform);
}

// Offers the object to the character. True when he takes it.
// FUNCTION: 008cad80 ?CanReachObject@BipedGlue@sr@@UAE_NPAVObject@2@@Z
bool BipedGlue::CanReachObject(Object* object)
{
    Biped* biped = (Biped*)m_object.LookUp();
    return biped->TryTake(biped->LookUpModel(), object);
}

// Tells the character that the object is out of his reach.
// FUNCTION: 008cae20 ?ForgetObject@BipedGlue@sr@@UAEXPAVObject@2@@Z
void BipedGlue::ForgetObject(Object* object)
{
    Biped* biped = (Biped*)m_object.LookUp();
    biped->ForgetProjectile(biped->LookUpModel(), object);
}

// Notes his speed when he stands on ground that is not steeper than 60 degrees.
// FUNCTION: 008caec0 ?OnContactPointAdded@BipedGlue@sr@@UAEXABUhkRootCdPoint@@@Z
void BipedGlue::OnContactPointAdded(const hkRootCdPoint& contact)
{
    Havok::CharacterPhantomGlue::OnContactPointAdded(contact);
    Biped* biped = (Biped*)m_object.LookUp();
    __declspec(align(16)) Vec3 normal(contact.m_normal.x, contact.m_normal.y, contact.m_normal.z);
    hkVector4 up;
    Convert(up, Upwards());
    float dot = up.x * normal.x + normal.y * up.y + normal.z * up.z;
    if (dot > 0.01f && dot > 0.5f)
        biped->m_unknownD58 = biped->m_unknownC6C.m_linear;
}

// Called with all contacts while the body is moved: looks for the ground, for places to climb and for a wall in the way that he wants
// to go, and works out the slope in that direction.
// FUNCTION: 008cb000 ?ProcessConstraints@BipedGlue@sr@@UAEXABV?$hkArray@UhkRootCdPoint@@@@AAUhkSimplexSolverInput@@@Z
void BipedGlue::ProcessConstraints(const hkArray<hkRootCdPoint>& contacts, hkSimplexSolverInput& input)
{
    Havok::CharacterPhantomGlue::ProcessConstraints(contacts, input);
    m_pitch = 0.0f;
    m_wallAngle = 0.0f;
    Biped* biped = (Biped*)m_object.LookUp();
    __declspec(align(16)) struct AlignedWay
    {
        AlignedWay(Biped* biped) : m_way(biped->Vf44()) {}

        int  m_unknown00;
        Vec3 m_way;
    } aligned(biped);
    Vec3& way = aligned.m_way;
    way.y = 0.0f;
    if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        way.Normalize();
    CollectContacts(contacts, biped, way);
    hkVector4 up;                                                      // not used
    Convert(up, Upwards());
    m_pitch = GetSlope(biped, way);
}

// Works out only the slope in the way that he wants to go; the share of the wall becomes 0.
// FUNCTION: 008cb2f0 ?UpdateWallAngle@BipedGlue@sr@@UAEXXZ
void BipedGlue::UpdateWallAngle()
{
    m_pitch = 0.0f;
    m_wallAngle = 0.0f;
    Biped* biped = (Biped*)m_object.LookUp();
    Vec3 way = biped->Vf44();
    way.y = 0.0f;
    if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        way.Normalize();
    hkVector4 up;                                                      // not used
    Convert(up, Upwards());
    m_pitch = GetSlope(biped, way);
}

// Axis by axis.
inline void Multiply(Vec3& product, const Vec3& a, const Vec3& b)
{
    product.x = (float)((double)a.x * b.x);
    product.y = (float)((double)b.y * a.y);
    product.z = (float)((double)b.z * a.z);
}

// Pushes the character. His model decides how much of it reaches him; a push upwards lifts him from the ground. For the character of
// this machine it also ends the pull of the grapple.
// FUNCTION: 008cb700 ?ApplyImpulse@BipedGlue@sr@@UAEXABUVec3@@_NM@Z
void BipedGlue::ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit)
{
    if (m_object.LookUp())
    {
        Biped* biped = (Biped*)m_object.Get();
        // ORIGINAL BUG: scaled gets no value when m_unknownCF2 is not set, but is used below.
        Vec3 scaled;
        if (biped->m_unknownCF2)
        {
            Multiply(scaled, impulse, biped->GetBipedModel()->m_unknown4C0);
        }
        if (scaled.y > 0.0f)
            biped->LeaveGround();
        Havok::CharacterPhantomGlue::ApplyImpulse(scaled, hasLimit, limit);
        if (biped->IsControlledHere())
            biped->StopGrapple();
    }
}

// The same for a push at one point. A living character also plays the reaction to a hit.
// FUNCTION: 008cb820 ?ApplyImpulseAtPoint@BipedGlue@sr@@UAEXABUVec3@@U3@_NM@Z
void BipedGlue::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit)
{
    if (m_object.LookUp())
    {
        Biped* biped = (Biped*)m_object.Get();
        BipedModel* model = biped->GetBipedModel();
        float x = impulse.x, y = impulse.y, z = impulse.z;
        Vec3 scaled;
        scaled.x = x;
        scaled.y = y;
        scaled.z = z;
        if (biped->m_unknownCF2)
        {
            double factor = model->m_unknown4C0.x;
            scaled.x = (float)(x * factor);
            scaled.y = (float)((double)model->m_unknown4C0.y * y);
            scaled.z = (float)((double)model->m_unknown4C0.z * z);
        }
        if (scaled.y > 0.0f)
            biped->LeaveGround();
        if (!biped->IsDead(model))
            biped->PlayHitReaction(scaled, model);
        Havok::CharacterPhantomGlue::ApplyImpulseAtPoint(scaled, point, hasLimit, limit);
        if (biped->IsControlledHere())
            biped->StopGrapple();
    }
}

// Adds speed to the character. His model decides how much of it reaches him.
// FUNCTION: 008cb990 ?AddVelocity@BipedGlue@sr@@UAEXABUVec3@@M@Z
void BipedGlue::AddVelocity(const Vec3& velocity, float limit)
{
    if (m_object.LookUp())
    {
        Biped* biped = (Biped*)m_object.Get();
        Vec3 scaled;
        scaled.x = velocity.x;
        scaled.y = velocity.y;
        scaled.z = velocity.z;
        if (biped->m_unknownCF2)
        {
            const Vec3& factors = biped->GetBipedModel()->m_unknown4C0;
            scaled.x = (double)factors.x * velocity.x;
            scaled.y = (double)factors.y * velocity.y;
            scaled.z = (double)factors.z * velocity.z;
        }
        Havok::CharacterPhantomGlue::AddVelocity(scaled, limit);
    }
}

// Whether the new shape has room there; if not, the body keeps the old one.
// FUNCTION: 008cc0f0 ?TryCollisionShape@BipedGlue@sr@@QAE_NH@Z
bool BipedGlue::TryCollisionShape(int shape)
{
    if (m_shape == shape)
        return true;
    if (!m_isInWorld || !m_shapes[shape])
        return false;
    Havok::WorldWriteLock lock;
    hkWorld* world = g_physicsWorld->GetHavokWorld();
    hkShapePhantom* body = (hkShapePhantom*)m_body;
    hkCharacterProxy* proxy = m_proxy;
    const hkShape* oldShape = body->GetCollidable().GetShape();
    hkVector4 oldPosition = proxy->GetPosition();
    hkVector4 position;
    position.x = (float)(oldPosition.x + 0.0);
    position.y = (float)(oldPosition.y + 0.0);
    position.z = (float)(oldPosition.z + 0.0);
    position.w = (float)(oldPosition.w + 0.0);
    body->AddReference();
    world->RemovePhantom(body);
    body->SetShape(m_shapes[shape]->GetCollidable().GetShape());
    world->AddPhantom(body);
    body->RemoveReference();
    char isBlocked = 0;
    hkClosestCdPointCollector castCollector;
    hkAllCdPointCollector startCollector;
    body->SetPositionAndLinearCast(position, hkLinearCastInput(position, 0.01f, 0.01f), castCollector, &startCollector);
    for (int i = 0; i < startCollector.GetHits().GetSize(); ++i)
    {
        float distance = startCollector.GetHits()[i].m_normal.w;
        int isInside = distance < -0.01f ? 1 : 0;
        isBlocked = (isBlocked != 0) | isInside;
    }
    if (isBlocked)
    {
        body->AddReference();
        world->RemovePhantom(body);
        body->SetShape(oldShape);
        world->AddPhantom(body);
        body->RemoveReference();
        proxy->SetPosition(oldPosition);
        return false;
    }
    proxy->SetPosition(position);
    m_shape = shape;
    return true;
}

// The angle between the way and the ground minus 90 degrees, 0 when he climbs, hangs or is in the air.
// FUNCTION: 008cb5a0 ?GetSlope@BipedGlue@sr@@UAEMPAVBiped@2@UVec3@@@Z
float BipedGlue::GetSlope(Biped*, Vec3 way)
{
    WrappedAngle slope;
    slope.m_value = 0.0f;
    hkCharacterStateType state = m_context->GetState();
    if (state != kCharacterClimbing && state != kCharacterGrapplePulling && m_isSupported)
    {
        if (!((const CalledVec3&)way).IsNear(GetZeroVec3(), GetEpsilonVec3())
            && !((const CalledVec3&)m_groundNormal).IsNear(GetZeroVec3(), GetEpsilonVec3()))
        {
            const Vec3* ground = &m_groundNormal;
            const Vec3& a = *ground;
            const Vec3& b = *ground;
            float scale = 1.0f / GetLengthOf(a.x, a.y, a.z);
            CalledVec3 normal;
            normal.x = b.x * scale;
            normal.y = b.y * scale;
            normal.z = b.z * scale;
            way.x = (float)acos((double)normal.Dot(way));
            slope.m_value = (float)(way.x - 1.57079637f);
            slope.Wrap();
        }
    }
    return slope.m_value;
}

// Notes the material of the ground, all places where he could climb, and how straight he walks against a wall.
// FUNCTION: 008cc4e0 ?CollectContacts@BipedGlue@sr@@UAEXABV?$hkArray@UhkRootCdPoint@@@@PAVBiped@2@UVec3@@@Z
void BipedGlue::CollectContacts(const hkArray<hkRootCdPoint>& contacts, Biped* biped, Vec3 way)
{
    bool isMoving = false;
    if (!way.IsNear(Vec3::Zero(), Vec3::Epsilon()))
        isMoving = true;
    ContactVector direction;
    Convert(direction, way);
    biped->m_groundMaterial.m_value = 0x3b;
    m_numClimbable = 0;
    for (ClimbableContacts::iterator position = m_climbable.begin(); position != m_climbable.end(); ++position)
        delete *position;
    m_climbable.clear();
    for (int i = 0; i < contacts.GetSize(); ++i)
    {
        const hkRootCdPoint& contact = contacts[i];
        ContactVector normal = contact.m_normal;
        Vec3 converted;
        Convert(converted, normal);
        const hkShape* shape = contact.m_collidableB->GetShape();
        if (shape)
        {
            MaterialId material = Havok_GetMaterial(shape, contact.m_shapeKeyB);
            if (normal.y > 0.4f)
                biped->m_groundMaterial = material;
            if (IsClimbable(material))
            {
                ContactVector velocity(0.0f, 0.0f, 0.0f, 0.0f);
                hkRigidBody* body = hkGetRigidBody(contact.m_collidableB);
                if (body)
                    body->GetPointVelocity(contact.m_position, velocity);
                ClimbableContact* place = new ClimbableContact;
                m_climbable.push_back(place);
                ++m_numClimbable;
                Convert(place->m_normal, normal);
                Convert(place->m_velocity, velocity);
                place->m_material = material;
            }
        }
        hkCharacterStateType state = m_context->GetState();
        if (state != kCharacterClimbing && state != kCharacterGrapplePulling && isMoving)
        {
            ContactVector up(0.0f, 1.0f, 0.0f, 0.0f);
            if (normal.Dot3(up) < 0.707106781)
            {
                ContactVector flat;
                flat(0) = normal.x;
                flat(1) = 0.0f;
                flat(2) = normal.z;
                flat(3) = 0.0f;
                float sum = normal.x + normal.z;
                if ((float)fabs(sum) <= g_epsilon)
                    continue;
                flat.Normalize3();
                float dot = direction.Dot3(flat);
                if (dot < 0.0f)
                {
                    if (dot < -1.0f)
                        dot = -1.0f;
                    else if (dot > 1.0f)
                        dot = 1.0f;
                    const float halfPi = 1.5707963267948966f;
                    float angle = (float)acos((double)dot);
                    WrappedAngle wrapped(angle - halfPi);
                    wrapped.Wrap();
                    WrappedAngle& other = wrapped;
                    WrappedAngle positive(other.m_value);
                    float share = (positive.m_value > 0.0f ? positive : -other).m_value / halfPi;
                    if (share > m_wallAngle)
                        m_wallAngle = share;
                }
            }
        }
    }
}

// Takes the character that the body belongs to, and one setting of his model for the ragdoll.
// FUNCTION: 008cbaa0 ?SetObject@BipedGlue@sr@@UAEXPBVCollidable@Havok@@@Z
void BipedGlue::SetObject(const Havok::Collidable* object)
{
    m_object = object;
    BipedModel* model = ((Biped*)m_object.LookUp())->LookUpModel();
    if (m_ragDoll)
        m_ragDoll->SetUnknown117(model->m_unknown92);
}

// The same as Box, whose constructor the exe does not call here.
struct ReachBox : public Box
{
    ReachBox(const Vec3& low, const Vec3& high)
    {
        max = high;
        min = low;
    }
};

// FUNCTION: 008cbe10 ??0BipedGlue@sr@@QAE@PAVClassData@@@Z
BipedGlue::BipedGlue(ClassData* classData) : Havok::CharacterPhantomGlue(classData)
{
    m_isPartOfPhysics = false;
    m_otherPhantom = 0;
    m_otherShape = 0;
    m_reach = 0;
    m_reachBox = ReachBox(Vec3::Zero(), Vec3::Zero());
    m_surroundings = 0;
    m_shapes[0] = 0;
    m_shapes[1] = 0;
    m_shapes[2] = 0;
    m_shape = -1;
    m_numClimbable = 0;
    m_pitch = 0.0f;
    m_groundNormal.x = 0.0f;
    m_groundNormal.y = 1.0f;
    m_groundNormal.z = 0.0f;
    m_wallAngle = 0.0f;
}

// FUNCTION: 008cbfb0 ??1BipedGlue@sr@@UAE@XZ
BipedGlue::~BipedGlue()
{
    if (m_reach)
    {
        m_reach->RemoveOverlapListener(g_pickupListener);
        m_reach->RemoveReference();
    }
    if (m_surroundings)
        m_surroundings->RemoveReference();
    if (m_otherPhantom)
        m_otherPhantom->RemoveReference();
    if (m_otherShape)
        m_otherShape->RemoveReference();
    for (int i = 0; i < kNumShapes; ++i)
        if (m_shapes[i])
            m_shapes[i]->RemoveReference();
}

// FUNCTION: 008cc480 ?Create@BipedGlue@sr@@SAPAXW4HandlePool@@@Z
void* BipedGlue::Create(HandlePool pool)
{
    return new (pool) BipedGlue(s_class);
}

// FUNCTION: 008ccbf0 ?RegisterClass@BipedGlue@sr@@SAXXZ
void BipedGlue::RegisterClass()
{
    s_class = new NodeClassData(L"sr::BipedGlue", Havok::CharacterPhantomGlue::s_class, 17, 157, 5, s_versions, Create);
    g_pickupListener = new PickupListener();
}
}

// INLINE: 008c9370 ?_Prevnode@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@2@PAU342@@Z
// Copies of templates that this file uses.
// INLINE: 008c9400 ?max_size@?$HeapAllocator@PAVClimbableContact@sr@@@@QBEIXZ
// INLINE: 008c9410 ??A?$hkArray@UhkRootCdPoint@@@@QAEAAUhkRootCdPoint@@H@Z
// INLINE: 008c9420 ??A?$hkArray@UhkRootCdPoint@@@@QBEABUhkRootCdPoint@@H@Z
// INLINE: 008c97f0 ??4HitData@MoverAI@gaia@@QAEAAU012@ABU012@@Z
// INLINE: 008c98a0 ?_Nextnode@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@KAAAPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@2@PAU342@@Z
// INLINE: 008c9d10 ?deallocate@?$HeapAllocator@U_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@@@QAEXPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@I@Z
// Copies of templates that this file uses.
// INLINE: 008c9d20 ?construct@?$HeapAllocator@PAVClimbableContact@sr@@@@QAEXPAPAVClimbableContact@sr@@ABQAV23@@Z
// INLINE: 008c9d60 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@ABQAU234@@Z
// INLINE: 008cbb50 ?clear@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@QAEXXZ
// INLINE: 008cbba0 ?_Tidy@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@IAEXXZ
// INLINE: 008cbbc0 ?_Incsize@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@IAEXI@Z
// INLINE: 008cbc60 ?allocate@?$HeapAllocator@U_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@@@QAEPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@I@Z
// INLINE: 008cbcc0 ?_Buynode@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@2@XZ
// INLINE: 008cbd20 ?_Buynode@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@2@PAU342@0ABQAVClimbableContact@sr@@@Z
// INLINE: 008cbd90 ??0?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@QAE@XZ
// INLINE: 008cbdb0 ??1?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@QAE@XZ
// INLINE: 008cbdd0 ?_Insert@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAVClimbableContact@sr@@@Z
// INLINE: 008cc440 ?push_back@?$list@PAVClimbableContact@sr@@V?$HeapAllocator@PAVClimbableContact@sr@@@@@std@@QAEXABQAVClimbableContact@sr@@@Z
// INSTANTIATE: template class std::list<sr::ClimbableContact*, HeapAllocator<sr::ClimbableContact*> >;
