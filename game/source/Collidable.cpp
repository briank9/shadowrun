// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Collidable.cpp - the name is ours, the exe does not give the original one away.
// The base class of all game objects that take part in the physics: loading, moving, and the way in and out of the physics
// world. The functions are at 0x00610a80-0x006123e0 in the exe.
// Not here yet: ShowHitEffect 0x00611860, whose matched form needs filler; without it five addresses are added up in the other order.
#include "Collidable.h"
#include "AdeptEntityManager.h"
#include "AdeptJointElement.h"
#include "CollidableModel.h"
#include "Contact.h"
#include "DirectionFrame.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameMath.h"
#include "Glue.h"
#include "IoResource.h"
#include "OrderFormEffect.h"
#include "RigidBodyGlue.h"
#include "Track.h"
#include "World.h"
#include "Havok/hkWorldObject.h"

namespace Havok
{
Adept::EntityClassData* Collidable::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f306f8

// FUNCTION: 00610a80 ?UnregisterClass@Collidable@Havok@@SAXXZ
void Collidable::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00610ab0 ?SaveNew@Collidable@Havok@@SAXPAVStream@IO@@PBVEntityModel@Adept@@@Z
void Collidable::SaveNew(IO::Stream* stream, const Adept::EntityModel* model) { Adept::Entity::SaveNew(stream, model); }

// For objects that the network moves: forgets when the last position came.
// FUNCTION: 00610bc0 ?Vf16@Collidable@Havok@@UAEXXZ
void Collidable::Vf16()
{
    if (m_position)
        m_position->ForgetLastTime();
}

// Puts an object at its interpolated position and rotation for the current game time, then continues with the base entity step.
// FUNCTION: 00610be0 ?EnterCell@Collidable@Havok@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Collidable::EnterCell(void* unknown, Adept::Cell* cell, int options)
{
    if (options & kOptionApplyMarks)
    {
        cell = ApplyPlacementMarks(cell, options);
        options &= ~kOptionApplyMarks;
    }
    if (m_isMovedByNetwork)
    {
        double time = g_entityManager->GetMilliseconds() / 1000.0;
        Matrix4x3 transform;
        transform.position = m_position->GetAt(time);
        transform.SetRotation(m_rotation->GetAt(time));
        MoveTo(transform, false);
    }
    return Adept::Entity::EnterCell(unknown, cell, options);
}

// Creates the common part of a game object that has a physics body; the body itself comes later.
// FUNCTION: 00610ee0 ??0Collidable@Havok@@QAE@PAVClassData@@@Z
Collidable::Collidable(ClassData* classData) : Adept::Entity(classData)
{
    m_position = 0;
    m_rotation = 0;
    m_isMovedByNetwork = false;
    m_numHitEffects = 0;
}

// FUNCTION: 00610f20 ?IsMovedByNetwork@Collidable@Havok@@UAE_NXZ
bool Collidable::IsMovedByNetwork() { return m_isMovedByNetwork; }

// Puts an object at a new place at rest: calls virtual function 79 with zero for both speeds.
// FUNCTION: 00610f30 ?MoveTo@Collidable@Havok@@UAEXABUMatrix4x3@@_N@Z
void Collidable::MoveTo(const Matrix4x3& transform, bool keepBody)
{
    MoveToWithVelocity(transform, Vec3::NullVector(), Vec3::NullVector(), keepBody);
}

// FUNCTION: 00610fb0 ?ChangeHitMaterial@Collidable@Havok@@UAE_NAAUMaterialId@@@Z
bool Collidable::ChangeHitMaterial(MaterialId&) { return false; }

// FUNCTION: 00610fc0 ?Load@Collidable@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Collidable::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Entity::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        CollidableModel* model = GetModelHandle().Get();
        if (!HasNoElement() && model->m_isLit)
        {
            Adept::RootJointElement* element = m_element.Get();
            if (element)
                g_lightManager->AddRecord(element, 0, 0, 0, 1);
        }
        if (model->m_body != g_noResource)
        {
            IO::Resource file(model->m_body, 1, 1);
            Glue* glue = (Glue*)CreateFromStream(&file, errors, (HandlePool)4, Glue::s_class);
            SetGlue(glue);
        }
    }
}

// Adds an object to the physics world or removes it, under the world lock when adding, and updates its in-world flag.
// FUNCTION: 006110d0 ?SetInWorld@Collidable@Havok@@AAEX_N@Z
void Collidable::SetInWorld(bool isInWorld)
{
    if (isInWorld)
    {
        Glue* glue = m_glue.Get();
        if (glue && !glue->IsInWorld())
        {
            {
                World* world = g_physicsWorld;
                WorldWriteLock lock;
                glue->AddToWorld(world, this);
            }
            glue->SetInWorld(true);
            if (glue->IsA(RigidBodyGlue::s_class) && !((RigidBodyGlue*)glue)->IsStatic())
                g_entityManager->AddWaitingObject(this);
        }
    }
    else
    {
        Glue* glue = m_glue.Get();
        if (glue && glue->IsInWorld())
        {
            glue->RemoveFromWorld(g_physicsWorld, this);
            glue->SetInWorld(false);
        }
    }
}

