// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEvent.cpp - the name comes from the class name sr::srEvent.
// The effects of Shadowrun. The functions are at 0x007f9ef0-0x007fdfdc in the exe; those of the order for an effect lie between them
// and are in OrderFormSrEvent.cpp.
// Not here, because they do not match yet or need classes that are not there: MoveOnPath (0x007fa350), GetStrengthFor (0x007faf10),
// ThrowObjects (0x007fb320), the direction of a hit as a character sees it (0x007fb920), OrderFormsrEvent::ChooseViews (0x007fbef0),
// ShakeCamera (0x007fca00) and Vf2C (0x007fd0e0; it differs only in one comparison). Also not here: small functions that nobody
// calls or whose types are not known (0x007fa060-0x007fa0e0, 0x007f9ff0, 0x007fad40, 0x007fad50, 0x007fadc0, 0x007fadd0,
// 0x007fae40, 0x007fae60, 0x007faed0, 0x007faef0, 0x007faf00, 0x007fc9e0, 0x007fd0c0).
#include "SrEvent.h"
#include "EffectElement.h"
#include "AdeptEntityManager.h"
#include "AdeptEventSite.h"
#include "CameraPath.h"
#include "Collidable.h"
#include "DecalQueue.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "SegmentEvent.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrEventModel.h"
#include "SrEventObject.h"
#include "SrObjectKinds.h"

// CHECKED ELSEWHERE: 00570540 (cl only writes it where the children of a group are walked, in ElementalGroup.cpp)

namespace PixelStorm
{
// Lets an effect end that something holds on to. When it waits for its files it does not begin at all.
// FUNCTION: 007fb8d0 ?Stop@EffectReference@PixelStorm@@QAEX_N@Z
void EffectReference::Stop(bool forget)
{
    if (m_isWaiting)
    {
        m_isWaiting = false;
        if (m_order)
        {
            m_order->Cancel();
            m_order = 0;
        }
    }
    else if (Event* effect = Get())
    {
        effect->Stop();
        if (forget)
            m_object = 0;
    }
}
}

// True on a server without a picture. The name is ours.
extern bool g_isDedicatedServer;                                       // 0x01942c0c

