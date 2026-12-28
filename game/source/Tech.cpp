// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Tech.cpp - the name is ours, the exe does not give the original one away.
// The base class of tech: switching it on and off, its cost, its recharge time and its effects. The functions are at
// 0x00880090-0x00881287 in the exe.
// Not here: the empty 0x00880270.
#include "Tech.h"
#include "AICoreObject.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "GameMath.h"
#include "OrderFormSrEvent.h"
#include "ReceiverMessage.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayerCalls.h"
#include "TechModel.h"
#include <utility>

namespace sr
{
Adept::ComponentClassData* Tech::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f5871c

// FUNCTION: 00880090 ?UnregisterClass@Tech@sr@@SAXXZ
void Tech::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008800b0 ?SaveNew@Tech@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Tech::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Component::SaveNew(stream, model); }

// Takes the running cost only from the essence that the character has above what other tech holds back, unless he has less than it costs.
// FUNCTION: 008800c0 ?TakeRunningEssence@Tech@sr@@UAEXPAVBiped@2@MM@Z
void Tech::TakeRunningEssence(Biped* owner, float cost, float deltaTime)
{
    double full = owner->GetFullEssence();
    int held = owner->VfB9() + owner->VfB8();
    float missing = (float)(full - held - owner->GetEssence());
    if (cost <= owner->GetEssenceRate() && missing < 0.5f)
        return;
    owner->UseEssence((float)((double)cost * deltaTime), true, false);
}

// FUNCTION: 00880180 ?Vf17@Tech@sr@@UAEXXZ
void Tech::Vf17() {}

// Whether the tech has recharged.
// FUNCTION: 00880190 ?CanSwitchOn@Tech@sr@@UAE_NXZ
bool Tech::CanSwitchOn()
{
    return m_rechargeTime == 0.0f;
}

// Whether the tech has been on long enough to be switched off again.
// FUNCTION: 008801b0 ?CanSwitchOff@Tech@sr@@UAE_NXZ
bool Tech::CanSwitchOff()
{
    return m_offTime == 0.0f;
}

// Switches a tech on when it is off and off when it is on.
// FUNCTION: 008801d0 ?Toggle@Tech@sr@@UAEXH@Z
void Tech::Toggle(int unknown)
{
    if (m_isOn && CanSwitchOff())
        SwitchOffAndRecharge(unknown);
    else if (!m_isOn && CanSwitchOn())
        SwitchOn(unknown);
}

// FUNCTION: 00880230 ?SetOn@Tech@sr@@UAEX_NH@Z
void Tech::SetOn(bool isOn, int unknown)
{
    if (isOn != m_isOn)
    {
        if (isOn)
        {
            SwitchOn(unknown);
            return;
        }
        SwitchOffAndRecharge(unknown);
    }
}

// FUNCTION: 00880280 ?OnObjectDead@Tech@sr@@UAEXPAVObject@2@@Z
void Tech::OnObjectDead(Object* object) {}

// FUNCTION: 00880290 ?OnObjectRemoved@Tech@sr@@UAEXPAVObject@2@@Z
void Tech::OnObjectRemoved(Object* object) {}

// FUNCTION: 008802a0 ?Load@Tech@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Tech::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Equipment::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 008802d0 ?Save@Tech@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Tech::Save(IO::Stream* stream, ErrorList* errors) { Equipment::Save(stream, errors); }

// Switches the tech off, if it is on; it has to recharge then.
// FUNCTION: 008802e0 ?Stop@Tech@sr@@UAEXXZ
void Tech::Stop()
{
    if (m_isOn)
        SwitchOffAndRecharge(0);
}

// FUNCTION: 00880300 ?SetOwner@Tech@sr@@UAEXPBVBiped@2@@Z
void Tech::SetOwner(const Biped* owner) { m_owner = owner; }

// Is called with each step: starts the lasting effect, counts the times down and takes the running cost.
// FUNCTION: 00880320 ?Update@Tech@sr@@UAEXM@Z
void Tech::Update(float deltaTime)
{
    TechModel* model = GetModel();
    Biped* owner = (Biped*)m_owner.LookUp();
    if (!m_lastingEffect.GetHandle().LookUp() && !m_lastingEffect.IsWaiting() && (m_isOn || model->m_unknown7C))
    {
        const ResourceId& effect = model->m_lastingEffect;
        if (!(effect == g_noResource))
        {
            const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, &m_lastingEffect, 0,
                                                           CreateSrEvent);
            order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
            order->m_team = owner->GetTeam();
            order->Submit();
        }
    }
    if (m_rechargeTime != 0.0f)
    {
        m_rechargeTime -= deltaTime;
        float left = m_rechargeTime;
        if (left < 0.0f)
            left = 0.0f;
        m_rechargeTime = left;
    }
    if (m_offTime != 0.0f)
    {
        m_offTime -= deltaTime;
        float left = 0.0f;
        if (!(m_offTime < 0.0f))
            left = m_offTime;
        m_offTime = left;
    }
    bool canUse = owner->CanUseTech(GetNumber());
    if (m_isOn)
    {
        float cost = model->m_runningEssenceCost;
        if (cost != 0.0f)
        {
            TakeRunningEssence(owner, cost, deltaTime);
            return;
        }
    }
    if (canUse)
    {
        float cost = model->m_runningEssenceCostOff;
        if (cost != 0.0f)
            TakeRunningEssence(owner, cost, deltaTime);
    }
}

