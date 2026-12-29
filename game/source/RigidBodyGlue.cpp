// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RigidBodyGlue.cpp - the name is ours, the exe does not give the original one away.
// The physics body of an object that has just one. The functions are at 0x00614b10-0x0061770a in the exe.
// Nobody calls 0x00614b80 (empty) and 0x00614bf0 (sets two numbers to 0), so nothing shows what they are.
// 0x00614d90 is a second copy of hkMatrix3::SetColumns (0x00609be0), perhaps the one of another matrix class.
#include "RigidBodyGlue.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Havok.h"
#include "ShapeNote.h"
#include "World.h"

namespace Havok
{
CollisionListener*         g_collisionListener;
ClassData*                 RigidBodyGlue::s_class;
ActivationListener*        g_activationListener;                       // 0x01279f50

static const unsigned short s_versions[] = { 0, 2, 3, 4 };             // 0x00f3096c

// Destroys the class object of the rigid bodies and two more global physics objects.
// FUNCTION: 00614b30 ?UnregisterClass@RigidBodyGlue@Havok@@SAXXZ
void RigidBodyGlue::UnregisterClass()
{
    delete g_activationListener;
    g_activationListener = 0;
    delete g_collisionListener;
    g_collisionListener = 0;
    delete s_class;
    s_class = 0;
}

inline void RigidBodyGlue::UpdateFilter(World* world)
{
    if (world && m_body && IsInWorld())
        world->GetHavokWorld()->UpdateCollisionFilterOnEntity((hkEntity*)m_body->GetCollidable().GetOwner(), 0, 1);
}

// FUNCTION: 00615100 ?SetFilterGroup@RigidBodyGlue@Havok@@UAEXPAVWorld@2@G@Z
void RigidBodyGlue::SetFilterGroup(World* world, unsigned short group)
{
    Glue::SetFilterGroup(world, group);
    UpdateFilter(world);
}

// FUNCTION: 00615150 ?SetFilterLayer@RigidBodyGlue@Havok@@UAEXPAVWorld@2@I@Z
void RigidBodyGlue::SetFilterLayer(World* world, unsigned layer)
{
    Glue::SetFilterLayer(world, layer);
    UpdateFilter(world);
}

// Changes the collision filter of a rigid body.
// FUNCTION: 006151a0 ?SetFilter@RigidBodyGlue@Havok@@UAEXPAVWorld@2@IG@Z
void RigidBodyGlue::SetFilter(World* world, unsigned layer, unsigned short group)
{
    Glue::SetFilter(world, layer, group);
    UpdateFilter(world);
}

// Takes the body out of the physics world and forgets its contacts.
// FUNCTION: 006151f0 ?RemoveFromWorld@RigidBodyGlue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void RigidBodyGlue::RemoveFromWorld(World* world, Collidable* object)
{
    Glue::RemoveFromWorld(world, object);
    hkRigidBody* body = GetBody();
    if (WantsContacts())
    {
        body->RemoveCollisionListener(g_collisionListener);
        body->RemoveActivationListener(g_activationListener);
    }
    world->GetHavokWorld()->RemoveEntity(body);
    m_usedContacts.m_bits = 0;
}

// FUNCTION: 00615250 ?GetVelocities@RigidBodyGlue@Havok@@UAEXAAUVec3@@0@Z
void RigidBodyGlue::GetVelocities(Vec3& velocity, Vec3& spin)
{
    const hkRigidBody* body = GetBody();
    hkVector4 linear, angular;
    linear = body->GetLinearVelocity();
    angular = body->GetAngularVelocity();
    Convert(velocity, linear);
    Convert(spin, angular);
}

// FUNCTION: 006152f0 ?SetVelocities@RigidBodyGlue@Havok@@UAEXABUVec3@@0@Z
void RigidBodyGlue::SetVelocities(const Vec3& velocity, const Vec3& spin)
{
    hkRigidBody* body = GetBody();
    hkVector4 linear, angular;
    Convert(linear, velocity);
    Convert(angular, spin);
    body->SetLinearVelocity(linear);
    body->SetAngularVelocity(angular);
    body->Activate();
}

// Scales the speed of a rigid body for each axis by a given vector and activates the body.
// FUNCTION: 00615360 ?ScaleVelocity@RigidBodyGlue@Havok@@UAEXABUVec3@@@Z
void RigidBodyGlue::ScaleVelocity(const Vec3& factors)
{
    hkRigidBody* body = GetBody();
    hkVector4 scale;
    Convert(scale, factors);
    hkVector4 velocity = body->GetLinearVelocity() * scale;
    body->SetLinearVelocity(velocity);
    body->Activate();
}

// Speeds the body up, by the length of the frame, but never above the limit.
// FUNCTION: 00615450 ?AddVelocity@RigidBodyGlue@Havok@@UAEXABUVec3@@M@Z
void RigidBodyGlue::AddVelocity(const Vec3& velocity, float limit)
{
    Vec3 linear, angular;
    GetVelocities(linear, angular);
    float factor = g_gameClock->GetFrameFactor();
    linear.x = velocity.x * factor + linear.x;
    linear.y = velocity.y * factor + linear.y;
    linear.z = velocity.z * factor + linear.z;
    float length = linear.Length();
    if (length > limit)
    {
        limit /= length;
        linear *= limit;
    }
    hkRigidBody* body = GetBody();
    hkVector4 newVelocity;
    Convert(newVelocity, linear);
    body->SetLinearVelocity(newVelocity);
    body->Activate();
}

// Lets the body spin faster, by the length of the frame, but never above the limit.
// FUNCTION: 006155f0 ?AddSpin@RigidBodyGlue@Havok@@UAEXABUVec3@@M@Z
void RigidBodyGlue::AddSpin(const Vec3& spin, float limit)
{
    Vec3 linear, angular;
    GetVelocities(linear, angular);
    float factor = g_gameClock->GetFrameFactor();
    angular.x = spin.x * factor + angular.x;
    angular.y = spin.y * factor + angular.y;
    angular.z = spin.z * factor + angular.z;
    float length = angular.Length();
    if (length > limit)
    {
        limit /= length;
        angular *= limit;
    }
    hkRigidBody* body = GetBody();
    hkVector4 newSpin;
    Convert(newSpin, angular);
    body->SetAngularVelocity(newSpin);
    body->Activate();
}

// Ends the contact with the given number: finds it among the present contacts and handles it with virtual function 38.
// FUNCTION: 00615790 ?OnContactRemoved@RigidBodyGlue@Havok@@UAEXAAUhkContactPointRemovedEvent@@@Z
void RigidBodyGlue::OnContactRemoved(hkContactPointRemovedEvent& event)
{
    unsigned short number = event.m_contactPointId;
    if (number == kNoContact)
        return;
    unsigned used = m_usedContacts.m_bits;
    for (int i = 0; used; ++i, used >>= 1)
    {
        if ((used & 1) && number == m_contacts[i].m_number)
        {
            EndContact(i);
            return;
        }
    }
}

// A body with the quality "fixed" can never move.
// FUNCTION: 006157e0 ?SetFixed@RigidBodyGlue@Havok@@UAEX_N@Z
void RigidBodyGlue::SetFixed(bool isFixed)
{
    if (GetBody()->GetCollidable().GetQualityType() != hkRigidBodyCinfo::kQualityFixed)
    {
        if (isFixed)
            GetBody()->SetMotionType(hkRigidBodyCinfo::kMotionKeyframed, hkWorld::kActivate, 0);
        else
            GetBody()->SetMotionType(hkRigidBodyCinfo::kMotionDynamic, hkWorld::kActivate, 0);
    }
    m_isStatic = true;
}

// Nothing can move the body after this.
// FUNCTION: 00615820 ?MakeFixed@RigidBodyGlue@Havok@@UAEXXZ
void RigidBodyGlue::MakeFixed()
{
    GetBody()->SetMotionType(hkRigidBodyCinfo::kMotionFixed, hkWorld::kActivate, 0);
    m_isStatic = true;
}

// Tells whether a rigid body rests on something below it.
// FUNCTION: 00615840 ?IsOnGround@RigidBodyGlue@Havok@@UAE_NXZ
bool RigidBodyGlue::IsOnGround()
{
    // 0.7: the ground may be as steep as 45 degrees.
    unsigned used = m_usedContacts.m_bits;
    for (int i = 0; used; ++i, used >>= 1)
        if (used & 1)
        {
            const Contact& contact = m_contacts[i];
            if (contact.m_normal.y > 0.7f && !contact.m_isWithRagDoll)
                return true;
        }
    return false;
}

// Moves a rigid body to the place of its object by giving it speed.
// FUNCTION: 00615b30 ?DriveToObject@RigidBodyGlue@Havok@@UAEXPAVCollidable@2@M@Z
void RigidBodyGlue::DriveToObject(Collidable* object, float time)
{
    m_unknown24 -= time;
    m_unknown24 = m_unknown24 < 0.0f ? 0.0f : m_unknown24;
    const Matrix4x3& placement = object->GetElementHandle().LookUp()->GetLocalPlace();
    Quaternion turn(placement);
    Vec3 place = placement.position;
    hkVector4 position;
    hkQuaternion rotation;
    Convert(position, place);
    Convert(rotation, turn);
    hkRigidBody* body = GetBody();
    hkKeyFrameUtility::ApplyHardKeyFrame(position, rotation, 1.0f / time, body);
    body->Activate();
}

// Copies the interpolated pose of a rigid body to its game object (axes made orthonormal), marks the object as moved and handles its
// flagged entries.
// FUNCTION: 00615c40 ?ReadBack@RigidBodyGlue@Havok@@UAEXPAVCollidable@2@@Z
void RigidBodyGlue::ReadBack(Collidable* object)
{
    hkTransform transform;
    GetBody()->GetMotion().ApproximateTransformAt(g_physicsWorld->GetHavokWorld()->GetCurrentTime(), transform);
    Matrix4x3 placement;
    Convert(placement, transform);
    placement.Orthonormalize();
    bool isResting = object->GetWaitState() == 0;
    object->SetTransform(placement);
    if (isResting)
    {
        object->SetWaitState(1);
        g_entityManager->AddWaitingObject(object);
    }
    if (HasContacts())
    {
        object->ShowHitEffect(m_usedContacts, m_contacts);
        int i = 0;
        unsigned used = m_usedContacts.m_bits;
        for (; used; ++i, used >>= 1)
        {
            if (used & 1)
                m_contacts[i].m_showsEffect = false;
            if (m_contacts[i].m_isToi && (used & 1))
                EndContact(i);
        }
    }
}

// Puts the body where the object is, gives it the speed and spin of the object, and enters it in the physics world.
// A body that wants to know about its contacts gets its listeners here.
// FUNCTION: 00615ee0 ?AddToWorld@RigidBodyGlue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void RigidBodyGlue::AddToWorld(World* world, Collidable* object)
{
    if (m_isStatic)
        m_isUpdatedAfterStep = false;
    Glue::AddToWorld(world, object);
    const Matrix4x3& placement = object->GetElementHandle().LookUp()->GetWorldPlace();
    Vec3 place = placement.position;
    hkVector4 position;
    Convert(position, place);
    Quaternion turn(placement);
    hkQuaternion rotation;
    Convert(rotation, turn);
    hkRigidBody* body = GetBody();
    body->SetPosition(position);
    body->SetRotation(rotation);
    hkVector4 linear, angular;
    const Vec3& velocity = object->GetVelocity();
    Convert(linear, velocity);
    const Vec3& spin = object->GetSpin();
    Convert(angular, spin);
    body->SetLinearVelocity(linear);
    body->SetAngularVelocity(angular);
    world->GetHavokWorld()->AddEntity(body, hkWorld::kActivate);
    if (WantsContacts())
    {
        body->AddCollisionListener(g_collisionListener);
        body->SetProcessContactDelay(0);
        body->AddActivationListener(g_activationListener);
    }
}

// Puts a rigid body at a new place, with a given speed and spin.
// FUNCTION: 00616060 ?SetTransform@RigidBodyGlue@Havok@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void RigidBodyGlue::SetTransform(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    if (!keepBody)
    {
        hkTransform place;
        Convert(place, transform);
        hkRigidBody* body = GetBody();
        body->SetTransform(place);
        hkVector4 linear, angular;
        Convert(linear, velocity);
        Convert(angular, spin);
        body->SetLinearVelocity(linear);
        body->SetAngularVelocity(angular);
        body->Activate();
    }
}

