// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SkeletonGlue.cpp - the name is ours, the exe does not give the original one away.
// The physics bodies of objects with a skeleton. The functions are at 0x006123f0-0x00614b09 in the exe.
// Not here yet: AddToWorld 0x006138a0, no natural form of it matches yet. Nobody calls 0x00612420 (empty) and
// 0x00612480 (returns its argument), so nothing shows what they are.
#include "SkeletonGlue.h"
#include "AdeptJointElement.h"
#include "Collidable.h"
#include "ErrorList.h"
#include "Havok.h"
#include "RayCaster.h"
#include "ShapeNote.h"
#include "World.h"
#include "Havok/hkWorld.h"

// This stands here and not in GameMath.h, because only this file makes cl write a copy.
// INLINE: 004cdf60 ?Invert@@YAAAUMatrix4x3@@AAU1@ABU1@@Z

namespace Havok
{
ClassData* SkeletonGlue::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f30890

// FUNCTION: 00612400 ?UnregisterClass@SkeletonGlue@Havok@@SAXXZ
void SkeletonGlue::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Finds the position of a body in the list of the skeleton, or -1.
// FUNCTION: 00612670 ?FindBody@SkeletonGlue@Havok@@UAEHH@Z
int SkeletonGlue::FindBody(int bone) { return m_bodies.Find(bone); }

// FUNCTION: 006128a0 ?Save@SkeletonGlue@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SkeletonGlue::Save(IO::Stream* stream, ErrorList* errors)
{
    Glue::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int numBodies = m_bodies.GetSize();
    IO::Write(stream, numBodies);
    if (numBodies > 0)
    {
        unsigned layer = hkGroupFilter::GetLayer(m_bodies[0]->GetCollidable().GetCollisionFilterInfo());
        IO::Write(stream, layer);
        for (int i = 0; i < numBodies; ++i)
        {
            IO::Write(stream, m_bodies.GetKey(i));
            const ShapeNote& note = *Havok_GetShapeNote(m_bodies[i]->GetCollidable().GetShape());
            IO::Write(stream, note.GetId());
        }
    }
}

// Changes the group of the collision filter for all bodies of a skeleton and tells the physics world.
// FUNCTION: 00612970 ?SetFilterGroup@SkeletonGlue@Havok@@UAEXPAVWorld@2@G@Z
void SkeletonGlue::SetFilterGroup(World* world, unsigned short group)
{
    Glue::SetFilterGroup(world, group);
    if (m_object.LookUp()->IsInPhysics() && m_isPartOfPhysics && m_bodies.GetSize() > 0)
    {
        unsigned filterInfo = hkGroupFilter::GetLayer(m_bodies[0]->GetCollidable().GetCollisionFilterInfo()) | (group << 16);
        for (int i = 0; i < m_bodies.GetSize(); ++i)
        {
            hkCollidable& collidable = m_bodies[i]->GetCollidable();
            collidable.SetCollisionFilterInfo(filterInfo);
            world->GetHavokWorld()->UpdateCollisionFilterOnEntity((hkEntity*)collidable.GetOwner(), 0, 1);
        }
    }
}

// Changes the layer of the collision filter for all bodies of a skeleton and tells the physics world.
// FUNCTION: 00612a30 ?SetFilterLayer@SkeletonGlue@Havok@@UAEXPAVWorld@2@I@Z
void SkeletonGlue::SetFilterLayer(World* world, unsigned layer)
{
    Glue::SetFilterLayer(world, layer);
    const Collidable* object = m_object.LookUp();
    if (object && object->IsInPhysics() && m_isPartOfPhysics && m_bodies.GetSize() > 0)
    {
        unsigned short group = hkGroupFilter::GetSystemGroup(m_bodies[0]->GetCollidable().GetCollisionFilterInfo());
        unsigned filterInfo = (group << 16) | layer;
        for (int i = 0; i < m_bodies.GetSize(); ++i)
        {
            hkCollidable& collidable = m_bodies[i]->GetCollidable();
            collidable.SetCollisionFilterInfo(filterInfo);
            world->GetHavokWorld()->UpdateCollisionFilterOnEntity((hkEntity*)collidable.GetOwner(), 0, 1);
        }
    }
}

// Changes the collision filter of all bodies of a skeleton.
// FUNCTION: 00612af0 ?SetFilter@SkeletonGlue@Havok@@UAEXPAVWorld@2@IG@Z
void SkeletonGlue::SetFilter(World* world, unsigned layer, unsigned short group)
{
    Glue::SetFilter(world, layer, group);
    if (m_object.LookUp()->IsInPhysics() && m_isPartOfPhysics && m_bodies.GetSize() > 0)
    {
        unsigned filterInfo = (m_filterGroup << 16) | m_filterLayer;
        for (int i = 0; i < m_bodies.GetSize(); ++i)
        {
            hkCollidable& collidable = m_bodies[i]->GetCollidable();
            collidable.SetCollisionFilterInfo(filterInfo);
            world->GetHavokWorld()->UpdateCollisionFilterOnEntity((hkEntity*)collidable.GetOwner(), 0, 1);
        }
    }
}

// Resets the skeleton target to an identity transform when the glue is active.
// FUNCTION: 00612bb0 ?ReadBack@SkeletonGlue@Havok@@UAEXPAVCollidable@2@@Z
void SkeletonGlue::ReadBack(Collidable*)
{
    if (m_bodies.GetSize() != 0 && m_isPartOfPhysics)
    {
        Adept::RootJointElement* element = m_object.Get()->GetElement();
        Matrix4x3 identity;
        identity.SetIdentity();
        ReadBackJoint(identity, element, element);
        element->UpdatePlaces(-1);
    }
}

// Walks a skeleton: bones with a rigid body take their transform from the physics, their children follow.
// FUNCTION: 00612c70 ?ReadBackJoint@SkeletonGlue@Havok@@UAEXABUMatrix4x3@@PAVRootJointElement@Adept@@PAVJointElement@5@@Z
void SkeletonGlue::ReadBackJoint(const Matrix4x3& parent, Adept::RootJointElement* element, Adept::JointElement* joint)
{
    Matrix4x3 local;
    hkRigidBody* body = 0;
    int i = m_bodies.Find(joint->GetBone());
    if (i != -1)
        body = m_bodies[i];
    int index = joint->GetIndex();
    local = element->GetJointLocalPlacement(index);
    if (body)
    {
        hkTransform transform;
        body->GetMotion().ApproximateTransformAt(g_physicsWorld->GetHavokWorld()->GetCurrentTime(), transform);
        Matrix4x3 world;
        Convert(world, transform);
        Multiply(local, world, Inverse(parent));
        if (index != 0)
            element->SetJointLocalPlacement(index, local);
        else
            element->SetLocalPlace(local);
    }
    Matrix4x3 world;
    Multiply(world, local, parent);
    for (unsigned short i = 0; i < joint->GetNumChildren(); ++i)
        ReadBackJoint(world, element, joint->GetChild(i));
}

// Casts a ray against every body of a skeleton: moves the ray into the space of each bone and asks the shape of that body, unless the
// ray belongs to the owner of the skeleton.
// FUNCTION: 00613580 ?CastRay@SkeletonGlue@Havok@@UAEXABUhkCollidable@@AAUhkShapeRayCastInput@@ABURay@2@AAVhkRayHitCollector@@@Z
void SkeletonGlue::CastRay(const hkCollidable&, hkShapeRayCastInput& input, const Ray& ray, hkRayHitCollector& collector)
{
    const Collidable* object = m_object.LookUp();
    const Adept::RootJointElement* element = object->GetElementHandle().LookUp();
    // A ray does not hit the object that has sent it.
    if (object->GetHandleIndex() != ray.GetGroup())
    {
        for (int i = 0; i < m_bodies.GetSize(); ++i)
        {
            hkTransform transform;
            Convert(transform, element->GetJointWorldPlacement(m_bodies.GetKey(i)));
            hkCollidable& collidable = m_bodies[i]->GetCollidable();
            const hkShape* shape = collidable.GetShape();
            input.m_from.SetTransformedInverse(transform, ray.m_from);
            input.m_to.SetTransformedInverse(transform, ray.m_to);
            input.m_filterInfo = ray.m_filterInfo;
            if (!m_isPartOfPhysics)
                collidable.SetMotion(&transform);
            shape->CastRayWithCollector(input, collidable, collector);
        }
    }
}

// Takes the bodies of a skeleton out of the physics world.
// FUNCTION: 006139e0 ?RemoveFromWorld@SkeletonGlue@Havok@@UAEXPAVWorld@2@PAVCollidable@2@@Z
void SkeletonGlue::RemoveFromWorld(World* world, Collidable* object)
{
    for (int i = 0; i < m_bodies.GetSize(); ++i)
    {
        hkRigidBody* body = m_bodies[i];
        if (m_isPartOfPhysics)
            world->GetHavokWorld()->RemoveEntity(body);
        body->RemoveProperty(kPropertyObject);
    }
    Glue::RemoveFromWorld(world, object);
}

// The speed of the first body stands for all.
// FUNCTION: 00613a40 ?GetVelocities@SkeletonGlue@Havok@@UAEXAAUVec3@@0@Z
void SkeletonGlue::GetVelocities(Vec3& velocity, Vec3& spin)
{
    const hkRigidBody* body = m_bodies[0];
    hkVector4 linear, angular;
    linear = body->GetLinearVelocity();
    angular = body->GetAngularVelocity();
    Convert(velocity, linear);
    Convert(spin, angular);
}

// FUNCTION: 00613af0 ?GetBone@SkeletonGlue@Havok@@UAEHH@Z
int SkeletonGlue::GetBone(int body) { return m_bodies.GetKey(body); }

// Moves all bodies of a skeleton to a pose, directly or by giving them speed.
// FUNCTION: 00613b00 ?MoveBodies@SkeletonGlue@Havok@@AAEXABUMatrix4x3@@_NM@Z
void SkeletonGlue::MoveBodies(const Matrix4x3& root, bool withSpeed, float time)
{
    if (m_bodies.GetSize() == 0 || !m_isPartOfPhysics)
        return;
    Adept::RootJointElement* element = m_object.Get()->GetElement();
    // From where the root is to where it has to be.
    Matrix4x3 inverse;
    Invert(inverse, element->GetWorldPlace());
    Matrix4x3 change = inverse * root;
    float invTime = 0.0f;
    if (withSpeed)
        invTime = 1.0f / time;
    for (int i = 0; i < m_bodies.GetSize(); ++i)
    {
        hkRigidBody* body = m_bodies[i];
        Matrix4x3 placement = element->GetJointWorldPlacement(m_bodies.GetKey(i)) * change;
        hkTransform transform;
        Convert(transform, placement);
        if (withSpeed)
        {
            hkVector4 position;
            position = transform.GetTranslation();
            hkMatrix3 rotation;
            rotation = transform.GetRotation();
            hkKeyFrameUtility::ApplyHardKeyFrame(position, hkQuaternion(rotation), invTime, body);
        }
        else
            body->SetTransform(transform);
    }
}

// Destructor of the skeleton glue object: releases its reference to every object in the list, frees the two buffers and calls the base
// destructor.
// FUNCTION: 00614540 ??1SkeletonGlue@Havok@@UAE@XZ
SkeletonGlue::~SkeletonGlue()
{
    for (int i = 0; i < m_bodies.GetSize(); ++i)
        m_bodies[i]->RemoveReference();
}

// FUNCTION: 006146e0 ?Load@SkeletonGlue@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SkeletonGlue::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Glue::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numBodies;
    IO::Read(stream, numBodies);
    m_bodies.SetSize(numBodies);
    if (numBodies > 0)
    {
        unsigned layer;
        IO::Read(stream, layer);
        for (int i = 0; i < numBodies; ++i)
        {
            IO::Read(stream, m_bodies.GetKey(i));
            ResourceId id;
            IO::Read(stream, id);
            hkShape* shape = Havok_GetShape(id, true, false);
            hkRigidBodyCinfo info;
            info.m_mass = 1.0f;
            info.m_motionType = hkRigidBodyCinfo::kMotionKeyframed;
            info.m_collisionFilterInfo = layer;
            info.m_shape = shape;
            hkRigidBody* body = new hkRigidBody(info);
            m_bodies[i] = body;
            m_bodies[i]->AddProperty(kPropertyBone, m_bodies.GetKey(i));
        }
    }
}