// Tells the AI that it was used, too.
// FUNCTION: 00880600 ?SwitchOn@Tech@sr@@UAEXH@Z
void Tech::SwitchOn(int unknown)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (!owner->IsControlledHere())
        return;
    StartEffect(owner);
    ShowScreenEffect();
    m_isOn = true;
    TechModel* model = GetModelByCall();
    m_rechargeTime = model->m_rechargeTime;
    m_offTime = model->m_unknown9C;
    int number = GetNumber();
    Adept::ReceiverDataMessageOf<std::pair<unsigned short, int> > message(24, 0, 0, std::pair<unsigned short, int>(owner->GetHandleIndex(), number));
    Adept::SendToListeners(&message, Adept::AICoreObject::s_class);
}

// Only the player at this machine sees it.
// FUNCTION: 008806f0 ?ShowScreenEffect@Tech@sr@@UAEXXZ
void Tech::ShowScreenEffect()
{
    TechModel* model = GetModel();
    Biped* owner = (Biped*)m_owner.LookUp();
    const ObjectHandle<srPlayer>& player = owner->GetPlayer();
    srPlayer* user = player.LookUp();
    if (user && user->IsHuman() && model->m_screenEffect != g_noResource)
    {
        HUDElement* element = m_screenEffect.Get();
        if (!element)
        {
            element = ((HudRendererCalls*)g_hudRenderer)->CreateElement(model->m_screenEffect, user);
            m_screenEffect = element;
            element->SetVisible(false);
        }
        if (!((HUDElementCalls*)element)->IsInScreen())
        {
            srPlayer* human = player.Get();
            if (human && human->IsHuman())
                ((humanPlayerCalls*)human)->AddScreenElement(element);
        }
        element->SetVisible(true);
    }
}

// Hides the picture that the tech shows on the screen and, for a human player, takes it off their screen.
// FUNCTION: 00880870 ?HideScreenEffect@Tech@sr@@UAEXXZ
void Tech::HideScreenEffect()
{
    HUDElement* element = m_screenEffect.LookUp();
    if (element)
    {
        element->SetVisible(false);
        srPlayer* player = ((Biped*)m_owner.Get())->GetPlayer().Get();
        if (player && player->IsHuman())
            ((humanPlayerCalls*)player)->RemoveScreenElement(element);
    }
}

// Switches a tech off, starts its recharge time and plays its end effect.
// FUNCTION: 00880900 ?SwitchOffAndRecharge@Tech@sr@@UAEXH@Z
void Tech::SwitchOffAndRecharge(int unknown)
{
    if (m_isOn)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (owner->IsControlledHere())
        {
            m_rechargeTime = GetModelByCall()->m_rechargeTime;
            EndEffect(owner);
            HideScreenEffect();
            m_isOn = false;
        }
    }
}

// Ends the effect of a tech item on this machine: plays the end effect, hides the screen effect and clears its mark.
// FUNCTION: 00880960 ?SwitchOff@Tech@sr@@UAEXH@Z
void Tech::SwitchOff(int unknown)
{
    if (m_isOn)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (owner->IsControlledHere())
        {
            EndEffect(owner);
            HideScreenEffect();
            m_isOn = false;
        }
    }
}

// As the player sees it.
// FUNCTION: 008809b0 ?GetDisplayName@Tech@sr@@QAEPB_WXZ
const wchar_t* Tech::GetDisplayName() { return GetModel()->m_name.GetText(); }

// Tells how far a tech is recharged, for the display.
// FUNCTION: 00880a10 ?GetRechargeProgress@Tech@sr@@QAEMXZ
float Tech::GetRechargeProgress()
{
    TechModel* model = GetModel();
    double progress;
    if (m_isOn)
        progress = 0.0;
    else
        progress = 1.0 - (model->m_rechargeTime != 0.0f ? (double)m_rechargeTime / model->m_rechargeTime : 0.0);
    return (float)progress;
}