// Scales a vector by the frame time times 30 and passes it to the rigid body, activating the body before and after.
// FUNCTION: 00616100 ?ApplyImpulse@RigidBodyGlue@Havok@@UAEXABUVec3@@_NM@Z
void RigidBodyGlue::ApplyImpulse(const Vec3& impulse, bool, float)
{
    hkRigidBody* body = GetBody();
    if (body->HasProperty(kPropertyObject))
    {
        hkVector4 linear;
        Convert(linear, impulse);
        linear.Multiply(g_gameClock->GetFrameFactor());
        body->ApplyLinearImpulse(linear);
        body->Activate();
    }
}

// Scales a vector by the frame time times 30 and passes it with a second vector to the rigid body, activating the body before and
// after.
// FUNCTION: 00616200 ?ApplyImpulseAtPoint@RigidBodyGlue@Havok@@UAEXABUVec3@@U3@_NM@Z
void RigidBodyGlue::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool, float)
{
    hkRigidBody* body = GetBody();
    if (body->HasProperty(kPropertyObject))
    {
        hkVector4 linear, place;
        Convert(linear, impulse);
        Convert(place, point);
        linear.Multiply(g_gameClock->GetFrameFactor());
        body->ApplyPointImpulse(linear, place);
        body->Activate();
    }
}

