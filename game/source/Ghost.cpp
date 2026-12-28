// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Ghost.cpp - the name is ours, the exe does not give the original one away.
// The magic that turns the character to smoke.
// The functions are at 0x00868d70-0x00869877 in the exe.
// Not here: the empty 0x00868e40 and small copies of functions of other classes.
#include "Ghost.h"
#include "AdeptJointElement.h"
#include "ClassData.h"
#include "ErrorList.h"
#include "GhostModel.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "Stream.h"
#include "WeaponAnimCalls.h"

namespace sr
{
Adept::ComponentClassData* Ghost::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f5788c

// FUNCTION: 00868d70 ?UnregisterClass@Ghost@sr@@SAXXZ
void Ghost::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00868d90 ??0Ghost@sr@@QAE@PAVClassData@@@Z
Ghost::Ghost(ClassData* classData) : Magic(classData)
{
    m_strength = 0.0f;
    m_isFading = false;
    m_time = 0.0f;
}

// FUNCTION: 00868dd0 ?IsLasting@Ghost@sr@@UAE_NXZ
bool Ghost::IsLasting() { return true; }

// FUNCTION: 00868de0 ?Create@Ghost@sr@@SAPAXW4HandlePool@@@Z
void* Ghost::Create(HandlePool pool) { return new (pool) Ghost(s_class); }

// FUNCTION: 00868e30 ?SaveNew@Ghost@sr@@SAXPAVStream@IO@@PBVComponentModel@Adept@@@Z
void Ghost::SaveNew(IO::Stream* stream, const Adept::ComponentModel* model) { Magic::SaveNew(stream, model); }

// Shows the casting for a character that another machine controls.
// FUNCTION: 00868e50 ?StartCastFromNetwork@Ghost@sr@@UAEXXZ
void Ghost::StartCastFromNetwork()
{
    Magic::StartCastFromNetwork();
    m_state = kCasting;
}

// FUNCTION: 00868f10 ?Load@Ghost@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Ghost::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { Magic::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00868f40 ?Save@Ghost@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Ghost::Save(IO::Stream* stream, ErrorList* errors) { Magic::Save(stream, errors); }

// FUNCTION: 00868fa0 ?RegisterClass@Ghost@sr@@SAXXZ
void Ghost::RegisterClass()
{
    s_class = new Adept::ComponentClassData(L"sr::Ghost", Magic::s_class, kClassGroupShadowrun, 117, 0, s_versions, 0, 0,
                                           Create);
}

// FUNCTION: 008690a0 ??1Ghost@sr@@UAE@XZ
// FUNCTION: 00869550 ??_GGhost@sr@@UAEPAXI@Z
Ghost::~Ghost()
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (owner)
        owner->SetUnknown984IfHere(0.0f);
}

// Tells whether the smoke magic is being cast or active.
// FUNCTION: 00869140 ?IsInUse@Ghost@sr@@QAE_NXZ
bool Ghost::IsInUse()
{
    GetModel();
    switch (m_state)
    {
    case kCasting:
    case kCast:
    case kActive:
        return true;
    case kRecharging:
    case kReady:
        return false;
    }
    return false;
}

// Uses the smoke magic; the character stops zooming and shooting.
// FUNCTION: 008691a0 ?Use@Ghost@sr@@UAEXABUVec3@@@Z
void Ghost::Use(const Vec3& target)
{
    Magic::Use(target);
    Biped* owner = (Biped*)m_owner.LookUp();
    owner->StopZoom();
    owner->StopReload();
}

static bool HasWeaponInHand(Biped* owner)
{
    const ObjectHandle<Weapon>* weapon = owner->GetWeaponInHand();
    if (weapon == 0 || weapon->Get() == 0)
        return false;
    return true;
}

// Brings his weapon back, when the running cost is paid.
// FUNCTION: 00869210 ?Finish@Ghost@sr@@UAEXXZ
void Ghost::Finish()
{
    if (!(m_paidTime <= 0.0f))
        return;
    if (m_state == kCasting)
        return;
    if (m_state != kReady && m_state != kRecharging)
    {
        Biped* owner = (Biped*)m_owner.Get();
        if (!HasWeaponInHand(owner))
            owner->SelectPreviousWeapon(1);
        else
        {
            WeaponAnimCalls* outside = (WeaponAnimCalls*)owner->GetWeaponAnimation().Get();
            WeaponAnimCalls* inside = (WeaponAnimCalls*)owner->GetInsideWeaponAnimation().Get();
            outside->PlayOverlay(13);
            if (inside)
                inside->PlayOverlay(13);
        }
    }
    Magic::Finish();
}

