// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Hologram.cpp - the name is ours, the exe does not give the original one away.
// The tech that shows a false picture of the character.
// The functions are at 0x00864a50-0x00865852 in the exe.
// Not here: IsRunning (0x00864a30), which stands in AntiMagicTech.cpp; the empty 0x00864a80 and small copies of functions of other classes.
#include "Hologram.h"
#include "AdeptJointElement.h"
#include "ClassData.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "HologramModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "Stream.h"
#include "World.h"

namespace sr
{
Adept::ComponentClassData* Hologram::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f57568

// FUNCTION: 00864a50 ?UnregisterClass@Hologram@sr@@SAXXZ
void Hologram::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00864a70 ?SaveNew@Hologram@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Hologram::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Tech::SaveNew(stream, model); }

// Stops the tech and clears a flag whose meaning is not known.
// FUNCTION: 00864a90 ?Stop@Hologram@sr@@UAEXXZ
void Hologram::Stop()
{
    Tech::Stop();
    m_unknown84 = false;
}

// FUNCTION: 00864ad0 ?Save@Hologram@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Hologram::Save(IO::Stream* stream, ErrorList* errors) { Tech::Save(stream, errors); }

// FUNCTION: 00864b60 ?Load@Hologram@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Hologram::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Tech::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        ((const NodeReference<HologramModel>&)m_model).GetByCall();
}

// Removes the two objects that show the hologram.
// FUNCTION: 00864ba0 ?RemoveImages@Hologram@sr@@AAEXXZ
void Hologram::RemoveImages()
{
    Adept::Entity* image = m_image.LookUp();
    if (image)
        image->Condemn();
    image = m_mirrorImage.LookUp();
    if (image)
        image->Condemn();
}

// Switches itself off when its time is up.
// FUNCTION: 00864c40 ?Update@Hologram@sr@@UAEXM@Z
void Hologram::Update(float deltaTime)
{
    HologramModel* model = ((const NodeReference<HologramModel>&)m_model).Get();
    Tech::Update(deltaTime);
    m_owner.LookUp();
    if (model->m_isTimed && m_timeLeft > 0.0f)
    {
        m_timeLeft -= deltaTime;
        if (!(m_timeLeft > 0.0f))
            SwitchOffAndRecharge(0);
    }
}

// FUNCTION: 00864d10 ?GetPosition@Hologram@sr@@QBE?AUVec3@@XZ
Vec3 Hologram::GetPosition() const
{
    Adept::Entity* image = m_mirrorImage.LookUp();
    if (image)
        return image->GetElement()->GetWorldPlace().position;
    return Vec3::NullVector();
}

// Probably: ends the time of the hologram and marks its character for it.
// FUNCTION: 00864df0 ?EndTime@Hologram@sr@@AAEXPAVBiped@2@@Z
void Hologram::EndTime(Biped* owner)
{
    if (!owner)
        owner = (Biped*)m_owner.Get();
    HologramModel* model = ((const NodeReference<HologramModel>&)m_model).Get();
    if (model->m_showsOwner)
        owner->SetNextViewMode(1);
    m_timeLeft = 0.0f;
}

// Takes the false pictures away, then switches off as every tech does.
// FUNCTION: 00864e70 ?SwitchOffAndRecharge@Hologram@sr@@UAEXH@Z
void Hologram::SwitchOffAndRecharge(int unknown)
{
    EndTime((Biped*)m_owner.LookUp());
    Tech::SwitchOffAndRecharge(unknown);
}

// Takes the false pictures away and switches off, but only when it is on.
// FUNCTION: 00864ed0 ?SwitchOff@Hologram@sr@@UAEXH@Z
void Hologram::SwitchOff(int unknown)
{
    if (m_isOn)
    {
        EndTime((Biped*)m_owner.Get());
        Tech::SwitchOff(unknown);
    }
}

// FUNCTION: 00864f00 ??0Hologram@sr@@QAE@PAVClassData@@@Z
Hologram::Hologram(ClassData* classData) : Tech(classData)
{
    m_timeLeft = 0.0f;
    m_unknown84 = true;
    m_startPlace.CopyFrom(Elemental::GetIdentityMatrix());
}

// Runs when the character is deleted: the false pictures go, too.
// FUNCTION: 00864f50 ?Vf23@Hologram@sr@@UAEXXZ
void Hologram::Vf23() { RemoveImages(); }

// FUNCTION: 00864f60 ?Create@Hologram@sr@@SAPAXW4HandlePool@@@Z
void* Hologram::Create(HandlePool pool) { return new (pool) Hologram(s_class); }

// FUNCTION: 00864fd0 ??1Hologram@sr@@UAE@XZ
// FUNCTION: 00865830 ??_GHologram@sr@@UAEPAXI@Z
Hologram::~Hologram() { RemoveImages(); }

// Creates one picture where the character is; 0 when the settings do not name an object for it.
// FUNCTION: 00865030 ?CreateImage@Hologram@sr@@AAEPAVEntity@Adept@@PAVBiped@2@@Z
Adept::Entity* Hologram::CreateImage(Biped* owner)
{
    HologramModel* model = ((const NodeReference<HologramModel>&)m_model).Get();
    const ResourceId& image = model->m_image;
    if (!(image == g_noResource))
    {
        Havok::World* world = g_physicsWorld;
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        Vec3 position(place.position);
        Quaternion rotation;
        rotation.SetFromMatrix(place);
        return world->CreateEntity(image, MakeArgument(position), MakeArgument(rotation), (HandlePool)3);
    }
    return 0;
}