// Scales a vector by the frame time times 30 and passes it to the rigid body, activating the body before and after.
// FUNCTION: 00616310 ?ApplyAngularImpulse@RigidBodyGlue@Havok@@UAEXABUVec3@@_NM@Z
void RigidBodyGlue::ApplyAngularImpulse(const Vec3& impulse, bool, float)
{
    hkRigidBody* body = GetBody();
    if (body->HasProperty(kPropertyObject))
    {
        hkVector4 angular;
        Convert(angular, impulse);
        angular.Multiply(g_gameClock->GetFrameFactor());
        body->ApplyAngularImpulse(angular);
        body->Activate();
    }
}

static __forceinline float Clamp01(float value) { return value < 0.0f ? 0.0f : (value > 1.0f ? 1.0f : value); }
static inline void Clamp(float& value) { value = Clamp01(value); }

// Notes a new contact in the first free place.
// FUNCTION: 00616410 ?OnContactAdded@RigidBodyGlue@Havok@@UAEXAAUhkContactPointAddedEvent@@@Z
void RigidBodyGlue::OnContactAdded(hkContactPointAddedEvent& event)
{
    bool showsEffect = true;
    if (fabsf(event.m_projectedVelocity) < m_minContactSpeed)
        showsEffect = false;
    float now = g_gameClock->GetTime();
    if (now < m_minContactInterval + m_lastContactTime)
        showsEffect = false;
    unsigned bit = 1;
    int i = 0;
    for (; i < m_contacts.GetSize(); bit <<= 1, ++i)
        if (!(m_usedContacts.m_bits & bit))
            break;
    if (i == m_contacts.GetSize())
        return;

    bool isTurned = false;
    if (event.m_listenerOwner != m_body)
        isTurned = true;
    const hkCollidable* other;
    const hkShape* shape;
    const hkShape* otherShape;
    unsigned key, otherKey;
    hkEntity* otherBody;
    unsigned layer;
    if (event.m_bodyA->GetRootCollidable()->GetOwner() == m_body)
    {
        other = event.m_bodyB->GetRootCollidable();
        otherBody = (hkEntity*)other->GetOwner();
        shape = event.m_bodyA->GetShape();
        key = event.m_bodyA->GetShapeKey();
        otherShape = other->GetShape();
        otherKey = event.m_bodyB->GetShapeKey();
        layer = hkGroupFilter::GetLayer(other->GetCollisionFilterInfo());
    }
    else
    {
        other = event.m_bodyA->GetRootCollidable();
        otherBody = (hkEntity*)other->GetOwner();
        shape = event.m_bodyB->GetShape();
        key = event.m_bodyB->GetShapeKey();
        otherShape = other->GetShape();
        otherKey = event.m_bodyA->GetShapeKey();
        layer = hkGroupFilter::GetLayer(other->GetCollisionFilterInfo());
    }
    // Only one of two objects shows the effect.
    if (otherBody->HasProperty(kPropertyObject))
    {
        hkPropertyValue glue = otherBody->GetProperty(kPropertyObject);
        if ((unsigned)((Glue*)glue.GetPointer())->GetObjectHandle().LookUp() < (unsigned)m_object.LookUp())
            showsEffect = false;
    }
    if (showsEffect)
        m_lastContactTime = now;

    if (event.m_type == hkContactPointAddedEvent::kTypeManifold)
    {
        m_contacts[i].m_isToi = false;
        m_contacts[i].m_number = event.AsManifoldEvent().m_contactPointId;
        m_contacts[i].m_speed = event.m_projectedVelocity;
        m_contacts[i].m_strength = event.m_projectedVelocity / m_maxContactSpeed;
        Clamp(m_contacts[i].m_strength);
        m_contacts[i].m_material = Havok_GetMaterial(shape, key);
        m_contacts[i].m_otherMaterial = Havok_GetMaterial(otherShape, otherKey);
        m_contacts[i].m_otherLayer = layer;
        m_contacts[i].m_showsEffect = showsEffect;
        m_contacts[i].m_isWithRagDoll = otherBody->HasProperty(kPropertyRagDoll);
        hkVector4 normal(event.m_contactPoint->GetNormal());
        hkVector4 position(event.m_contactPoint->GetPosition());
        normal.w = 0.0f;
        if (isTurned)
            normal.SetNegated3(normal);
        Convert(m_contacts[i].m_normal, normal);
        Convert(m_contacts[i].m_position, position);
        event.m_listenerOwner->SetProcessContactDelay(0);
    }
    else
    {
        m_contacts[i].m_isToi = true;
        m_contacts[i].m_speed = event.m_projectedVelocity;
        m_contacts[i].m_strength = event.m_projectedVelocity / m_maxContactSpeed;
        Clamp(m_contacts[i].m_strength);
        m_contacts[i].m_material = Havok_GetMaterial(shape, key);
        m_contacts[i].m_otherMaterial = Havok_GetMaterial(otherShape, otherKey);
        m_contacts[i].m_otherLayer = layer;
        m_contacts[i].m_showsEffect = showsEffect;
        m_contacts[i].m_isWithRagDoll = otherBody->HasProperty(kPropertyRagDoll);
        hkVector4 normal(event.m_contactPoint->GetNormal());
        hkVector4 position(event.m_contactPoint->GetPosition());
        normal.w = 0.0f;
        if (isTurned)
            normal.SetNegated3(normal);
        Convert(m_contacts[i].m_normal, normal);
        Convert(m_contacts[i].m_position, position);
    }
    m_usedContacts.m_bits |= bit;
}