// Makes the character solid again and stops the magic with its effects.
// FUNCTION: 008692d0 ?Stop@Ghost@sr@@UAEXXZ
void Ghost::Stop()
{
    Biped* owner = (Biped*)m_owner.LookUp();
    owner->SetUnknown984IfHere(0.0f);
    owner->GetElementHandle().LookUp()->ClearUnknown270();
    Magic::Stop();
}

// Breaks the smoke magic off and resets the character.
// FUNCTION: 00869380 ?FinishFromNetwork@Ghost@sr@@UAEX_N@Z
void Ghost::FinishFromNetwork(bool isCostReturned)
{
    Biped* owner = (Biped*)m_owner.LookUp();
    if (!HasWeaponInHand(owner))
        owner->SelectPreviousWeapon(1);
    else if (m_state != kReady && m_state != kRecharging)
    {
        WeaponAnimCalls* outside = (WeaponAnimCalls*)owner->GetWeaponAnimation().Get();
        outside->PlayOverlay(13);
    }
    Magic::FinishFromNetwork(isCostReturned);
    m_state = kRecharging;
    SetTime(GetModel()->m_rechargeTime);
}

// Carries out the pending cast of the smoke magic.
// FUNCTION: 00869490 ?ActPending@Ghost@sr@@UAEXXZ
void Ghost::ActPending()
{
    Magic::ActPending();
    m_owner.LookUp();
}

// Returns how strongly the smoke shows from the time that is left.
// FUNCTION: 008694d0 ?GetFadeTimeLeft@Ghost@sr@@AAEMXZ
float Ghost::GetFadeTimeLeft()
{
    GhostModel* model = ((const NodeReference<GhostModel>&)m_model).Get();
    return m_timeLeft.Get() - (model->m_rechargeTime - model->m_fadeTime);
}

// Fades the character out while he casts and in again at the end, and gives the smoke his color and health.
// FUNCTION: 00869580 ?Update@Ghost@sr@@UAEXM@Z
void Ghost::Update(float deltaTime)
{
    GhostModel* model = ((const NodeReference<GhostModel>&)m_model).Get();
    Biped* owner = (Biped*)m_owner.LookUp();
    switch (m_state)
    {
    case kCasting:
        m_strength = (float)(1.0 - m_timeLeft.Get() / model->m_castTime);
        break;
    case kCast:
    case kActive:
    {
        float time = m_time + deltaTime;
        m_strength = 1.0f;
        m_time = time;
        if (time >= 1.0f)
        {
            m_time = (float)(time - 1.0);
            srPlayer* player = owner->GetPlayer().Get();
            if (player && player->Vf13())
                player->Vf34(12);
        }
        break;
    }
    case kRecharging:
    {
        float timeLeft = GetFadeTimeLeft();
        float strength;
        if (timeLeft > 0.0f)
        {
            strength = timeLeft / model->m_fadeTime;
            m_isFading = true;
        }
        else
        {
            strength = 0.0f;
            m_isFading = true;
        }
        m_strength = strength;
        if (owner->IsControlledHere())
            StopLasting();
        break;
    }
    case kReady:
    {
        float strength = 0.0f;
        m_isFading = false;
        m_strength = strength;
        if (owner->IsControlledHere())
            StopLasting();
        break;
    }
    }
    owner->SetUnknown984IfHere(m_strength);
    PixelStorm::Event* effect = m_lastingEffect1.GetHandle().LookUp();
    if (effect)
    {
        const Vec4& color = owner->GetColor();
        double health = owner->Vf48();
        float share = (float)(health / owner->Vf3F());
        float used;
        if (share < 0.0f)
            used = 0.0f;
        else if (share > 1.0f)
            used = 1.0f;
        else
            used = share;
        effect->SetShare(used);
        effect->SetRed(color.x);
        effect->SetGreen(color.y);
        effect->SetBlue(color.z);
    }
    if (owner->GetUnknown984() > (double)0.05f)
        owner->StopAllTech(0);
    Magic::Update(deltaTime);
}
}
