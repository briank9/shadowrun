// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EffectEvent.cpp - the name of the class, PixelStorm::Event, comes from the exe; the name of the file is ours.
// A running effect: its two elements (the second one for the player whose character is seen from inside), its sound and what the players
// feel of it. The functions are at 0x006a4c30-0x006abb3a in the exe; those of the order for an effect are in OrderFormEffect.cpp.
// Not here: UpdateElement 0x006a9ed0 (cl swaps two registers all through it).
#include "EffectEvent.h"
#include "AdeptClassData.h"
#include "AdeptEntityManager.h"
#include "AdeptGameType.h"
#include "AdeptSite.h"
#include "AdeptSoundManager.h"
#include "AdeptWorld.h"
#include "AICoreObject.h"
#include "Application.h"
#include "DirectionFrame.h"
#include "ElementalCamera.h"
#include "ErrorList.h"
#include "EventModel.h"
#include "Feedback.h"
#include "GameClock.h"
#include "Havok.h"
#include "IoResource.h"
#include "MoverAI.h"
#include "OrderFormEffect.h"
#include "RayCaster.h"
#include "ParticleRay.h"
#include "SoundInstance.h"
#include "ReceiverMessage.h"
#include "Team.h"
#include "World.h"

namespace gaia { extern Adept::ReceiverDataMessageOf<SoundData>* g_soundMessage; }   // 0x01279d88

namespace Elemental { bool GetSurfaceName(SharedWString& out, unsigned int number); }   // 0x00716a50

// Whether the effects of the game are drawn, are heard and can hurt. Nothing changes them.
extern unsigned short g_unknownLayer1941A04;                           // 0x01941a04  what the rays of the particles hit
extern int g_unknown1941A1C;                                           // 0x01941a1c  how many of them there were in this picture
extern bool g_effectsHaveSound;                                        // 0x01100130
extern bool g_effectsCanHurt;                                          // 0x01100131
extern bool g_effectsHaveElements;                                     // 0x01100132

namespace PixelStorm
{
Adept::EntityClassData* Event::s_class;

enum { kNumViews = 4 };                                                // as many players can play on one machine

static const unsigned short s_versions[] = { 0 };                      // 0x00f3ecc0

// FUNCTION: 006a4c30 ?UnregisterClass@Event@PixelStorm@@SAXXZ
void Event::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 006a4cc0 ?Save@Event@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Event::Save(IO::Stream* stream, ErrorList* errors) { Adept::Entity::Save(stream, errors); }

// FUNCTION: 006a4ce0 ?UpdateParts@Event@PixelStorm@@UAEXPA_N0PBVEventModel@2@PAVElement@Elemental@@@Z
void Event::UpdateParts(bool* isBusy, bool* isOver, const EventModel* model, Elemental::Element* element) {}

// The effect ends when its particles are gone.
// FUNCTION: 006a4cf0 ?Stop@Event@PixelStorm@@QAEXXZ
void Event::Stop() { SetState(5, 0); }

// One number after the other, in the order in which they stand.
static __forceinline void CopyNumbers(Matrix4x3& to, const Matrix4x3& from)
{
    to.x.x = from.x.x; to.x.y = from.x.y; to.x.z = from.x.z;
    to.y.x = from.y.x; to.y.y = from.y.y; to.y.z = from.y.z;
    to.z.x = from.z.x; to.z.y = from.z.y; to.z.z = from.z.z;
    to.position.x = from.position.x; to.position.y = from.position.y; to.position.z = from.position.z;
}

// FUNCTION: 006a4d00 ?SetPlace@Event@PixelStorm@@QAEXABUMatrix4x3@@@Z
void Event::SetPlace(const Matrix4x3& place)
{
    m_hasNewPlace = true;
    CopyNumbers(m_newPlace, place);
}

// FUNCTION: 006a4df0 ?GetCellOf@Event@PixelStorm@@IAEPAVElement@Elemental@@PAV34@@Z
Elemental::Element* Event::GetCellOf(Elemental::Element* element) { return element->GetParentHandle().LookUp(); }

// FUNCTION: 006a5410 ?SetObject@Event@PixelStorm@@QAEXPAVEntity@Adept@@@Z
void Event::SetObject(Adept::Entity* object) { m_object = object; }

// FUNCTION: 006a5440 ?SetMaker@Event@PixelStorm@@QAEXPAVEntity@Adept@@@Z
void Event::SetMaker(Adept::Entity* maker) { m_maker = maker; }

// Loads the effect. How it stands to the thing that it is attached to comes from its settings.
// FUNCTION: 006a5550 ?Load@Event@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Event::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::Entity::Load(stream, ClassKey(key, s_class), errors);
    const EventModel* model = GetModel();
    m_loadedElementId = model->GetElementId();
    m_elementId = model->GetElementId();
    m_secondElementId = model->GetElementId();
    Matrix4x3 offset;
    float zero = g_zero;
    float one = g_one;
    float minusOne = g_minusOne;
    switch (model->m_axis)
    {
    case EventModel::kAxisZ:
        offset.x.x = one; offset.x.y = zero; offset.x.z = zero;
        offset.y.x = zero; offset.y.y = one; offset.y.z = zero;
        offset.z.x = zero; offset.z.y = zero; offset.z.z = one;
        break;
    case EventModel::kAxisY:
        offset.x.x = one; offset.x.y = zero; offset.x.z = zero;
        offset.y.x = zero; offset.y.y = zero; offset.y.z = minusOne;
        offset.z.x = zero; offset.z.y = one; offset.z.z = zero;
        break;
    case EventModel::kAxisMinusY:
        offset.x.x = one; offset.x.y = zero; offset.x.z = zero;
        offset.y.x = zero; offset.y.y = zero; offset.y.z = one;
        offset.z.x = zero; offset.z.y = minusOne; offset.z.z = zero;
        break;
    default:
        offset.SetRotation(model->m_rotation);
        break;
    }
    offset.position.x = model->m_offset.x;
    offset.position.y = model->m_offset.y;
    offset.position.z = model->m_offset.z;
    m_offset = offset;
    m_unknownE8 = 1.0f;
}

// Plays the sound once the effect has begun.
// FUNCTION: 006a5920 ?Vf2C@Event@PixelStorm@@UAEXH@Z
void Event::Vf2C(int unknown)
{
    Adept::Entity::Vf2C(unknown);
    if (m_mustPlaySound)
    {
        Adept::WSoundManager* sounds = g_soundManager;
        if (sounds != 0 && !m_sound.IsBlank() && m_hasSound)
        {
            Adept::Entity* owner = GetOwner();
            if (owner != 0)
                sounds->SetValue(L"scale", Vf5B(), owner);
            SharedWString material;
            Elemental::GetSurfaceName(material, m_material.GetIndex());
            const wchar_t* name = material.GetText();
            Elemental::Element* element = m_element.Get();
            m_playingSound = sounds->Play(m_sound.GetText(), &element->GetWorldPlace(), owner, name);
        }
        m_mustPlaySound = false;
    }
}