// Moves the bodies of a skeleton to the pose of the object by giving them speed.
// FUNCTION: 006148b0 ?DriveToObject@SkeletonGlue@Havok@@UAEXPAVCollidable@2@M@Z
void SkeletonGlue::DriveToObject(Collidable* object, float time)
{
    MoveBodies(object->GetElementHandle().LookUp()->GetLocalPlace(), true, time);
}

// Moves the bodies of a skeleton to a pose; hands zero on for the time. Virtual function 21 of Havok::SkeletonGlue.
// FUNCTION: 00614910 ?SetTransform@SkeletonGlue@Havok@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void SkeletonGlue::SetTransform(const Matrix4x3& transform, const Vec3&, const Vec3&, bool)
{
    MoveBodies(transform, false, 0.0f);
}

// Creates the link between a game object with a skeleton and its bodies; no bodies yet.
// FUNCTION: 00614950 ??0SkeletonGlue@Havok@@QAE@PAVClassData@@@Z
SkeletonGlue::SkeletonGlue(ClassData* classData)
    : Glue(classData)
    , m_unknown3C(false)
{
    m_isPartOfPhysics = true;
}

// FUNCTION: 00614990 ??_GSkeletonGlue@Havok@@UAEPAXI@Z

// Creates a physics skeleton (0x40 bytes) in the given memory pool.
// FUNCTION: 006149c0 ?Create@SkeletonGlue@Havok@@SAPAXW4HandlePool@@@Z
void* SkeletonGlue::Create(HandlePool pool) { return new (pool) SkeletonGlue(s_class); }

// FUNCTION: 00614a10 ?RegisterClass@SkeletonGlue@Havok@@SAXXZ
void SkeletonGlue::RegisterClass()
{
    s_class = new NodeClassData(L"Havok::SkeletonGlue", Glue::s_class, kClassGroupHavok, 32, 1, s_versions, Create);
}
}
