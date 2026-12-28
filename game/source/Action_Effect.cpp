// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Effect.cpp - the name is ours, the exe does not give the original one away.
// Script action: starts and stops effects, and switches emitters of effects on and off.
// The functions are at 0x00828c60-0x0082a55f in the exe.
#include "Action_Effect.h"
#include "ErrorList.h"
#include "AIEntity.h"
#include "Condition_Effect.h"
#include "Entity.h"
#include "MoverAI.h"
#include "SrEmitter.h"
#include "SrEvent.h"
#include "SrObject.h"
#include "World.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Effect::s_class;

static unsigned short s_versions[] = { 0, 2 };                         // 0x01103968

// FUNCTION: 00828ca0 ?UnregisterClass@Action_Effect@sr@@SAXXZ
void Action_Effect::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00829180 ??0Action_Effect@sr@@QAE@PAVClassData@@@Z
Action_Effect::Action_Effect(ClassData* classData) : gaia::Action(classData)
{
    m_model = g_noResource;
    m_hasStarted = false;
}

// FUNCTION: 00829230 ??1Action_Effect@sr@@UAE@XZ
// FUNCTION: 008295f0 ??_GAction_Effect@sr@@UAEPAXI@Z
Action_Effect::~Action_Effect() {}

// Loads the settings of the script action for effects.
// FUNCTION: 008292f0 ?Load@Action_Effect@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Effect::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(2))
            m_kind = kStart;
        else
            IO::Read(stream, m_kind);
        IO::Read(stream, m_model);
        IO::Read(stream, m_part);
        IO::ReadPlace(stream, m_place);
        IO::Read(stream, m_unknown90);
        IO::Read(stream, m_name);
        IO::Read(stream, m_waitsForEnd);
        IO::Read(stream, m_hasStarted);
    }
}

// Saves the settings of the script action for effects.
// FUNCTION: 008293d0 ?Save@Action_Effect@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Effect::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_model);
        IO::Write(stream, m_part);
        IO::WritePlace(stream, m_place);
        IO::Write(stream, m_unknown90);
        IO::Write(stream, m_name);
        IO::Write(stream, m_waitsForEnd);
        IO::Write(stream, m_hasStarted);
    }
}

// FUNCTION: 008295c0 ?Create@Action_Effect@sr@@SAPAXW4HandlePool@@@Z
void* Action_Effect::Create(HandlePool pool) { return new (pool) Action_Effect(s_class); }

// FUNCTION: 00829740 ?RegisterClass@Action_Effect@sr@@SAXXZ
void Action_Effect::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Effect", Action::s_class, kClassGroupShadowrun, 323, 2, s_versions, Create, 0, 0);
}

// Notes the effect that has started, also under its name when it has one.
// FUNCTION: 00829ef0 ?SetEffect@Action_Effect@sr@@AAEXPAVNode@@@Z
void Action_Effect::SetEffect(Node* effect)
{
    m_effect = (gaia::AI*)effect;
    m_order = 0;
    if (!m_name.IsBlank())
        (*Condition_Effect::s_effects)[m_name] = EffectHandle((gaia::AI*)effect);
}

// Gets the finished effect from the order.
// FUNCTION: 00829f40 ?OnEffectReady@Action_Effect@sr@@CA_NPAVOrderFormsrEvent@2@PAVNode@@PAX@Z
bool Action_Effect::OnEffectReady(OrderFormsrEvent* order, Node* object, void* context)
{
    bool isWanted = OrderFormsrEvent::SetUpEvent(order, object, context);
    ((Action_Effect*)context)->SetEffect(object);
    return isWanted;
}

// Orders the effect for an object, on the joint or marker with the given name if there is one. OnEffectReady gets it.
// FUNCTION: 00829f70 ?StartOnObject@Action_Effect@sr@@AAEXPAVEntity@Adept@@@Z
void Action_Effect::StartOnObject(Adept::Entity* object)
{
    MaterialId material;
    if (object->IsA(Havok::Collidable::s_class))
        material = ((Havok::Collidable*)object)->GetMaterial();
    OrderFormsrEvent* order = new OrderFormsrEvent(m_model, material, 3, 0, 0, 0, 0, OrderFormsrEvent::SetUpEvent);
    order->AttachToObject(object, object, m_unknown90, 0);
    order->SetTeam(object->GetTeam());
    if (!m_part.IsBlank())
        order->SetPart(((Object*)object)->FindMarker(m_part));
    order->SetCallback(OnEffectReady, this);
    order->Submit();
    m_order = order;
    m_hasStarted = true;
}