// Takes the body of an object out of the physics world, if it is in it, and then releases the object.
// FUNCTION: 006111d0 ?Release@Collidable@Havok@@UAEXXZ
void Collidable::Release()
{
    Glue* glue = m_glue.LookUp();
    if (glue)
    {
        WorldWriteLock lock;
        if (glue->IsInWorld())
        {
            glue->RemoveFromWorld(g_physicsWorld, this);
            glue->SetInWorld(false);
        }
    }
    Adept::Entity::Release();
}

// Gives an object the link to its physics body, connects both and puts the body into the physics world when the object is active.
// FUNCTION: 006112a0 ?SetGlue@Collidable@Havok@@UAEXPAVGlue@2@@Z
void Collidable::SetGlue(Glue* glue)
{
    if (GetModelHandle().LookUp()->HasHitEffect())
        glue->SetWantsContacts(true);
    m_glue = glue;
    glue->SetObject(this);
    if (IsActive() && !glue->IsInWorld())
    {
        glue->AddToWorld(g_physicsWorld, this);
        glue->SetInWorld(true);
    }
}

// Moves an object to a new place and gives its physics body the same place and speeds.
// FUNCTION: 00611340 ?MoveToWithVelocity@Collidable@Havok@@UAEXABUMatrix4x3@@ABUVec3@@1_N@Z
void Collidable::MoveToWithVelocity(const Matrix4x3& transform, const Vec3& velocity, const Vec3& spin, bool keepBody)
{
    Adept::Entity::MoveTo(transform, keepBody);
    Glue* glue = m_glue.LookUp();
    if (glue)
    {
        WorldWriteLock lock;
        glue->SetTransform(transform, velocity, spin, keepBody);
    }
}

// Multiplies the speed of an object that has a physics body by a factor for each direction.
// FUNCTION: 00611420 ?ScaleVelocity@Collidable@Havok@@UAEXABUVec3@@@Z
void Collidable::ScaleVelocity(const Vec3& factors)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->ScaleVelocity(factors);
}

// Adds speed to an object that has a physics body.
// FUNCTION: 00611480 ?AddVelocity@Collidable@Havok@@UAEXABUVec3@@M@Z
void Collidable::AddVelocity(const Vec3& velocity, float limit)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->AddVelocity(velocity, limit);
}

// Adds spin to an object that has a physics body.
// FUNCTION: 006114e0 ?AddSpin@Collidable@Havok@@UAEXABUVec3@@M@Z
void Collidable::AddSpin(const Vec3& spin, float limit)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->AddSpin(spin, limit);
}

// Gives the object a push, if it has a body in the physics. limit only counts when hasLimit is set.
// FUNCTION: 00611540 ?ApplyImpulse@Collidable@Havok@@UAEXABUVec3@@_NM@Z
void Collidable::ApplyImpulse(const Vec3& impulse, bool hasLimit, float limit)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->ApplyImpulse(impulse, hasLimit, limit);
}

// Gives an object that has a physics body a push at a certain point.
// FUNCTION: 006115b0 ?ApplyImpulseAtPoint@Collidable@Havok@@UAEXABUVec3@@U3@_NM@Z
void Collidable::ApplyImpulseAtPoint(const Vec3& impulse, Vec3 point, bool hasLimit, float limit)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->ApplyImpulseAtPoint(impulse, point, hasLimit, limit);
}

// Gives an object that has a physics body a push that makes it spin.
// FUNCTION: 00611640 ?ApplyAngularImpulse@Collidable@Havok@@UAEXABUVec3@@_NM@Z
void Collidable::ApplyAngularImpulse(const Vec3& impulse, bool hasLimit, float limit)
{
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->ApplyAngularImpulse(impulse, hasLimit, limit);
}

// Returns speed and spin of an object, or zero when it has no physics body.
// FUNCTION: 006116b0 ?GetVelocities@Collidable@Havok@@QAEXAAUVec3@@0@Z
void Collidable::GetVelocities(Vec3& velocity, Vec3& spin)
{
    velocity = Vec3::NoDirection();
    spin = Vec3::NoDirection();
    Glue* glue = m_glue.LookUp();
    if (glue)
        glue->GetVelocities(velocity, spin);
}

// Makes an object with a rigid physics body fixed or movable.
// FUNCTION: 006117c0 ?SetFixed@Collidable@Havok@@UAEX_N@Z
void Collidable::SetFixed(bool isFixed)
{
    Glue* glue = m_glue.LookUp();
    if (glue && glue->IsA(RigidBodyGlue::s_class))
        glue->SetFixed(isFixed);
}

// Probably: tells whether an object can be moved by the physics or its type is marked for it.
// FUNCTION: 00611830 ?IsMovable@Collidable@Havok@@UAE_NXZ
bool Collidable::IsMovable()
{
    if (IsMovedByNetwork())
        return true;
    return GetModelHandle().Get()->m_isMovable;
}