static inline float Mix(float a, float b, float t) { return (float)((1.0 - t) * a + t * b); }

// Clears one contact slot of a rigid body; if that contact was strong enough or flagged, the body's velocity is redirected: its
// direction is blended towards straight up and its length scaled.
// FUNCTION: 00616a10 ?EndContact@RigidBodyGlue@Havok@@UAEXH@Z
void RigidBodyGlue::EndContact(int i)
{
    m_contacts[i].m_number = kNoContact;
    m_usedContacts.m_bits &= ~(1 << i);
    if (!m_changesBounce)
        return;
    if (!(m_contacts[i].m_normal.y > 0.7f) && !m_contacts[i].m_isWithRagDoll)
        return;
    hkRigidBody* body = GetBody();
    hkVector4 velocity;
    velocity = body->GetLinearVelocity();
    float lengthSquared = velocity.LengthSquared3();
    if (lengthSquared > 0.0f)
    {
        float speed = sqrtf(lengthSquared) * m_bounceFactor;
        Vec3 direction;
        Convert(direction, velocity);
        Angles angles(direction);
        Angles up(Vec3(0.0f, 1.0f, 0.0f));
        const float& pitch = Mix(angles.pitch, up.pitch, m_bounceUp);
        Matrix3x3 rotation;
        float zero = g_zero;
        rotation.z.x = zero;
        rotation.z.y = zero;
        rotation.z.z = g_one;
        rotation.SetFromAngles(Angles(pitch, angles.yaw, 0.0f));
        Vec3 newVelocity = rotation.z * speed;
        velocity.Set(newVelocity.x, newVelocity.y, newVelocity.z);
        body->GetMotion().SetLinearVelocity(velocity);
    }
}