// Orders the effect for the chosen place in the level.
// FUNCTION: 0082a0c0 ?StartAtPlace@Action_Effect@sr@@AAEXXZ
void Action_Effect::StartAtPlace()
{
    Matrix4x3 result;
    Matrix4x3 place = m_place.GetTransform(result, GetOwner().LookUp());
    OrderFormsrEvent* order = new OrderFormsrEvent(m_model, MaterialId(), 3, 0, &place, 0, 0, OrderFormsrEvent::SetUpEvent);
    order->SetAttachments(g_physicsWorld->GetMainCell().LookUp(), 0, 0, 0, 0, 0, 0, true, 0);
    TeamId team(TeamId::kNoTeam);
    order->SetTeam(team);
    order->SetCallback(OnEffectReady, this);
    order->Submit();
    m_order = order;
    m_hasStarted = true;
}

// Mission script action for effects: starts one on the chosen characters, on an object or at a place, stops the one with the given
// name, or switches an emitter on or off.
// FUNCTION: 0082a300 ?FinishStep@Action_Effect@sr@@UAEXXZ
void Action_Effect::FinishStep()
{
    Action::FinishStep();
    if (m_isDone)
        return;
    if (m_kind == kSwitchEmitterOn)
    {
        srEmitter* emitter = (srEmitter*)GetTarget();
        emitter->SetActive(true);
    }
    else if (m_kind == kSwitchEmitterOff)
    {
        srEmitter* emitter = (srEmitter*)GetTarget();
        emitter->SetActive(false);
    }
    else if (m_kind == kStart)
    {
        if (m_hasStarted)
        {
            if (m_order)
            {
                m_isDone = false;
                return;
            }
            if (m_effect.Get())
            {
                m_isDone = !m_waitsForEnd;
                return;
            }
        }
        else if (m_model != g_noResource)
        {
            if (m_target.IsBlank())
            {
                StartAtPlace();
                return;
            }
            if (GetTargetKind() == gaia::kValueObject)
            {
                StartOnObject((Adept::Entity*)GetTarget());
                return;
            }
            ObjectList<gaia::AI> characters;
            CollectCharacters(characters);
            ObjectList<gaia::AI>::Iterator i(characters);
            while (gaia::AI* character = i.Get())
            {
                ++i;
                if (character->IsA(gaia::MoverAI::s_class))
                    StartOnObject(((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().Get());
            }
            return;
        }
    }
    else if (m_kind == kStop)
    {
        NamedEffects::Result effect;
        if (!m_name.IsBlank())
        {
            effect = Condition_Effect::s_effects->Find(m_name);
            if (!effect.IsAtEnd())
            {
                Node* object = (Node*)effect.GetValue().Get();
                if (object && object->IsA(srEvent::s_class))
                    ((srEvent*)object)->Condemn();
            }
        }
    }
    else
        return;
    m_isDone = true;
}
}

// The exe has a copy of each of these small functions of the containers.
// INLINE: 00828d10 ?_Isnil@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00828d50 ?_Rmost@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00828d80 ?_Color@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00828dc0 ?_Root@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IBEAAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@XZ
// INLINE: 00828dd0 ?_Rrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00828e30 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 00828e60 ?_Max@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00828e80 ?_Min@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@KAPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@PAU342@@Z
// INLINE: 00828f40 ?IsAtEnd@Result@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QBE_NXZ
// INLINE: 00828fa0 ?_Lbound@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@ABVSharedWString@@@Z
// INLINE: 00829020 ?_Lrotate@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAEXPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 00829080 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 008290e0 ?_Inc@const_iterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 008294d0 ?lower_bound@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 008294f0 ??0?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@QAE@ABVSharedWString@@ABV?$ObjectHandle@VAI@gaia@@@@@Z
// INLINE: 00829540 ?allocate@?$HeapAllocator@U_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@@@QAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@I@Z
// INLINE: 00829590 ??0?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@QAE@ABU01@@Z
// INLINE: 00829650 ?find@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABVSharedWString@@@Z
// INLINE: 008296f0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@2@D@Z
// INLINE: 00829840 ??0Result@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAE@PAV?$map@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@@std@@ABVSharedWString@@@Z
// INLINE: 00829880 ?_Buynode@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@2@D@Z
// INLINE: 00829910 ?Find@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAE?AVResult@1@ABVSharedWString@@@Z
// INLINE: 00829950 ?_Insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@2@@Z
// INLINE: 00829b40 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@2@@Z
// INLINE: 00829c50 ?insert@?$_Tree@V?$_Tmap_traits@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@2@@Z
// INLINE: 00829df0 ??A?$map@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@U?$less@VSharedWString@@@std@@V?$HeapAllocator@U?$pair@$$CBVSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VAI@gaia@@@@ABVSharedWString@@@Z
// INLINE: 00829470 ??0Result@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAE@XZ
// INLINE: 00829620 ??4Result@?$LookupMap@VSharedWString@@V?$ObjectHandle@VAI@gaia@@@@@@QAEAAV01@ABV01@@Z