// Plays the start effect of a tech at the character.
// FUNCTION: 00880ac0 ?StartEffect@Tech@sr@@UAEXPAVBiped@2@@Z
void Tech::StartEffect(Biped* owner)
{
    TechModel* model = GetModel();
    if (owner && !(model->m_startEffect == g_noResource))
    {
        const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
        OrderFormsrEvent* order = new OrderFormsrEvent(model->m_startEffect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0,
                                                       CreateSrEvent);
        order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
        order->m_team = owner->GetTeam();
        order->Submit();
    }
}

// Plays the end effect of a tech at the character.
// FUNCTION: 00880c00 ?EndEffect@Tech@sr@@UAEXPAVBiped@2@@Z
void Tech::EndEffect(Biped* owner)
{
    TechModel* model = GetModel();
    m_lastingEffect.Stop(false);
    if (owner)
    {
        const ResourceId& effect = model->m_endEffect;
        if (!(effect == g_noResource))
        {
            const Matrix4x3& place = owner->GetElement()->GetWorldPlace();
            OrderFormsrEvent* order = new OrderFormsrEvent(effect, owner->GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
            order->SetAttachments((Node*)owner->GetCell(), owner, owner, 0, 0, 0, 0, true, 0);
            order->m_team = owner->GetTeam();
            order->Submit();
        }
    }
}

// Shows the effects only when this machine does not decide for the character; the other one has done it already.
// FUNCTION: 00880d50 ?SetOnFromNetwork@Tech@sr@@UAEX_NH@Z
void Tech::SetOnFromNetwork(bool isOn, int unknown)
{
    if (isOn)
    {
        if (!m_isOn)
        {
            Biped* owner = (Biped*)m_owner.Get();
            if (!owner->IsControlledHere())
                StartEffect(owner);
            m_isOn = true;
        }
    }
    else if (m_isOn)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (!owner->IsControlledHere())
            EndEffect(owner);
        m_isOn = false;
    }
}

// The essence that the character cannot use as long as he has the tech.
// FUNCTION: 00880dc0 ?GetEssenceCost@Tech@sr@@QAEHXZ
int Tech::GetEssenceCost()
{
    TechModel* model = GetModel();
    return model->m_essenceCost.Get(model->GetId().m_low);
}

// FUNCTION: 00880e20 ??1Tech@sr@@UAE@XZ
// FUNCTION: 00880f90 ??_GTech@sr@@UAEPAXI@Z
Tech::~Tech()
{
    m_lastingEffect.Stop(true);
    HUDElement* element = m_screenEffect.LookUp();
    if (element)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (((HUDElementCalls*)element)->IsInScreen())
        {
            srPlayer* player = owner->GetPlayer().Get();
            if (player && player->IsHuman())
                ((humanPlayerCalls*)player)->RemoveScreenElement(element);
        }
        element->Release();
    }
}

// FUNCTION: 00880f50 ??0Tech@sr@@QAE@PAVClassData@@@Z
Tech::Tech(ClassData* classData) : Equipment(classData)
{
    m_isOn = false;
    m_rechargeTime = 0.0f;
    m_offTime = 0.0f;
}

// FUNCTION: 00880fc0 ?Create@Tech@sr@@SAPAXW4HandlePool@@@Z
void* Tech::Create(HandlePool pool) { return new (pool) Tech(s_class); }

// FUNCTION: 00881020 ?RegisterClass@Tech@sr@@SAXXZ
void Tech::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Tech", Equipment::s_class, kClassGroupShadowrun, 65, 0, s_versions, 0, 0,
                                           Create);
}

// Forgets the objects that are not in the list and adds the new ones.
// FUNCTION: 00881120 ?SetObjects@Tech@sr@@UAEXAAV?$ObjectList@VObject@sr@@@@@Z
void Tech::SetObjects(ObjectList<Object>& objects)
{
    ObjectList<Object> own;
    CollectObjects(&own);
    ObjectList<Object>::Iterator i(objects);
    for (Object* object = i.Get(); object; object = i.Get())
    {
        ++i;
        bool isKnown = false;
        ObjectList<Object>::Iterator j(own);
        for (Object* other = j.Get(); other; other = j.Get())
        {
            ++j;
            if (other == object)
            {
                own -= other;
                isKnown = true;
                break;
            }
        }
        if (!isKnown)
            ForgetObject(object);
    }
    ObjectList<Object>::Iterator k(own);
    for (Object* object = k.Get(); object; object = k.Get())
    {
        ++k;
        AddObject(object);
    }
}
}