// Shows the effect of a hit, chosen by the material, at the place of the object. It points upwards.
// FUNCTION: 00611b00 ?ShowHitEffect@Collidable@Havok@@QAEXHM@Z
void Collidable::ShowHitEffect(int material, float strength)
{
    const CollidableModel* model = GetModelHandle().LookUp();
    Matrix4x3 place = GetTransform();
    MaterialId id(material);
    PixelStorm::OrderFormEffect* order =
        new PixelStorm::OrderFormEffect(model->m_hitEffect, id, (HandlePool)3, 0, &place, 0, 0, PixelStorm::CreateEffect);
    order->SetAttachments((Node*)GetCell(), 0, 0, 0, 0, 0, 0, false, 0);
    Vec3 up(0.0f, 1.0f, 0.0f);
    order->SetDirection(up);
    order->SetStrength(strength);
    order->Submit();
}

// Probably: returns which group of effects belongs to an object; the object can change the value of its type.
// FUNCTION: 00611c90 ?GetMaterial@Collidable@Havok@@QAE?AUMaterialId@@XZ
MaterialId Collidable::GetMaterial()
{
    MaterialId material = GetModelHandle().LookUp()->m_material;
    ChangeHitMaterial(material);
    return material;
}

// Returns the order in which an object is chosen among others, from the settings of its type.
// FUNCTION: 00611cf0 ?GetPickupPriority@Collidable@Havok@@QAEHXZ
int Collidable::GetPickupPriority() { return GetModelHandle().LookUp()->m_pickupPriority; }
}

// Returns the game object that belongs to a physics body.
// FUNCTION: 00611d40 ?Havok_GetObject@@YAPAVCollidable@Havok@@PBUhkCollidable@@@Z
Havok::Collidable* Havok_GetObject(const hkCollidable* collidable)
{
    switch (collidable->GetType())
    {
    case hkCollidable::kTypeEntity:
        {
            const hkEntity* body = (const hkEntity*)collidable->GetOwner();
            if (body->HasProperty(kPropertyObject))
            {
                hkPropertyValue glue = body->GetProperty(kPropertyObject);
                return ((Havok::Glue*)glue.GetPointer())->GetObjectHandle().Get();
            }
            break;
        }
    case hkCollidable::kTypePhantom:
        {
            const hkWorldObject* phantom = (const hkWorldObject*)collidable->GetOwner();
            if (phantom->HasProperty(kPropertyObject))
            {
                hkPropertyValue glue = phantom->GetProperty(kPropertyObject);
                return ((Havok::Glue*)glue.GetPointer())->GetObjectHandle().Get();
            }
            break;
        }
    }
    return 0;
}

namespace Havok
{
// FUNCTION: 00611df0 ?Create@Collidable@Havok@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Collidable::Create(HandlePool pool) { return new (pool) Collidable(s_class); }

// FUNCTION: 00611e50 ?CreateAt@Collidable@Havok@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Collidable::CreateAt(HandleIndex index) { return new (index) Collidable(s_class); }

// Starts to load the object as a game object and then its physics part.
// FUNCTION: 00611f30 ?StartLoading@Collidable@Havok@@UAEXXZ
void Collidable::StartLoading()
{
    Adept::Entity::StartLoading();
    SetInWorld(true);
}

// Switches an object off and takes its physics body out of the world.
// FUNCTION: 00611f50 ?SwitchOff@Collidable@Havok@@UAEXXZ
void Collidable::SwitchOff()
{
    Adept::Entity::SwitchOff();
    SetInWorld(false);
}

// FUNCTION: 00611f90 ?RegisterClass@Collidable@Havok@@SAXXZ
void Collidable::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"Havok::Collidable", Adept::Entity::s_class, kClassGroupHavok, 3, 5, s_versions, 0, 0,
                                         Create, CreateAt);
}

// Runs in the background after the file with the bodies of an object was loaded. Nobody calls it in this version.
// FUNCTION: 00612130 ?FinishLoadingGlue@Havok@@YAHPAUFinishedRequest@IO@@@Z
int FinishLoadingGlue(IO::FinishedRequest* finished)
{
    Collidable* object = (Collidable*)finished->m_request->m_context;
    IO::Stream* stream = finished->m_request->m_stream;
    ErrorList errors;
    Glue* glue = (Glue*)CreateFromStream(stream, &errors, (HandlePool)4, Glue::s_class);
    if (errors.HasErrors())
    {
        errors.Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
    object->SetGlue(glue);
    finished->Release();
    return 0;
}

// FUNCTION: 00612250 ??1Collidable@Havok@@UAE@XZ
Collidable::~Collidable()
{
    Glue* glue = m_glue.LookUp();
    if (glue)
    {
        WorldWriteLock lock;
        glue->Release();
        m_glue = 0;
    }
    delete m_position;
    delete m_rotation;
}

// FUNCTION: 006123c0 ??_GCollidable@Havok@@UAEPAXI@Z
}