namespace sr
{
Adept::EntityClassData* srEvent::s_class;
static const unsigned short s_versions[] = { 0 };                      // 0x00f4e488

// FUNCTION: 007f9ef0 ?UnregisterClass@srEvent@sr@@SAXXZ
void srEvent::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// A decal at the place of the effect, unless the thing that was hit takes none.
// FUNCTION: 007fa100 ?QueueDecal@srEvent@sr@@UAEXABUResourceId@@@Z
void srEvent::QueueDecal(const ResourceId& decal)
{
    if (!g_isDedicatedServer && decal != g_noResource && !(m_material.m_value & 0x80000000))
    {
        DecalQueue* decals = g_mainThread->m_decals;
        decals->Push(decal, m_element.Get()->GetWorldPlace());
    }
}

// Returns the player of one of the four local users, for whom an effect is shown.
// FUNCTION: 007fa160 ?GetPlayer@srEvent@sr@@UAEPAVPlayer@Adept@@H@Z
Adept::Player* srEvent::GetPlayer(int number)
{
    int index = number;
    return g_entityManager->GetLocalPlayerByCall(index);
}

// The object to which the effect belongs, when it moves with it.
// FUNCTION: 007fa180 ?GetOwner@srEvent@sr@@UAEPAVEntity@Adept@@XZ
Adept::Entity* srEvent::GetOwner()
{
    if (IsInPhysics())
    {
        Adept::Entity* object = m_object.Get();
        if (object && object->IsA(Object::s_class))
            return object;
    }
    return 0;
}

// Loads what is drawn, with a second version for the player whose character is seen from inside.
// FUNCTION: 007fa1c0 ?SetUpViews@srEvent@sr@@UAEXPAVOrderFormEffect@PixelStorm@@@Z
void srEvent::SetUpViews(PixelStorm::OrderFormEffect* order)
{
    LoadElement(m_elementId);
    if (order->IsSeenInside())
        LoadSecondElement(m_secondElementId);
    PixelStorm::EffectElement* element = GetEffectElement();
    PixelStorm::EffectElement* second = GetSecondElement();
    if (element)
    {
        if (order->IsSeenOutside())
            element->SetVisible(true, -1);
        else
            element->SetVisible(false, -1);
        if (m_viewPlayer >= 0 && second)
        {
            element->SetVisible(false, m_viewPlayer);
            second->SetVisible(false, -1);
            second->SetVisible(true, m_viewPlayer);
            second->SetUnknownFlag400();
        }
    }
}

// Marks for each of the four local users that is present that the effect is shown to him.
// FUNCTION: 007fa260 ?MarkPlayers@srEvent@sr@@UAEXXZ
void srEvent::MarkPlayers()
{
    for (int i = 0; i < 4; i++)
    {
        int index = i;
        if (g_entityManager->GetLocalPlayerByCall(index))
            m_isSeenBy[i] = true;
    }
}

// The place is also the beginning of the camera path, unless the path itself has moved the effect.
// FUNCTION: 007facb0 ?MoveTo@srEvent@sr@@UAEXABUMatrix4x3@@_N@Z
void srEvent::MoveTo(const Matrix4x3& transform, bool keepBody)
{
    if (!m_isOnPath)
        m_place = transform;
    Adept::Entity::MoveTo(transform, keepBody);
}

// Shoots a beam after each pause until the time is over.
// FUNCTION: 007fb220 ?UpdateParts@srEvent@sr@@UAEXPA_N0PBVEventModel@PixelStorm@@PAVElement@Elemental@@@Z
void srEvent::UpdateParts(bool* isBusy, bool* isOver, const PixelStorm::EventModel* model, Elemental::Element* element)
{
    PixelStorm::Event::UpdateParts(isBusy, isOver, model, element);
    if (((const srEventModel*)model)->m_beams != g_noResource && m_beamTime >= 0.0f && element)
    {
        SegmentEvent* beams = GetBeams().GetByCall();
        if (beams)
        {
            if (m_beamPause <= 0.0f)
            {
                beams->ShootBeam((Object*)m_maker.Get(), element->GetWorldPlace(), (Object*)m_object.Get());
                m_beamPause = RandomBetween(beams->GetPause());
            }
            if (m_beamTime >= beams->GetTime())
            {
                m_beamTime = -1.0f;
                *isOver = true;
                return;
            }
            *isBusy = true;
        }
    }
}

// Stores the place of the object an effect belongs to in the effect.
// FUNCTION: 007fc2e0 ?TakeParentPlace@srEvent@sr@@AAEXXZ
void srEvent::TakeParentPlace() { m_place.CopyFrom(m_element.LookUp()->GetWorldPlace()); }

// Whether the name of a part is one of a marker, which all begin with s. The other ones are joints.
// FUNCTION: 007fa330 ?IsMarkerName@sr@@YA_NABVSharedString@@@Z
bool IsMarkerName(const SharedString& name)
{
    char first = *name.GetText();
    if (first == 's' || first == 'S')
        return true;
    return false;
}

// The same in place.
static inline bool StartsWithS(const SharedString& name) { return *name.GetText() == 's' || *name.GetText() == 'S'; }

// Gives a new effect what the order says, and fixes it to the joint or the marker that its settings name.
// FUNCTION: 007fc340 ?CreateSrEvent@sr@@YA_NPAVOrderFormsrEvent@1@PAVsrEvent@1@PAX@Z
bool CreateSrEvent(OrderFormsrEvent* order, srEvent* effect, void* context)
{
    PixelStorm::CreateEffect(order, effect, context);
    if (effect)
    {
        effect->m_damageListener = order->m_damageListener;
        effect->m_unknown2A4 = order->m_unknownE5;
        effect->m_damageStrength = order->m_unknownEC;
        effect->m_unknown270 = order->m_unknownE8;
        effect->m_unknown2A3 = order->m_unknownE4;
        effect->m_damageMode = order->m_unknownF0;
        effect->m_damageAmount = order->m_unknownF4;
        effect->m_doesDamage = order->m_unknownE6;
        const srEventModel* model = effect->GetEventModel();
        Node* marker = 0;
        Node* joint = 0;
        Node* attachedJoint = 0;
        const SharedString& name = model->m_part;
        if (!name.IsBlank())
        {
            Adept::Entity* target = effect->m_object.Get();
            if (target)
            {
                if (target->IsA(Biped::s_class))
                {
                    if (StartsWithS(name))
                    {
                        if (Node* part = ((Biped*)target)->FindMarkerByName(name))
                        {
                            marker = part;
                            goto attached;
                        }
                    }
                    else if (Node* part = ((Biped*)target)->FindJointByName(name))
                    {
                        joint = part;
                        goto attached;
                    }
                }
                if (target->IsA(Weapon::s_class))
                {
                    if (IsMarkerName(name))
                    {
                        if (Node* part = ((Weapon*)target)->FindOutsideMarker(name))
                            marker = part;
                    }
                    else if (Node* part = ((Weapon*)target)->FindOutsideJoint(name))
                        joint = part;
                }
            }
        }
    attached:
        const SharedString& attachedName = model->m_attachedPart;
        Node* part = 0;
        if (!attachedName.IsBlank())
        {
            Adept::Entity* target = effect->m_object.Get();
            if (target && target->IsA(Object::s_class))
            {
                if (StartsWithS(attachedName))
                {
                    if (Node* found = ((Object*)target)->FindMarker(attachedName))
                        part = found;
                }
                else if (Node* found = ((Object*)target)->FindJoint(attachedName))
                    attachedJoint = found;
            }
        }
        if (part)
        {
            effect->SetMarkers(part, marker);
            effect->SetJoints(0, 0);
            effect->UpdatePlace();
        }
        else
            part = order->m_marker.Get();
        if (part && part->IsA(Adept::EventSite::s_class))
        {
            Adept::EventSite* site = (Adept::EventSite*)part;
            site->m_effect = effect;
            site->m_isRunning = effect->IsEndless();
        }
        if (attachedJoint)
        {
            effect->SetMarkers(0, 0);
            effect->SetJoints(attachedJoint, joint);
            effect->UpdatePlace();
        }
        effect->SetTeam(order->m_team);
        effect->TakeParentPlace();
        effect->ThrowObjects();
    }
    return false;
}

// Starts one of the further effects, unless it is still running or waits for its files.
// FUNCTION: 007fccc0 ?StartSubEffect@srEvent@sr@@AAEXABUSubEffect@2@AAVEffectReference@PixelStorm@@@Z
void srEvent::StartSubEffect(const SubEffect& effect, PixelStorm::EffectReference& reference)
{
    if (effect.m_effect != g_noResource && !reference.IsWaiting() && !reference.Get())
    {
        m_element.Get();
        OrderFormsrEvent* order = new OrderFormsrEvent(effect.m_effect, m_material, (HandlePool)3, 0, &m_element.Get()->GetWorldPlace(),
                                                       &reference, 0, CreateSrEvent);
        if (effect.m_isAttached)
            order->SetAttachments((Node*)GetCell(), m_object.Get(), m_maker.Get(), m_marker.Get(), m_joint.Get(), m_secondMarker.Get(),
                                  m_secondJoint.Get(), IsInPhysics(), &m_offset);
        else
            order->SetAttachments((Node*)GetCell(), m_object.Get(), m_maker.Get(), 0, 0, 0, 0, IsInPhysics(), 0);
        order->Submit();
    }
}

// Starts the further effects whose moment comes in this frame.
// FUNCTION: 007fce50 ?StartDueSubEffects@srEvent@sr@@AAEXPBVsrEventModel@2@M@Z
void srEvent::StartDueSubEffects(const srEventModel* model, float deltaTime)
{
    for (int i = 0; i < model->m_subEffects.GetSize(); i++)
    {
        const SubEffect& effect = model->m_subEffects[i];
        float time = effect.m_time;
        if (time >= m_time && time <= (float)(m_time + deltaTime))
            StartSubEffect(effect, m_subEffects[i]);
    }
    m_time += deltaTime;
}

// Loads the camera path that belongs to an effect.
// FUNCTION: 007fcf00 ?LoadCameraPath@srEvent@sr@@AAEXPBVsrEventModel@2@@Z
void srEvent::LoadCameraPath(const srEventModel* model)
{
    ErrorList errors;
    IO::Resource file(model->m_cameraPath, 1, 1);
    m_cameraPath = (CameraPath*)CreateFromStream(&file, &errors, (HandlePool)4, CameraPath::s_class);
    m_repeatsCameraPath = model->m_repeatsCameraPath;
}

// Starts the further effects that belong to the end of this one.
// FUNCTION: 007fd4b0 ?Condemn@srEvent@sr@@UAEXXZ
void srEvent::Condemn()
{
    const srEventModel* model = ((const ObjectHandle<srEventModel>&)m_model).LookUp();
    if (model)
    {
        for (int i = 0; i < model->m_subEffects.GetSize(); i++)
        {
            const SubEffect& effect = model->m_subEffects[i];
            if (effect.m_startsAtEnd)
                StartSubEffect(effect, m_subEffects[i]);
        }
    }
    Adept::Entity::Condemn();
}

// FUNCTION: 007fd690 ??0srEvent@sr@@QAE@PAVClassData@@@Z
srEvent::srEvent(ClassData* classData) : PixelStorm::Event(classData)
{
    m_hasCameraPath = false;
    m_hasShaken = false;
    m_cameraPath = 0;
    m_pause = 0.0f;
    m_beamPause = 0.0f;
    m_beamTime = 0.0f;
    m_time = 0.0f;
    Matrix4x3 identity;
    identity.SetIdentity();
    m_place = identity;
    m_isOnPath = false;
    m_damageListener = 0;
    m_unknown2A4 = false;
    m_damageMode = 0;
    m_unknown270 = 0.0f;
    m_damageStrength = 1.0f;
    m_damageAmount = 1.0f;
    m_doesDamage = true;
    m_unknown2A3 = true;
    m_origin = Vec3::Origin();
}

// FUNCTION: 007fd820 ?Vf5A@srEvent@sr@@UAEHXZ
int srEvent::Vf5A() { return 11; }

// The strength of the damage, multiplied by a number that is not understood.
// FUNCTION: 007fd830 ?Vf5B@srEvent@sr@@UAEMXZ
float srEvent::Vf5B() { return m_damageStrength * m_unknownE8; }

// Loads the objects that the effect throws out and the camera path. An effect with damage, beams, a path or further effects has to be
// updated in every frame.
// FUNCTION: 007fd850 ?Load@srEvent@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srEvent::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    PixelStorm::Event::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    const srEventModel* model = GetEventModel();
    int size = model->m_objects.GetSize();
    m_objects.ResizeByPointer(size);
    bool needsUpdate = false;
    for (int i = 0; i < size; i++)
    {
        IO::Resource file(model->m_objects[i], 1, 1);
        // The exe looks for the old object here and does nothing with it.
        const unsigned& old = (const unsigned&)m_objects[i];
        HandleEntry entry;
        entry = g_handleTable[old & 0xffff];
        srEventObject* object = (srEventObject*)CreateFromStream(&file, errors, (HandlePool)4, srEventObject::s_class);
        ObjectHandle<srEventObject>& handle = m_objects[i];
        handle = object;
    }
    if (model->m_cameraPath != g_noResource)
    {
        needsUpdate = true;
        m_hasCameraPath = true;
        LoadCameraPath(model);
        m_place.CopyFrom(m_element.LookUp()->GetWorldPlace());
    }
    m_time = 0.0f;
    if (model->m_damage != g_noResource)
        needsUpdate = true;
    if (model->m_subEffects.GetSize())
    {
        m_subEffects.ResizeByPointer(model->m_subEffects.GetSize());
        needsUpdate = true;
    }
    if (model->m_beams != g_noResource || needsUpdate)
    {
        if (!(m_flags & 0xf8000000))
            m_flags = (m_flags & 0x7ffffff) | 0x58000000;
        if (GetWaitBits() == 0x1000000)
            m_flags = (m_flags & 0xfcffffff) | 0x4000000;
    }
}