// Returns whether the body has the kind of motion 6 or 7.
// FUNCTION: 00616c50 ?IsMovedByGame@RigidBodyGlue@Havok@@UAE_NXZ
bool RigidBodyGlue::IsMovedByGame()
{
    hkRigidBody* body = GetBody();
    if (body->GetMotion().GetType() == hkRigidBodyCinfo::kMotionKeyframed)
        return true;
    if (body->GetMotion().GetType() == hkRigidBodyCinfo::kMotionFixed)
        return true;
    return false;
}

// The three columns of the inertia and the center of mass stand in the file as a matrix of the game.
// FUNCTION: 00616c70 ?SaveRigidBody@Havok@@YAXPAVStream@IO@@PBVhkRigidBody@@@Z
void SaveRigidBody(IO::Stream* stream, const hkRigidBody* body)
{
    hkRigidBodyCinfo info;
    body->GetCinfo(info);
    IO::Write(IO::Write(IO::Write(stream, info.m_mass), info.m_linearDamping), info.m_angularDamping);
    IO::Write(IO::Write(IO::Write(stream, info.m_friction), info.m_restitution), Havok_MotionTypeToFile(info.m_motionType));
    IO::Write(IO::Write(IO::Write(stream, info.m_maxLinearVelocity), info.m_maxAngularVelocity), info.m_allowedPenetrationDepth);
    const hkCollidable& collidable = body->GetCollidable();
    IO::Write(stream, Havok_QualityTypeToFile(collidable.GetQualityType()));
    IO::Write(stream, hkGroupFilter::GetLayer(collidable.GetCollisionFilterInfo()));
    if (collidable.GetShape())
    {
        const ShapeNote* note = Havok_GetShapeNote(collidable.GetShape());
        IO::Write(stream, note->GetId());
    }
    else
        IO::Write(stream, g_noResource);
    Matrix4x3 inertia;
    hkVector4 a, b, c;
    info.m_inertiaTensor.GetColumns(a, b, c);
    inertia.x = Vec3(a.x, a.y, a.z);
    inertia.y = Vec3(b.x, b.y, b.z);
    inertia.z = Vec3(c.x, c.y, c.z);
    inertia.position = Vec3(info.m_centerOfMass.x, info.m_centerOfMass.y, info.m_centerOfMass.z);
    stream->WriteBytes(&inertia, sizeof(inertia));
}

