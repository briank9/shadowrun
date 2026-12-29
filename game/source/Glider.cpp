// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Glider.cpp - the name is ours, the exe does not give the original one away.
// The tech with the wings: a character that jumps or falls glides through the air.
// The functions are at 0x00874930-0x0087503f in the exe.
// Not here: the small 0x00874990.
#include "AdeptJointElement.h"
#include "AdeptSite.h"
#include "AdeptWorld.h"
#include "ClassData.h"
#include "ElementalLightManager.h"
#include "GliderModel.h"
#include "SrBiped.h"
#include "BipedModel.h"
#include "SrClassGroup.h"
#include "SrObject.h"
#include "World.h"
#include "Glider.h"

namespace sr
{
Adept::ComponentClassData* Glider::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f58110

// FUNCTION: 00874930 ?UnregisterClass@Glider@sr@@SAXXZ
void Glider::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00874a70 ??0Glider@sr@@QAE@PAVClassData@@@Z
Glider::Glider(ClassData* classData) : Tech(classData)
{
    m_isWaiting = false;
    m_waitTime = 0.0f;
}

// FUNCTION: 00874aa0 ?Create@Glider@sr@@SAPAXW4HandlePool@@@Z
void* Glider::Create(HandlePool pool) { return new (pool) Glider(s_class); }

// FUNCTION: 00874950 ??1Glider@sr@@UAE@XZ
// FUNCTION: 008749b0 ??_GGlider@sr@@UAEPAXI@Z
Glider::~Glider() {}

// FUNCTION: 00874960 ?SaveNew@Glider@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Glider::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Tech::SaveNew(stream, model); }

// FUNCTION: 008749e0 ?Load@Glider@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Glider::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Tech::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00874a10 ?Save@Glider@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Glider::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00874ce0 ?RegisterClass@Glider@sr@@SAXXZ
void Glider::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Glider", Tech::s_class, kClassGroupShadowrun, 71, 0, s_versions, 0, 0,
                                           Create);
}

// Removes the wings from the world, if there are any.
// FUNCTION: 00874af0 ?RemoveWings@Glider@sr@@AAEXXZ
void Glider::RemoveWings()
{
    Object* wings = m_wings.LookUp();
    if (wings)
        wings->Condemn();
}

// After a jump from the ground it opens a little later.
// FUNCTION: 00874b40 ?Update@Glider@sr@@UAEXM@Z
void Glider::Update(float deltaTime)
{
    Tech::Update(deltaTime);
    if (m_isWaiting)
    {
        m_waitTime -= deltaTime;
        if (m_waitTime <= 0.0f)
        {
            m_isWaiting = false;
            m_waitTime = 0.0f;
            SwitchOn(0);
        }
    }
    Object* wings = m_wings.LookUp();
    if (wings)
    {
        if (m_isOn)
            wings->SetAnimationState(7);
        else
            wings->SetAnimationState(8);
    }
}

// In the air it opens at once, on the ground the character jumps first.
// FUNCTION: 00874c10 ?SwitchOn@Glider@sr@@UAEXH@Z
void Glider::SwitchOn(int unknown)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner->IsControlledHere() && owner->IsActionAllowed(0))
    {
        GliderModel* model = ((const NodeReference<GliderModel>&)m_model).GetByCall();
        if (owner->IsOnGround())
        {
            owner->SetCrouching(false);
            owner->Jump(owner->GetBipedModel());
            m_isWaiting = true;
            m_waitTime = model->m_openDelay;
        }
        else
        {
            Tech::SwitchOn(unknown);
            owner->SetGliderOpen(true);
        }
    }
}

// Creates, shows or hides the wing model of the glider.
// FUNCTION: 00874de0 ?Vf17@Glider@sr@@UAEXXZ
void Glider::Vf17()
{
    Biped* owner = (Biped*)m_owner.LookUp();
    bool canUse = owner->CanUseTech(11);
    Object* wings = m_wings.LookUp();
    if (canUse)
    {
        if (!wings)
        {
            GliderModel* model = ((const NodeReference<GliderModel>&)m_model).GetByCall();
            if (model->m_wingModel == g_noResource)
                return;
            Havok::World* world = g_physicsWorld;
            Adept::RootJointElement* element = owner->GetElement();
            const Matrix4x3& place = element->GetWorldPlace();
            Vec3 position(place.position);
            Quaternion rotation;
            rotation.SetFromMatrix(place);
            wings = (Object*)world->CreateEntity(model->m_wingModel, MakeArgument(position), MakeArgument(rotation), (HandlePool)3);
            m_wings = wings;
            Adept::Site* marker = owner->GetGliderMarker().Get();
            wings->SetLeader(owner);
            wings->SetFollowedMarker(marker);
            wings->SetUnknown333(true);
            g_lightManager->AttachRecord(wings->GetElement(), element);
            return;
        }
    }
    else
    {
        if (!wings)
            return;
        wings->Condemn();
    }
    if (!owner)
        return;
    Adept::RootJointElement* element = wings->GetElement();
    if (!element || !element->IsA(Adept::JointElement::s_class))
        return;
    if (owner->GetSmokeAmount() == 1.0f)
        element->SetPartNumber(0xffff, -1);
    else if (owner->GetViewMode() == 6)
        element->SetPartNumber(0xffff, -1);
    else if (owner->IsControlledHere() && owner->IsHumanPlayer())
    {
        switch (owner->GetViewMode())
        {
        case 2:
        case 3:
        case 5:
            element->SetPartNumber(0xffff, -1);
            break;
        case 0:
        case 4:
            element->SetPartNumber(0, -1);
            break;
        }
    }
    else
        element->SetPartNumber(0, -1);
}
}