// The [0] is needed: the exe adds these numbers in another order when it is an x.
static Vec3 GetSum(const Vec3& a, const Vec3& b) { return Vec3(a[0] + b.x, a.y + b.y, a.z + b.z); }

static Adept::RootJointElement* GetRootJoint(Elemental::Element* element)
{
    Adept::RootJointElement* root = 0;
    if (element && element->IsA(Adept::RootJointElement::s_class))
        root = (Adept::RootJointElement*)element;
    return root;
}

// One picture stands where the character is, the other one is his mirror image. Neither can be seen while the hologram does not run.
// FUNCTION: 00865100 ?Vf17@Hologram@sr@@UAEXXZ
void Hologram::Vf17()
{
    HologramModel* model = ((const NodeReference<HologramModel>&)m_model).Get();
    Biped* owner = (Biped*)m_owner.LookUp();
    bool canUse = owner->CanUseTech(13);
    Adept::Entity* image = m_image.LookUp();
    Adept::Entity* mirrorImage = m_mirrorImage.LookUp();
    if (canUse)
    {
        if (!image)
        {
            image = CreateImage(owner);
            m_image = image;
            mirrorImage = CreateImage(owner);
            m_mirrorImage = mirrorImage;
        }
    }
    else
        RemoveImages();
    if (!image)
        return;
    if (mirrorImage && owner)
    {
        Adept::RootJointElement* element = GetRootJoint(image->GetElement());
        Adept::RootJointElement* mirrorElement = GetRootJoint(mirrorImage->GetElement());
        if (element && mirrorElement)
        {
            if (owner->GetSmokeAmount() != 1.0f)
            {
                if (IsRunning())
                {
                    const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
                    Vec3 position(place.position);
                    Quaternion rotation;
                    rotation.SetFromMatrix(place);
                    if (model->m_showsOwner)
                    {
                        element->SetPartNumber(0, -1);
                        m_image.Get()->MoveTo(place, false);
                    }
                    mirrorElement->SetPartNumber(0, -1);
                    Adept::Entity* mirrored = m_mirrorImage.Get();
                    if (mirrored)
                    {
                        Vec3 offset(GetDifference(position, m_startPlace.position));
                        Vec3 start;
                        start[0] = m_startPlace.position.x;
                        start.y = m_startPlace.position.y;
                        start.z = m_startPlace.position.z;
                        Vec3 forward(m_startPlace.z);
                        float distance = offset.Dot(forward);
                        Vec3 middle = GetSum(start, forward * distance);
                        Vec3 mirroredPlace = GetSum(GetDifference(middle, position), middle);
                        Matrix4x3 newPlace;
                        newPlace.position.x = mirroredPlace.x;
                        newPlace.position.y = position.y;
                        newPlace.position.z = mirroredPlace.z;
                        newPlace.SetRotationByCall(rotation);
                        mirrored->MoveTo(newPlace, false);
                    }
                }
                else
                {
                    element->SetPartNumber(0xffff, -1);
                    mirrorElement->SetPartNumber(0xffff, -1);
                }
            }
            else
            {
                element->SetPartNumber(0xffff, -1);
                mirrorElement->SetPartNumber(0xffff, -1);
            }
        }
    }
}

// Sets how long it lasts and remembers where the character stands.
// FUNCTION: 00865580 ?StartTime@Hologram@sr@@AAEXPAVBiped@2@@Z
void Hologram::StartTime(Biped* owner)
{
    if (!owner)
        owner = (Biped*)m_owner.Get();
    HologramModel* model = ((const NodeReference<HologramModel>&)m_model).Get();
    if (model->m_isTimed)
        m_timeLeft = model->m_duration;
    else
        m_timeLeft = 1.0f;
    if (model->m_showsOwner)
        owner->SetNextViewMode(6);
    m_startPlace.CopyFrom(owner->GetElementHandle().LookUp()->GetWorldPlace());
}

// Switches the hologram on or off for a character of another machine: starts or ends its effect only when the state changes.
// FUNCTION: 00865670 ?SetOnFromNetwork@Hologram@sr@@UAEX_NH@Z
void Hologram::SetOnFromNetwork(bool isOn, int unknown)
{
    if (isOn)
    {
        if (!m_isOn)
            StartTime(0);
    }
    else if (m_isOn)
        EndTime(0);
    Tech::SetOnFromNetwork(isOn, unknown);
}

// Shows the false pictures. Only the machine that controls the character does this.
// FUNCTION: 008656c0 ?SwitchOn@Hologram@sr@@UAEXH@Z
void Hologram::SwitchOn(int unknown)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner->IsControlledHere())
    {
        StartTime(owner);
        Tech::SwitchOn(unknown);
    }
}

// FUNCTION: 00865730 ?RegisterClass@Hologram@sr@@SAXXZ
void Hologram::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Hologram", Tech::s_class, kClassGroupShadowrun, 108, 0, s_versions, 0, 0,
                                           Create);
}
}