// Loads a rigid body: mass, damping, friction, speed limits, collision filter, shape and inertia, and creates it.
// FUNCTION: 00616ea0 ?LoadRigidBody@Havok@@YAPAVhkRigidBody@@GPAVStream@IO@@PAVErrorList@@@Z
hkRigidBody* LoadRigidBody(unsigned short group, IO::Stream* stream, ErrorList*)
{
    hkRigidBodyCinfo info;
    IO::Read(IO::Read(IO::Read(stream, info.m_mass), info.m_linearDamping), info.m_angularDamping);
    IO::Read(IO::Read(stream, info.m_friction), info.m_restitution);
    int motionType;
    IO::Read(stream, motionType);
    info.m_motionType = (hkRigidBodyCinfo::MotionType)Havok_MotionTypeFromFile(motionType);
    IO::Read(IO::Read(IO::Read(stream, info.m_maxLinearVelocity), info.m_maxAngularVelocity), info.m_allowedPenetrationDepth);
    int qualityType;
    IO::Read(stream, qualityType);
    info.m_qualityType = (hkRigidBodyCinfo::QualityType)Havok_QualityTypeFromFile(qualityType);
    unsigned layer;
    IO::Read(stream, layer);
    info.m_collisionFilterInfo = (group << 16) | layer;
    ResourceId id;
    IO::Read(stream, id);
    if (id != g_noResource)
        info.m_shape = Havok_GetShape(id, true, false);
    Matrix4x3 inertia;
    stream->ReadBytes(&inertia, sizeof(inertia));
    hkVector4 a, b, c;
    a.Set(inertia.x.x, inertia.x.y, inertia.x.z);
    b.Set(inertia.y.x, inertia.y.y, inertia.y.z);
    c.Set(inertia.z.x, inertia.z.y, inertia.z.z);
    info.m_inertiaTensor.SetColumns(a, b, c);
    info.m_centerOfMass.x = inertia.position.x;
    info.m_centerOfMass.y = inertia.position.y;
    info.m_centerOfMass.z = inertia.position.z;
    if (info.m_qualityType == hkRigidBodyCinfo::kQualityFixed)
        info.m_motionType = hkRigidBodyCinfo::kMotionFixed;
    return new hkRigidBody(info);
}