// The object on which it is, when it moves with it.
// FUNCTION: 006a5a50 ?GetOwner@Event@PixelStorm@@UAEPAVEntity@Adept@@XZ
Adept::Entity* Event::GetOwner()
{
    if (IsInPhysics())
        return m_object.Get();
    return 0;
}

// FUNCTION: 006a5a70 ?GetEffectElement@Event@PixelStorm@@IAEPAVEffectElement@2@XZ
EffectElement* Event::GetEffectElement()
{
    Elemental::Element* element = m_element.LookUp();
    return element->IsA(EffectElement::s_class) ? (EffectElement*)element : 0;
}

// FUNCTION: 006a5ad0 ?GetSecondElement@Event@PixelStorm@@IAEPAVEffectElement@2@XZ
EffectElement* Event::GetSecondElement()
{
    EffectElement* element = m_secondElement.LookUp();
    if (element && element->IsA(EffectElement::s_class))
        return element;
    return 0;
}

// Ends the effect at once: all its particles are gone.
// FUNCTION: 006a5b40 ?Kill@Event@PixelStorm@@QAEXXZ
void Event::Kill()
{
    SetState(4, 0);
    EffectElement* element = GetEffectElement();
    if (element)
        element->KillAll();
    Condemn();
}

// FUNCTION: 006a5b70 ?SetSource@Event@PixelStorm@@QAEXPAVEntity@Adept@@@Z
void Event::SetSource(Adept::Entity* source)
{
    if (source)
        SetInPhysics();
    m_target = source;
    SetLeader(source);
}

// FUNCTION: 006a5bb0 ?SetMarkers@Event@PixelStorm@@QAEXPAVNode@@0@Z
void Event::SetMarkers(Node* marker, Node* marker2)
{
    if (marker)
        SetInPhysics();
    m_marker = marker;
    m_secondMarker = marker2;
}

// FUNCTION: 006a5bf0 ?SetJoints@Event@PixelStorm@@QAEXPAVNode@@0@Z
void Event::SetJoints(Node* joint, Node* joint2)
{
    if (joint)
        SetInPhysics();
    m_joint = joint;
    m_secondJoint = joint2;
}

// The numbers of a place as a table. In the exe the order of the loads depends on the way in which they are read.
struct PlaceTable
{
    __forceinline float operator()(int row, int column) const { return m[row][column]; }
    __forceinline const float* operator[](int row) const { return m[row]; }
    const float& At(int row, int column) const { return m[row][column]; }

    float m[4][3];
};
inline const PlaceTable& TableOf(const Matrix4x3& place) { return (const PlaceTable&)place; }
inline PlaceTable& TableOf(Matrix4x3& place) { return (PlaceTable&)place; }

// The two brackets with (double) change nothing but the order of the loads.
// The place of a part, first a, then b. The three products of this file differ only in the way in which the numbers are read.
static __forceinline void PlaceAtElement(PlaceTable& out, const PlaceTable& a, const PlaceTable& b)
{
    out.m[0][0] = (double)(a.At(0, 1) * b[1][0]) + a.At(0, 0) * b[0][0] + a.At(0, 2) * b[2][0];
    out.m[1][0] = a.At(1, 1) * b[1][0] + a.At(1, 0) * b[0][0] + a.At(1, 2) * b[2][0];
    out.m[2][0] = (double)(a.At(2, 1) * b[1][0]) + a.At(2, 0) * b[0][0] + a.At(2, 2) * b[2][0];
    out.m[3][0] = a.At(3, 1) * b[1][0] + a.At(3, 0) * b[0][0] + a.At(3, 2) * b[2][0] + b.m[3][0];
    out.m[0][1] = a.At(0, 1) * b[1][1] + a.At(0, 0) * b[0][1] + a.At(0, 2) * b[2][1];
    out.m[1][1] = a.At(1, 1) * b[1][1] + a.At(1, 0) * b[0][1] + a.At(1, 2) * b[2][1];
    out.m[2][1] = a.At(2, 1) * b[1][1] + a.At(2, 0) * b[0][1] + a.At(2, 2) * b[2][1];
    out.m[3][1] = a.At(3, 1) * b[1][1] + a.At(3, 0) * b[0][1] + a.At(3, 2) * b[2][1] + b.m[3][1];
    out.m[0][2] = a.At(0, 1) * b[1][2] + a.At(0, 0) * b[0][2] + a.At(0, 2) * b[2][2];
    out.m[1][2] = a.At(1, 1) * b[1][2] + a.At(1, 0) * b[0][2] + a.At(1, 2) * b[2][2];
    out.m[2][2] = a.At(2, 1) * b[1][2] + a.At(2, 0) * b[0][2] + a.At(2, 2) * b[2][2];
    out.m[3][2] = a.At(3, 1) * b[1][2] + a.At(3, 0) * b[0][2] + a.At(3, 2) * b[2][2] + b.m[3][2];
}

// The same for the functions with a marker.
static __forceinline void PlaceAtSite(Matrix4x3& out, const Matrix4x3& a, const Matrix4x3& b)
{
    out[0][0] = a.x.y * b.y.x + a.x.x * b.x.x + a.x.z * b.z.x;
    out[1][0] = a.y.y * b.y.x + a.y.x * b.x.x + a.y.z * b.z.x;
    out[2][0] = a.z.y * b.y.x + a.z.x * b.x.x + a.z.z * b.z.x;
    out[3][0] = a.position.y * b.y.x + a.position.x * b.x.x + a.position.z * b.z.x + b.position.x;
    out[0][1] = a.x.y * b.y.y + a.x.x * b.x.y + a.x.z * b.z.y;
    out[1][1] = a.y.y * b.y.y + a.y.x * b.x.y + a.y.z * b.z.y;
    out[2][1] = a.z.y * b.y.y + a.z.x * b.x.y + a.z.z * b.z.y;
    out[3][1] = a.position.y * b.y.y + a.position.x * b.x.y + a.position.z * b.z.y + b.position.y;
    out[0][2] = a.x.y * b.y.z + a.x.x * b.x.z + a.x.z * b.z.z;
    out[1][2] = a.y.y * b.y.z + a.y.x * b.x.z + a.y.z * b.z.z;
    out[2][2] = a.z.y * b.y.z + a.z.x * b.x.z + a.z.z * b.z.z;
    out[3][2] = a.position.y * b.y.z + a.position.x * b.x.z + a.position.z * b.z.z + b.position.z;
}

