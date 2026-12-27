// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Collidable.cpp - the name is ours, the exe does not give the original one away.
// The base class of all game objects that take part in the physics: loading, moving, and the way in and out of the physics
// world. The functions are at 0x00610a80-0x006123e0 in the exe.
// Not here yet, because they look up handles in a table (see ObjectHandle.h): the destructor 0x00612250, Release 0x006111d0,
// SetGlue 0x006112a0, MoveToWithVelocity 0x00611340, everything that goes on to the glue (0x00611420-0x006117c0), the two
// ShowHitEffect 0x00611860 and 0x00611b00, GetMaterial 0x00611c90 and GetPickupPriority 0x00611cf0. SetInWorld 0x006110d0
// is not here because of the WorldWriteLock (see World.h).
#include "Collidable.h"
#include "AdeptEntityManager.h"
#include "CollidableModel.h"
#include "Contact.h"
#include "ElementalLightManager.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameMath.h"
#include "Glue.h"
#include "IoResource.h"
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

// FUNCTION: 00610bc0 ?Vf16@Collidable@Havok@@UAEXXZ
void Collidable::Vf16()
{
    if (m_position)
        m_position->ForgetLastTime();
}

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
        CollidableModel* model = GetModel();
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

// FUNCTION: 00611830 ?IsMovable@Collidable@Havok@@UAE_NXZ
bool Collidable::IsMovable()
{
    if (IsMovedByNetwork())
        return true;
    return GetModel()->m_isMovable;
}
}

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

// FUNCTION: 00611f30 ?StartLoading@Collidable@Havok@@UAEXXZ
void Collidable::StartLoading()
{
    Adept::Entity::StartLoading();
    SetInWorld(true);
}

// FUNCTION: 00611f50 ?SwitchOff@Collidable@Havok@@UAEXXZ
void Collidable::SwitchOff()
{
    Adept::Entity::SwitchOff();
    // The original most likely calls SetInWorld(false) here, which cl puts in the place of the call.
    Glue* glue = m_glue.Get();
    if (glue && glue->IsInWorld())
    {
        glue->RemoveFromWorld(g_physicsWorld, this);
        glue->SetInWorld(false);
    }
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

// FUNCTION: 006123c0 ??_GCollidable@Havok@@UAEPAXI@Z
}