// FUNCTION: 007fdcb0 ??1srEvent@sr@@UAE@XZ
// FUNCTION: 007fdeb0 ??_GsrEvent@sr@@UAEPAXI@Z
srEvent::~srEvent()
{
    int size = m_objects.GetSize();
    for (int i = 0; i < size; i++)
    {
        srEventObject* object = m_objects[i].LookUp();
        if (object)
            object->Release();
    }
    if (m_cameraPath)
        m_cameraPath->Release();
    m_cameraPath = 0;
    m_time = 0.0f;
    if (m_damageListener)
        delete m_damageListener;
}

// FUNCTION: 007fde50 ?Create@srEvent@sr@@SAPAVEntity@Adept@@W4HandlePool@@@Z
Adept::Entity* srEvent::Create(HandlePool pool) { return new (pool) srEvent(s_class); }

// FUNCTION: 007fde80 ?CreateAt@srEvent@sr@@SAPAVEntity@Adept@@UHandleIndex@@@Z
Adept::Entity* srEvent::CreateAt(HandleIndex index) { return new (index) srEvent(s_class); }

// FUNCTION: 007fdee0 ?RegisterClass@srEvent@sr@@SAXXZ
void srEvent::RegisterClass()
{
    s_class = new Adept::EntityClassData(L"sr::srEvent", PixelStorm::Event::s_class, kClassGroupShadowrun, 141, 5, s_versions, 0, 0,
                                         Create, CreateAt);
}
}
// Copies of inline functions and of templates that the compiler made for this file.
// INLINE: 007f9f20 ?Save@srEvent@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
// INLINE: 007fa000 ??A?$Array@VEffectReference@PixelStorm@@@@QAEAAVEffectReference@PixelStorm@@H@Z
// INLINE: 007fa020 ??A?$Array@V?$ObjectHandle@VsrEventObject@sr@@@@@@QAEAAV?$ObjectHandle@VsrEventObject@sr@@@@H@Z
// INLINE: 007fa030 ?GetSize@?$Array@V?$ObjectHandle@VsrEventObject@sr@@@@@@QBEHXZ
// INLINE: 007fa040 ??0?$Array@VEffectReference@PixelStorm@@@@QAE@XZ
// INLINE: 007fa050 ??0?$Array@V?$ObjectHandle@VsrEventObject@sr@@@@@@QAE@XZ
// INLINE: 007fad70 ?LookUp@?$ObjectHandle@VSegmentEvent@sr@@@@QBEPAVSegmentEvent@sr@@XZ
// INSTANTIATE: template class ObjectHandle<sr::SegmentEvent>;
// INLINE: 007fadf0 ?LookUp@?$ObjectHandle@VsrEventModel@sr@@@@QBEPAVsrEventModel@sr@@XZ
// INLINE: 007fae80 ?LookUp@?$ObjectHandle@VsrEventObject@sr@@@@QBEPAVsrEventObject@sr@@XZ
// INLINE: 007faee0 ??0?$ObjectHandle@VsrEventObject@sr@@@@QAE@XZ
// INLINE: 007fc1f0 ??4?$NodeReference@VSegmentEvent@sr@@@@QAEAAV0@PAVSegmentEvent@sr@@@Z
// INSTANTIATE: template class NodeReference<sr::SegmentEvent>;
// INLINE: 007fc210 ?ResizeByPointer@?$Array@V?$ObjectHandle@VsrEventObject@sr@@@@@@QAEXH@Z
// INLINE: 007fc2c0 ??4EffectReference@PixelStorm@@QAEAAV01@ABV01@@Z
// INLINE: 007fd020 ??_EEffectReference@PixelStorm@@QAEPAXI@Z
// INLINE: 007fd550 ??1?$Array@VEffectReference@PixelStorm@@@@QAE@XZ
// INLINE: 007fd580 ?ResizeByPointer@?$Array@VEffectReference@PixelStorm@@@@QAEXH@Z
// INLINE: 007b1770 ??1EffectReference@PixelStorm@@QAE@XZ