// 

// Puts the first element to the object: the offset, then the place of the object.
// FUNCTION: 006a5c30 ?PlaceAtObject@Event@PixelStorm@@UAEXPAVElement@Elemental@@PAVEntity@Adept@@@Z
void Event::PlaceAtObject(Elemental::Element* element, Adept::Entity* object)
{
    const Elemental::Element* target = object->GetElementHandle().LookUp();
    Matrix4x3 place;
    PlaceAtElement(TableOf(place), TableOf(m_offset), TableOf(target->GetWorldPlace()));
    element->SetWorldPlace(place);
}

// The same for the second element.
// FUNCTION: 006a60f0 ?PlaceSecondAtObject@Event@PixelStorm@@UAEXPAVElement@Elemental@@PAVEntity@Adept@@@Z
void Event::PlaceSecondAtObject(Elemental::Element* element, Adept::Entity* object)
{
    const Elemental::Element* target = object->GetElementHandle().LookUp();
    Matrix4x3 place;
    PlaceAtElement(TableOf(place), TableOf(m_offset), TableOf(target->GetWorldPlace()));
    element->SetWorldPlace(place);
}

// The same for a marker of the object.
// FUNCTION: 006a65b0 ?PlaceAtMarker@Event@PixelStorm@@UAEXPAVSite@Adept@@PAVElement@Elemental@@PAVEntity@4@@Z
void Event::PlaceAtMarker(Adept::Site* marker, Elemental::Element* element, Adept::Entity* object)
{
    Matrix4x3 markerPlace = marker->GetWorldPlace();
    const Matrix4x3& offset = m_offset;
    Matrix4x3 place;
    PlaceAtSite(place, offset, markerPlace);
    element->SetWorldPlace(place);
}

// The same for a marker and the second element.
// FUNCTION: 006a6970 ?PlaceSecondAtMarker@Event@PixelStorm@@UAEXPAVSite@Adept@@PAVElement@Elemental@@PAVEntity@4@@Z
void Event::PlaceSecondAtMarker(Adept::Site* marker, Elemental::Element* element, Adept::Entity* object)
{
    Matrix4x3 markerPlace = marker->GetWorldPlace();
    const Matrix4x3& offset = m_offset;
    Matrix4x3 place;
    PlaceAtSite(place, offset, markerPlace);
    element->SetWorldPlace(place);
}