// Creates the link between a game object and its rigid body.
// FUNCTION: 00617240 ??0RigidBodyGlue@Havok@@QAE@PAVClassData@@@Z
RigidBodyGlue::RigidBodyGlue(ClassData* classData) : Glue(classData)
{
    m_minContactSpeed = 3.0f;
    m_maxContactSpeed = 40.0f;
    m_minContactInterval = 0.1f;
    m_isStatic = false;
    m_usedContacts.m_bits = 0;
    m_lastContactTime = 0.0f;
    m_contacts.Resize(kMaxContacts);
    m_unknown24 = 0.0f;
    m_bounceFactor = 1.0f;
    m_bounceUp = 0.0f;
    m_changesBounce = false;
}

// Destroys the link between a game object and its body and frees its memory if asked to.
// FUNCTION: 00617390 ??_GRigidBodyGlue@Havok@@UAEPAXI@Z

// FUNCTION: 006173d0 ?Load@RigidBodyGlue@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void RigidBodyGlue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Glue::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_isStatic);
    IO::Read(stream, m_minContactSpeed);
    IO::Read(stream, m_minContactInterval);
    if (key.IsFromVersion(3))
        IO::Read(stream, m_maxContactSpeed);
    if (key.IsFromVersion(4))
    {
        IO::Read(stream, m_bounceFactor);
        IO::Read(stream, m_bounceUp);
    }
    if (m_bounceFactor != 1.0f || m_bounceUp != 0.0f)
        m_changesBounce = true;
    m_body = LoadRigidBody(0, stream, errors);
}

// FUNCTION: 006174c0 ?Save@RigidBodyGlue@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void RigidBodyGlue::Save(IO::Stream* stream, ErrorList* errors)
{
    Glue::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_isStatic);
    IO::Write(stream, m_minContactSpeed);
    IO::Write(stream, m_minContactInterval);
    IO::Write(stream, m_maxContactSpeed);
    IO::Write(stream, m_bounceFactor);
    IO::Write(stream, m_bounceUp);
    SaveRigidBody(stream, GetBody());
}

// Creates an object of its class: gets 80 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00617550 ?Create@RigidBodyGlue@Havok@@SAPAXW4HandlePool@@@Z
void* RigidBodyGlue::Create(HandlePool pool) { return new (pool) RigidBodyGlue(s_class); }

// FUNCTION: 00617580 ?RegisterClass@RigidBodyGlue@Havok@@SAXXZ
void RigidBodyGlue::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::RigidBodyGlue", Glue::s_class, kClassGroupHavok, 25, 4, s_versions, Create);
    g_collisionListener = new CollisionListener;
    g_activationListener = new ActivationListener;
}
}