// Puts the first element to a joint of the object. These two have the product written out: only so do the loads have the order of
// the exe.
// FUNCTION: 006a6d30 ?PlaceAtJoint@Event@PixelStorm@@UAEXPAVJointElement@Adept@@PAVElement@Elemental@@PAVEntity@4@@Z
void Event::PlaceAtJoint(Adept::JointElement* joint, Elemental::Element* element, Adept::Entity* object)
{
    const Matrix4x3* jointPlace = joint->GetPlacement();
    const PlaceTable& a = (const PlaceTable&)m_offset;
    const PlaceTable& b = (const PlaceTable&)*jointPlace;
    __declspec(align(16)) PlaceTable product;
    product.m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b.m[3][0];
    product.m[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    product.m[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    product.m[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    product.m[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b.m[3][1];
    product.m[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.m[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.m[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.m[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b.m[3][2];
    element->SetWorldPlace((const Matrix4x3&)product);
}

// The same for the second element.
// FUNCTION: 006a7140 ?PlaceSecondAtJoint@Event@PixelStorm@@UAEXPAVJointElement@Adept@@PAVElement@Elemental@@PAVEntity@4@@Z
void Event::PlaceSecondAtJoint(Adept::JointElement* joint, Elemental::Element* element, Adept::Entity* object)
{
    const Matrix4x3* jointPlace = joint->GetPlacement();
    const PlaceTable& a = (const PlaceTable&)m_offset;
    const PlaceTable& b = (const PlaceTable&)*jointPlace;
    __declspec(align(16)) PlaceTable product;
    product.m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b.m[3][0];
    product.m[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    product.m[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    product.m[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    product.m[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b.m[3][1];
    product.m[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.m[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.m[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.m[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b.m[3][2];
    element->SetWorldPlace((const Matrix4x3&)product);
}


// Three more for UpdatePlace.
static __forceinline void PlaceNew(PlaceTable& out, const PlaceTable& a, const PlaceTable& b)
{
    out.m[0][0] = a[0][0] * b.m[0][0] + a[0][1] * b.m[1][0] + a[0][2] * b.m[2][0];
    out.m[1][0] = a[1][0] * b.m[0][0] + a[1][1] * b.m[1][0] + a[1][2] * b.m[2][0];
    out.m[2][0] = a[2][0] * b.m[0][0] + a[2][1] * b.m[1][0] + a[2][2] * b.m[2][0];
    out.m[3][0] = a[3][0] * b.m[0][0] + a[3][1] * b.m[1][0] + a[3][2] * b.m[2][0] + b.m[3][0];
    out.m[0][1] = a[0][1] * b.m[1][1] + a[0][0] * b.m[0][1] + a[0][2] * b.m[2][1];
    out.m[1][1] = a[1][1] * b.m[1][1] + a[1][0] * b.m[0][1] + a[1][2] * b.m[2][1];
    out.m[2][1] = a[2][1] * b.m[1][1] + a[2][0] * b.m[0][1] + a[2][2] * b.m[2][1];
    out.m[3][1] = a[3][1] * b.m[1][1] + a[3][0] * b.m[0][1] + a[3][2] * b.m[2][1] + b.m[3][1];
    out.m[0][2] = a[0][1] * b.m[1][2] + a[0][0] * b.m[0][2] + a[0][2] * b.m[2][2];
    out.m[1][2] = a[1][1] * b.m[1][2] + a[1][0] * b.m[0][2] + a[1][2] * b.m[2][2];
    out.m[2][2] = a[2][1] * b.m[1][2] + a[2][0] * b.m[0][2] + a[2][2] * b.m[2][2];
    out.m[3][2] = a[3][1] * b.m[1][2] + a[3][0] * b.m[0][2] + a[3][2] * b.m[2][2] + b.m[3][2];
}

static __forceinline void PlaceSecondNew(PlaceTable& out, const PlaceTable& a, const PlaceTable& b)
{
    out.m[0][0] = a.m[0][0] * b(0, 0) + a.m[0][1] * b(1, 0) + a.m[0][2] * b(2, 0);
    out.m[1][0] = a.m[1][0] * b(0, 0) + a.m[1][1] * b(1, 0) + a.m[1][2] * b(2, 0);
    out.m[2][0] = a.m[2][0] * b(0, 0) + a.m[2][1] * b(1, 0) + a.m[2][2] * b(2, 0);
    out.m[3][0] = a.m[3][0] * b(0, 0) + a.m[3][1] * b(1, 0) + a.m[3][2] * b(2, 0) + b(3, 0);
    out.m[0][1] = a.m[0][1] * b(1, 1) + a.m[0][0] * b(0, 1) + a.m[0][2] * b(2, 1);
    out.m[1][1] = a.m[1][1] * b(1, 1) + a.m[1][0] * b(0, 1) + a.m[1][2] * b(2, 1);
    out.m[2][1] = a.m[2][1] * b(1, 1) + a.m[2][0] * b(0, 1) + a.m[2][2] * b(2, 1);
    out.m[3][1] = a.m[3][1] * b(1, 1) + a.m[3][0] * b(0, 1) + a.m[3][2] * b(2, 1) + b(3, 1);
    out.m[0][2] = a.m[0][1] * b(1, 2) + a.m[0][0] * b(0, 2) + a.m[0][2] * b(2, 2);
    out.m[1][2] = a.m[1][1] * b(1, 2) + a.m[1][0] * b(0, 2) + a.m[1][2] * b(2, 2);
    out.m[2][2] = a.m[2][1] * b(1, 2) + a.m[2][0] * b(0, 2) + a.m[2][2] * b(2, 2);
    out.m[3][2] = a.m[3][1] * b(1, 2) + a.m[3][0] * b(0, 2) + a.m[3][2] * b(2, 2) + b(3, 2);
}

static __forceinline void PlaceByOffset(PlaceTable& out, const PlaceTable& a, const PlaceTable& b)
{
    out.m[0][0] = a(0, 0) * b(0, 0) + a(0, 1) * b(1, 0) + a(0, 2) * b(2, 0);
    out.m[1][0] = a(1, 0) * b(0, 0) + a(1, 1) * b(1, 0) + a(1, 2) * b(2, 0);
    out.m[2][0] = a(2, 0) * b(0, 0) + a(2, 1) * b(1, 0) + a(2, 2) * b(2, 0);
    out.m[3][0] = a(3, 0) * b(0, 0) + a(3, 1) * b(1, 0) + a(3, 2) * b(2, 0) + b(3, 0);
    out.m[0][1] = a(0, 1) * b(1, 1) + a(0, 0) * b(0, 1) + a(0, 2) * b(2, 1);
    out.m[1][1] = a(1, 1) * b(1, 1) + a(1, 0) * b(0, 1) + a(1, 2) * b(2, 1);
    out.m[2][1] = a(2, 1) * b(1, 1) + a(2, 0) * b(0, 1) + a(2, 2) * b(2, 1);
    out.m[3][1] = a(3, 1) * b(1, 1) + a(3, 0) * b(0, 1) + a(3, 2) * b(2, 1) + b(3, 1);
    out.m[0][2] = a(0, 1) * b(1, 2) + a(0, 0) * b(0, 2) + a(0, 2) * b(2, 2);
    out.m[1][2] = a(1, 1) * b(1, 2) + a(1, 0) * b(0, 2) + a(1, 2) * b(2, 2);
    out.m[2][2] = a(2, 1) * b(1, 2) + a(2, 0) * b(0, 2) + a(2, 2) * b(2, 2);
    out.m[3][2] = a(3, 1) * b(1, 2) + a(3, 0) * b(0, 2) + a(3, 2) * b(2, 2) + b(3, 2);
}

static __forceinline void PlaceTurned(PlaceTable& out, const PlaceTable& a, const PlaceTable& b)
{
    out.m[0][0] = a(0, 0) * b.m[0][0] + a(0, 1) * b.m[1][0] + a(0, 2) * b.m[2][0];
    out.m[1][0] = a(1, 0) * b.m[0][0] + a(1, 1) * b.m[1][0] + a(1, 2) * b.m[2][0];
    out.m[2][0] = a(2, 0) * b.m[0][0] + a(2, 1) * b.m[1][0] + a(2, 2) * b.m[2][0];
    out.m[3][0] = a(3, 0) * b.m[0][0] + a(3, 1) * b.m[1][0] + a(3, 2) * b.m[2][0] + b.m[3][0];
    out.m[0][1] = a(0, 0) * b.m[0][1] + a(0, 1) * b.m[1][1] + a(0, 2) * b.m[2][1];
    out.m[1][1] = a(1, 0) * b.m[0][1] + a(1, 1) * b.m[1][1] + a(1, 2) * b.m[2][1];
    out.m[2][1] = a(2, 0) * b.m[0][1] + a(2, 1) * b.m[1][1] + a(2, 2) * b.m[2][1];
    out.m[3][1] = a(3, 0) * b.m[0][1] + a(3, 1) * b.m[1][1] + a(3, 2) * b.m[2][1] + b.m[3][1];
    out.m[0][2] = a(0, 0) * b.m[0][2] + a(0, 1) * b.m[1][2] + a(0, 2) * b.m[2][2];
    out.m[1][2] = a(1, 0) * b.m[0][2] + a(1, 1) * b.m[1][2] + a(1, 2) * b.m[2][2];
    out.m[2][2] = a(2, 0) * b.m[0][2] + a(2, 1) * b.m[1][2] + a(2, 2) * b.m[2][2];
    out.m[3][2] = a(3, 0) * b.m[0][2] + a(3, 1) * b.m[1][2] + a(3, 2) * b.m[2][2] + b.m[3][2];
}

// How far a part has moved.
static __forceinline Vec3 Moved(const Vec3& to, const Vec3& from)
{
    Vec3 way;
    for (int i = 0; i < 3; ++i)
        way[i] = to[i] - from[i];
    return way;
}

// Puts another place in front of the offset.
// FUNCTION: 006a87c0 ?TurnOffset@Event@PixelStorm@@QAEXABUMatrix4x3@@@Z
void Event::TurnOffset(const Matrix4x3& matrix)
{
    Matrix4x3 product;
    PlaceTurned(TableOf(product), TableOf(m_offset), TableOf(matrix));
    m_offset.x = product.x;
    m_offset.y = product.y;
    m_offset.z = product.z;
    m_offset.position = product.position;
}

// Puts the elements where the effect belongs: to the marker, the joint or the object that it is attached to, or to its own new place.
// An effect whose object is gone stops, unless it is made to stay. Then it moves on its own path.
// FUNCTION: 006a7550 ?UpdatePlace@Event@PixelStorm@@QAEXXZ
void Event::UpdatePlace()
{
    Elemental::Element* element = m_element.LookUp();
    m_shift = element->GetWorldPlace().position;
    EffectElement* second = GetSecondElement();
    if (second)
        m_secondShift = second->GetWorldPlace().position;
    if (IsInPhysics())
    {
        Adept::Entity* target = m_target.Get();
        if (!target)
        {
            if (!((const ObjectHandle<EventModel>&)m_model).Get()->m_endsWithObject)
            {
                ClearInPhysics();
                goto placed;
            }
        }
        else
        {
            Adept::Cell* cell = target->GetCell();
            if (cell != ((Adept::World*)g_physicsWorld)->GetSecondCell().Get())
            {
                Adept::Site* marker = ((const ObjectHandle<Adept::Site>&)m_marker).Get();
                Adept::JointElement* joint = ((const ObjectHandle<Adept::JointElement>&)m_joint).Get();
                Adept::Site* secondMarker = ((const ObjectHandle<Adept::Site>&)m_secondMarker).Get();
                Adept::JointElement* secondJoint = ((const ObjectHandle<Adept::JointElement>&)m_secondJoint).Get();
                if (marker)
                    PlaceAtMarker(marker, element, target);
                else if (joint)
                    PlaceAtJoint(joint, element, target);
                else
                    PlaceAtObject(element, target);
                if (second)
                {
                    if (secondMarker)
                        PlaceSecondAtMarker(secondMarker, second, target);
                    else if (secondJoint)
                        PlaceSecondAtJoint(secondJoint, second, target);
                    else
                        PlaceSecondAtObject(second, target);
                }
                goto placed;
            }
        }
        if (m_state == 6)
            SetState(5, 0);
    }
    else if (m_hasNewPlace)
    {
        m_hasNewPlace = false;
        Matrix4x3 last(element->GetWorldPlace());
        Matrix4x3 offset(m_offset);
        Matrix4x3 place;
        PlaceNew(TableOf(place), TableOf(offset), TableOf(m_newPlace));
        element->SetWorldPlace(place);
        if (second)
        {
            Matrix4x3 secondLast(second->GetWorldPlace());
            Matrix4x3 secondOffset(m_offset);
            PlaceSecondNew(TableOf(place), TableOf(secondOffset), TableOf(m_newPlace));
            second->SetWorldPlace(place);
        }
    }
    else if (m_mustApplyOffset)
    {
        m_mustApplyOffset = false;
        Matrix4x3 last(element->GetWorldPlace());
        Matrix4x3 offset(m_offset);
        Matrix4x3 place;
        PlaceByOffset(TableOf(place), TableOf(offset), TableOf(last));
        element->SetWorldPlace(place);
        if (second)
        {
            Matrix4x3 secondLast(second->GetWorldPlace());
            Matrix4x3 secondOffset(m_offset);
            PlaceByOffset(TableOf(place), TableOf(secondOffset), TableOf(secondLast));
            second->SetWorldPlace(place);
        }
    }
placed:
    MoveOnPath(g_gameClock->GetFrameTime());
    m_shift = Moved(element->GetWorldPlace().position, m_shift);
    if (second)
        m_secondShift = Moved(second->GetWorldPlace().position, m_secondShift);
    Adept::Cell* cell = (Adept::Cell*)element->GetParentHandle().LookUp();
    if (cell)
        cell->AddEntity(this);
    m_flags |= kHasMoved;
}

inline Vec3 StoredSum(const Vec3& a, const Vec3& b)
{
    Vec3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
inline void SetSum(Vec3& sum, const Vec3& a, const Vec3& b)
{
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
}
// Lets several threads look into the physics world at once, but none change it.
class ReadingWorld
{
public:
    ReadingWorld() { g_physicsWorld->GetLock().EnterRead(); }
    ~ReadingWorld() { g_physicsWorld->GetLock().LeaveRead(); }
};

// The test for the particles that bounce: what the ray hits in the world. After 100 rays in a picture there are no more hits.
// FUNCTION: 006a8be0 ?TestParticleRay@PixelStorm@@YA_NPAUParticleRay@1@PAUVec3@@@Z
bool __cdecl TestParticleRay(ParticleRay* ray, Vec3* normal)
{
    enum { kMaxRays = 100 };
    ParticleRaySegment copy((const ParticleRaySegment&)*ray);
    if (g_unknown1941A1C < kMaxRays)
    {
        hkVector4 from, to;
        Convert(from, copy.m_start);
        Vec3 end = StoredSum(copy.m_start, Scaled(copy.m_direction, copy.m_length));
        Convert(to, end);
        g_unknown1941A1C++;
        Havok::RayCaster caster(g_unknownLayer1941A04, 0, from, to);
        Havok::World* world = g_physicsWorld;
        bool hasHit;
        {
            ReadingWorld lock;
            hasHit = world && world->CastRay(caster);
        }
        if (hasHit)
        {
            caster.GetHitNormal(*normal);
            copy.m_length = caster.GetHitDistance();
            *ray = copy;
            return true;
        }
    }
    *ray = copy;
    return false;
}

// FUNCTION: 006a8eb0 ?IsEndless@Event@PixelStorm@@QAE_NXZ
bool Event::IsEndless()
{
    EffectElement* element = GetEffectElement();
    if (element && element->IsLooping())
        return true;
    Feedback* feedback = m_feedbacks[0].LookUp();
    if (feedback && feedback->WaitsForEnd())
        return true;
    return false;
}

// FUNCTION: 006a93f0 ?SetTransform@Event@PixelStorm@@UAEXABUMatrix4x3@@@Z
void Event::SetTransform(const Matrix4x3& transform)
{
    m_element.LookUp()->SetWorldPlace(transform);
    EffectElement* second = GetSecondElement();
    if (second)
        second->SetWorldPlace(transform);
}

// Puts both elements into the cell where they are now.
// FUNCTION: 006a9460 ?ApplyPlacementMarks@Event@PixelStorm@@UAEPAVCell@Adept@@PAV34@H@Z
Adept::Cell* Event::ApplyPlacementMarks(Adept::Cell* cell, int options)
{
    Adept::Entity::ApplyPlacementMarks(cell, options);
    Adept::Entity* target = m_target.LookUp();
    if (target)
    {
        Elemental::Element* newCell = (Elemental::Element*)target->GetCell();
        Elemental::Child* child = (Elemental::Child*)m_element.Get();
        Elemental::Element* oldCell = GetCellOf((Elemental::Element*)child);
        if (newCell && newCell != oldCell)
        {
            if (oldCell)
                oldCell->RemoveChild(child);
            newCell->AddChild(child);
        }
    }
    Elemental::Element* result = (Elemental::Element*)GetCell();
    Elemental::Child* second = (Elemental::Child*)GetSecondElement();
    if (second && result)
    {
        Elemental::Element* oldCell = GetCellOf((Elemental::Element*)second);
        if (result != oldCell)
        {
            if (oldCell)
                oldCell->RemoveChild(second);
            result->AddChild(second);
        }
    }
    return (Adept::Cell*)result;
}

// Fills the message that tells the AI characters about a sound. It is always the same one.
// FUNCTION: 006a9680 ?MakeSoundMessage@PixelStorm@@YAPAVReceiverMessage@Adept@@ABUSoundData@gaia@@HH@Z
__declspec(noinline) Adept::ReceiverMessage* MakeSoundMessage(const gaia::SoundData& sound, int unknown08, int unknown0C)
{
    enum { kMessageSound = 15 };
    Adept::ReceiverDataMessageOf<gaia::SoundData>* message = gaia::g_soundMessage;
    message->Set(kMessageSound, unknown08, unknown0C, sound);
    return message;
}

// FUNCTION: 006a9700 ??0Event@PixelStorm@@QAE@PAVClassData@@@Z
Event::Event(ClassData* classData) : Adept::Entity(classData)
{
    m_pause = 0.0f;
    m_teamColor = Vec4::LastOne();
    m_unknown20A = false;
    m_offset = MakeIdentityMatrix();
    memset(m_values, 0, 0x40);
    m_hasNewPlace = false;
    m_mustApplyOffset = true;
    m_loadedElementId = g_noResource;
    m_loadedSecondElementId = g_noResource;
    m_shift = Vec3::Origin();
    m_secondShift = Vec3::Origin();
    m_isSeenBy.Fill(false, kNumViews);
    m_viewPlayer = -2;
    m_isFeltBy.Fill(false, kNumViews);
    m_directions.Resize(kNumViews);
    m_feedbacks.Resize(kNumViews);
    m_wasHeard = false;
    m_hasElements = g_effectsHaveElements;
    m_hasSound = g_effectsHaveSound;
    m_hasHit = g_effectsCanHurt;
    m_hasStarted = false;
    m_unknownE8 = 1.0f;
    m_hasOrigin = false;
    m_mustPlaySound = false;
}

// FUNCTION: 006a9c80 ?Vf1F@Event@PixelStorm@@UAE_NXZ
bool Event::Vf1F() { return false; }

// FUNCTION: 006a9c90 ?SetUpViews@Event@PixelStorm@@UAEXPAVOrderFormEffect@2@@Z
void Event::SetUpViews(OrderFormEffect* order) {}

// FUNCTION: 006a9ca0 ?MarkPlayers@Event@PixelStorm@@UAEXXZ
void Event::MarkPlayers() {}

// FUNCTION: 006a9cb0 ?QueueDecal@Event@PixelStorm@@UAEXABUResourceId@@@Z
void Event::QueueDecal(const ResourceId& decal) {}

// FUNCTION: 006a9cc0 ?GetPlayer@Event@PixelStorm@@UAEPAVPlayer@Adept@@H@Z
Adept::Player* Event::GetPlayer(int number) { return 0; }

// FUNCTION: 006a9cd0 ?GetStrengthFor@Event@PixelStorm@@UAEMH@Z
float Event::GetStrengthFor(int player) { return 0.0f; }

// FUNCTION: 006a9ce0 ?ShakeCamera@Event@PixelStorm@@UAEXPBVEventModel@2@H@Z
void Event::ShakeCamera(const EventModel* model, int player) {}

// FUNCTION: 006a9cf0 ?Vf5A@Event@PixelStorm@@UAEHXZ
int Event::Vf5A() { return 0; }

// How strong the effect is; the sound depends on it.
// FUNCTION: 006a9d00 ?Vf5B@Event@PixelStorm@@UAEMXZ
float Event::Vf5B() { return m_unknownE8; }

// FUNCTION: 006a9d10 ?MoveOnPath@Event@PixelStorm@@UAEXM@Z
void Event::MoveOnPath(float time) {}

// FUNCTION: 006a9d20 ??1Event@PixelStorm@@UAE@XZ
Event::~Event()
{
    switch (m_state)
    {
    case 5:
    case 6:
        EffectElement* element = GetEffectElement();
        if (element)
            element->StopEmitting();
    }
    for (int i = 0; i < m_feedbacks.GetSize(); i++)
    {
        Feedback* feedback = m_feedbacks[i].LookUp();
        if (feedback)
            feedback->Release();
    }
    Adept::WSoundInstance* sound = m_playingSound.LookUp();
    if (sound)
        sound->Stop();
}

// The step of an effect: its place, what is drawn, what the players feel. It ends when nothing of it goes on.
// FUNCTION: 006aa3c0 ?EnterCell@Event@PixelStorm@@UAEPAVCell@Adept@@PAXPAV34@H@Z
Adept::Cell* Event::EnterCell(void* data, Adept::Cell* cell, int options)
{
    Adept::EntityStep* step = (Adept::EntityStep*)data;
    if (options & kOptionApplyMarks)
    {
        cell = ApplyPlacementMarks(cell, options);
        options &= ~kOptionApplyMarks;
    }
    EffectElement* element = GetEffectElement();
    EffectElement* second = GetSecondElement();
    Matrix4x3 place, secondPlace;
    if (element)
        place.CopyFrom(element->GetWorldPlace());
    if (second)
        secondPlace.CopyFrom(second->GetWorldPlace());
    MarkPlayers();
    UpdatePlace();
    cell = Adept::Entity::EnterCell(step, cell, options);
    if (step->m_element->GetMovedFlag())
        ApplyPlacementMarks(0, ~kOptionEnterCell);
    const EventModel* model = (const EventModel*)step->m_model;
    if (!m_wasHeard && model->m_loudness && model->m_soundRadius > 0.0f)
    {
        m_wasHeard = true;
        Vec3 position = step->m_element->GetWorldPlace().position;
        Adept::SendToListeners(MakeSoundMessage(gaia::SoundData(model->m_loudness, position, GetTeam(), model->m_soundLevel, model->m_soundRadius), 0, 0),
                               Adept::AICoreObject::s_class);
    }
    int state = m_state;
    switch (state)
    {
    case 4:
        m_hasStarted = false;
        Condemn();
        break;
    case 5:
    case 6:
    {
        bool isBusy = false, isOver = false;
        if (m_hasElements)
        {
            bool isDrawn = false;
            if (element && !element->IsHidden())
            {
                UpdateElement(false, place, isBusy, isOver);
                isDrawn = true;
            }
            if (second && !second->IsHidden())
                UpdateElement(true, secondPlace, isBusy, isOver);
            else if (!isDrawn)
                isOver = true;
        }
        if (!m_hasStarted)
        {
            m_hasStarted = true;
            m_startTime = g_gameClock->GetExactTime();
        }
        if (m_cameraShock != g_noResource)
        {
            for (int i = 0; i < m_feedbacks.GetSize(); ++i)
            {
                if (m_isFeltBy[i])
                {
                    ShakeCamera(model, i);
                    Feedback* feedback = m_feedbacks[i].Get();
                    if (feedback)
                    {
                        float time = (float)(g_gameClock->GetExactTime() - m_startTime);
                        if (fabsf(time) <= g_epsilon)
                            time = 0.0f;
                        Adept::Player* player = GetPlayer(i);
                        float strength = GetStrengthFor(i);
                        bool mustEnd = state == 5;
                        if (!feedback->Update(step->m_time, time, strength, player, mustEnd))
                        {
                            if (feedback->WaitsForEnd() && !mustEnd)
                                m_hasStarted = false;
                            else
                                isOver = true;
                        }
                        else if (!feedback->WaitsForEnd())
                            isBusy = true;
                    }
                    else
                        isOver = true;
                }
                else
                    isOver = true;
            }
        }
        if (!m_sound.IsBlank())
        {
            if (m_playingSound.Get() || m_pause > 0.0f)
                isBusy = true;
            else
                isOver = true;
        }
        EffectElement* first = GetEffectElement();
        if (!isBusy && !isOver && m_sound.IsBlank() && m_cameraShock == g_noResource && !first)
            isOver = true;
        Elemental::Element* top = m_element.Get();
        UpdateParts(&isBusy, &isOver, model, top);
        if (!isBusy && isOver)
            Condemn();
        break;
    }
    }
    return cell;
}

// FUNCTION: 006aa810 ?SetState@Event@PixelStorm@@UAEHHH@Z
int Event::SetState(int state, int unknown)
{
    switch (state)
    {
    case 4:
        if (m_state == 5)
            return 5;
        break;
    case 5:
        if (m_state == 5)
            return 5;
        if (EffectElement* element = GetEffectElement())
            element->StopEmitting();
        if (Adept::WSoundInstance* sound = m_playingSound.Get())
            sound->Stop();
        break;
    }
    return Adept::Entity::SetState(state, unknown);
}

// Starts the elements with the places of the cameras that see them.
// FUNCTION: 006aa890 ?StartElements@Event@PixelStorm@@IAEXXZ
void Event::StartElements()
{
    if (m_hasElements)
    {
        EffectElement* element = GetEffectElement();
        EffectElement* second = GetSecondElement();
        Array<Vec3> eyes;
        if (second && !second->IsHidden())
        {
            Elemental::Camera* camera = g_application->GetCamera(m_viewPlayer).Get();
            eyes.Resize(1);
            eyes[0] = camera->GetWorldPlace().position;
            second->Start(&eyes, m_values);
        }
        if (element && !element->IsHidden())
        {
            eyes.Resize(kNumViews);
            int number = 0;
            for (int i = 0; i < kNumViews; i++)
            {
                if (m_isSeenBy[i])
                {
                    if (second == 0 || i != m_viewPlayer)
                    {
                        Elemental::Camera* camera = g_application->GetCamera(i).Get();
                        Vec3& eye = eyes[number];
                        eye.x = camera->GetWorldPlace().position.x;
                        eye.y = camera->GetWorldPlace().position.y;
                        eye.z = camera->GetWorldPlace().position.z;
                        number++;
                    }
                }
            }
            eyes.Resize(number);
            element->Start(&eyes, m_values);
        }
    }
    m_mustPlaySound = true;
}

// Drops what is drawn, too.
// FUNCTION: 006aac00 ?SwitchOff@Event@PixelStorm@@UAEXXZ
void Event::SwitchOff()
{
    Adept::Entity::SwitchOff();
    EffectElement* element = GetEffectElement();
    if (element)
        element->KillAll();
    SetState(4, 0);
}

// As FindObject, but the number that is wanted is read last.
static __forceinline Node* FindCell(const ObjectHandle<Adept::Cell>& handle)
{
    const HandleEntry* place = &g_handleTable[(const unsigned&)handle & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    entry.m_handle = current;
    unsigned __int64 both = entry.m_both;
    unsigned __int64 a = both >> 32;
    unsigned wanted = (const unsigned&)handle;
    unsigned __int64 b = wanted;
    return a == b ? (Node*)(unsigned)both : 0;
}

// The same, but both parts of the entry are read by themselves.
static __forceinline Node* FindByFields(const unsigned& handle)
{
    const HandleEntry* place = &g_handleTable[handle & 0xffff];
    void* object = place->m_object;
    unsigned current = place->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    unsigned wanted = handle;
    entry.m_handle = current;
    unsigned __int64 a = entry.m_handle;
    unsigned __int64 b = wanted;
    return a == b ? (Node*)entry.m_object : 0;
}

// Sets up the effect of an order: what it shows and plays on the material, who sees it, and to what it is attached.
// FUNCTION: 006aad60 ?CreateEffect@PixelStorm@@YA_NPAVOrderForm@Adept@@PAVNode@@PAX@Z
bool CreateEffect(Adept::OrderForm* form, Node* object, void* context)
{
    OrderFormEffect* order = (OrderFormEffect*)form;
    Event* effect = (Event*)object;
    Adept::OrderReceipt* receipt = order->m_receipt;
    if (receipt)
    {
        receipt->m_object = effect;
        receipt->m_isWaiting = false;
        receipt->m_order = 0;
    }
    if (!effect)
        return false;
    Matrix4x3 place(order->m_place);
    Vec3 position(place.position);
    Matrix4x3 offset(order->m_offset);
    effect->RequestTeam(order->m_team);
    effect->m_direction = order->m_direction;
    EventModel* model = ((const ObjectHandle<EventModel>&)effect->m_model).Get();
    effect->m_elementId = model->FindElement(order->m_material.m_value, false);
    effect->m_secondElementId = model->FindElement(order->m_material.m_value, true);
    order->ChooseViews(effect, model->m_unknownB8);
    bool isFelt = false;
    for (int i = 0; i < effect->m_isFeltBy.GetSize(); i++)
    {
        if (effect->m_isFeltBy[i])
        {
            isFelt = true;
            break;
        }
    }
    EffectVariant variant;
    model->CollectVariant(order->m_material.m_value, order->m_isSeenOneWay, isFelt, &variant);
    effect->m_sound = variant.m_sound;
    effect->m_cameraShock = variant.m_cameraShock;
    effect->m_material = order->m_material;
    effect->SetTransform(place);
    effect->m_hasOrigin = order->m_hasUnknown9C;
    effect->m_origin = order->m_unknown9C;
    effect->SetUpViews(order);
    if (order->m_hasOffset)
        effect->TurnOffset(offset);
    Adept::Entity* maker = (Adept::Entity*)order->m_maker.LookUp();
    effect->m_maker = maker;
    Adept::Entity* target = (Adept::Entity*)order->m_object.LookUp();
    effect->m_object = target;
    effect->m_unknownE8 = order->m_strength;
    effect->m_site = (const ObjectHandle<Adept::Site>&)order->m_unknown7C;
    Adept::Cell* cell = (Adept::Cell*)FindByFields((const unsigned&)order->m_cell);
    if (!cell && order->m_isAttached && target)
        cell = target->GetCell();
    Havok::World* world = g_physicsWorld;
    Node* other = 0;
    if (world)
        other = FindCell(world->GetMainCell());
    if (!cell && world)
    {
        cell = ((Adept::Cell*)other)->FindCellAt(position);
        if (!cell)
            cell = (Adept::Cell*)other;
    }
    if (cell)
        cell->InsertEntity(effect);
    if (order->m_isAttached)
    {
        if (target)
        {
            Node* marker = order->m_marker.LookUp();
            other = order->m_joint.LookUp();
            Node* secondMarker = order->m_secondMarker.LookUp();
            Node* secondJoint = order->m_secondJoint.LookUp();
            if (marker)
            {
                effect->SetSource(target);
                effect->SetMarkers(marker, secondMarker);
                effect->UpdatePlace();
            }
            else if (other)
            {
                effect->SetSource(target);
                effect->SetJoints(other, secondJoint);
                effect->UpdatePlace();
            }
            else
            {
                effect->SetSource(target);
                effect->UpdatePlace();
            }
        }
        else
            effect->SetTransform(order->m_place);
    }
    else
    {
        effect->SetTransform(order->m_place);
        effect->ClearInPhysics();
    }
    effect->ApplyPlacementMarks(0, ~0x20);
    if (!target && variant.m_decal.m_value != 0)
        effect->QueueDecal(variant.m_decal);
    return false;
}

// FUNCTION: 006ab560 ?Create@Event@PixelStorm@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* Event::Create(HandlePool pool) { return new (pool) Event(s_class); }

// FUNCTION: 006ab590 ?CreateAt@Event@PixelStorm@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* Event::CreateAt(HandleIndex index) { return new (index) Event(s_class); }

// Starts what is drawn, and has the entity manager play the sound in the next step.
// FUNCTION: 006ab5f0 ?StartLoading@Event@PixelStorm@@UAEXXZ
void Event::StartLoading()
{
    Adept::Entity::StartLoading();
    if (GetModel()->m_startsAtOnce)
    {
        SetState(6, 0);
        StartElements();
        if (g_soundManager != 0 && !m_sound.IsBlank() && m_hasSound)
        {
            g_entityManager->AddWaitingObject(this);
            // The top five bits: when the object has its turn in the step.
            enum { kTurnShift = 27, kTurn = 0x1f << kTurnShift };
            if ((m_flags & kTurn) == 0)
                {
                unsigned turn = Vf5A();
                m_flags = (m_flags & ~kTurn) | (turn << kTurnShift);
            }
        }
    }
    else
        SetState(4, 0);
}

// Loads what the first element shows in place of the one it has, which keeps its place.
// FUNCTION: 006ab6c0 ?LoadElement@Event@PixelStorm@@IAEXABUResourceId@@@Z
void Event::LoadElement(const ResourceId& id)
{
    ResourceId newId = id;
    if (newId != g_noResource && m_loadedElementId != newId)
    {
        m_loadedElementId = newId;
        IO::Resource file(id, 1, 1);
        IO::Resource* stream = &file;
        stream->Rewind();
        ErrorList errors;
        Adept::RootJointElement* element = (Adept::RootJointElement*)CreateFromStream(&file, &errors, (HandlePool)4, Elemental::Element::s_class);
        Adept::RootJointElement* old = m_element.Get();
        if (old != 0)
        {
            Matrix4x3 place;
            place = old->GetWorldPlace();
            element->SetWorldPlace(place);
            old->Release();
        }
        m_element = element;
        element->SetOwner(this);
        m_flags |= kHasMoved;
    }
}

// Loads what the player sees whose character is seen from inside. The element is hidden until it is known who that is.
// FUNCTION: 006ab880 ?LoadSecondElement@Event@PixelStorm@@IAEXABUResourceId@@@Z
void Event::LoadSecondElement(const ResourceId& id)
{
    EffectElement* first = GetEffectElement();
    if (first == 0)
        return;
    if (id == g_noResource || m_loadedSecondElementId == id)
        return;
    m_loadedSecondElementId = id;
    Matrix4x3 place(first->GetWorldPlace());
    IO::Resource file(id, 1, 1);
    file.Rewind();
    ErrorList errors;
    EffectElement* element = (EffectElement*)CreateFromStream(&file, &errors, (HandlePool)4, Elemental::Element::s_class);
    EffectElement* old = m_secondElement.Get();
    if (old)
        old->Release();
    if (element->IsA(EffectElement::s_class))
    {
        element->SetVisible(false, -1);
        element->SetOwner(this);
        element->SetWorldPlace(place);
        m_flags |= kHasMoved;
        m_secondElement = element;
        first->SetNext(element);
    }
    else
        element->Release();
}

// FUNCTION: 006aba40 ?RegisterClass@Event@PixelStorm@@SAXXZ
void Event::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"PixelStorm::Event", Adept::Entity::s_class, kClassGroupPixelStorm, 97, 5, s_versions, 0, 0,
                                         Create, CreateAt);
}
}
// CHECKED ELSEWHERE: 00570540
// CHECKED ELSEWHERE: 0049f710

// Lists that the exe has a copy of.
// INSTANTIATE: template class Array<Vec3>;
// INLINE: 006a5200 ?Resize@?$Array@UVec3@@@@QAEXH@Z
// INSTANTIATE: template class Array<ObjectHandle<PixelStorm::Feedback> >;
// INLINE: 006a95d0 ?Resize@?$Array@V?$ObjectHandle@VFeedback@PixelStorm@@@@@@QAEXH@Z
