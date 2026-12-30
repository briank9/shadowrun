// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrWeaponFire.cpp - the name is ours, the exe does not give the original one away.
// Shots and strikes of a weapon, the effects of its animations and its zoom. The functions are at 0x0088e610-0x00899880 in the
// exe, between those of SrWeapon.cpp.
#include "SrWeapon.h"
#include "AdeptEventSite.h"
#include "AdeptJointElement.h"
#include "AdeptPlayer.h"
#include "BipedModel.h"
#include "ChannelData.h"
#include "Dialogue.h"
#include "ErrorList.h"
#include "OrderFormSrEvent.h"
#include "ProjectileModel.h"
#include "SrBiped.h"
#include "SrComponents.h"
#include "SrHud.h"
#include "SrPlayer.h"
#include "WeaponModel.h"
#include "WeaponUpdate.h"
#include "WeaponUse.h"

namespace sr
{
// The events in an animation. See Object::HandleAnimationEvent.
enum
{
    kEventRefreshEffect  = 1,
    kEventStopEffect     = 2,
    kEventSay            = 3,
    kEventEffectAtJoint  = 4,
    kEventEffectAtMarker = 5
};

// An animation of the model for the first person view starts or stops an effect there or lets the character say something.
// ORIGINAL BUG: the checks of the numbers never reject one, a number cannot be below 0 and above the end.
// FUNCTION: 0088e610 ?OnInsideAnimationEvent@Weapon@sr@@QAEXABUClipEvent@FasaAnim@@@Z
void Weapon::OnInsideAnimationEvent(const FasaAnim::ClipEvent& event)
{
    int kind = event.m_kind;
    if (kind == kEventEffectAtJoint || kind == kEventEffectAtMarker)
    {
        ResourceId effect = *(const ResourceId*)event.m_unknown30;
        if (effect == g_noResource)
            return;
        Adept::JointElement* joint = 0;
        Adept::Site* marker = 0;
        if (kind == kEventEffectAtJoint)
        {
            int part = event.m_bone;
            if (part < 0 && part >= m_insideJoints.GetSize())
                return;
            joint = m_insideJoints[part];
        }
        else
        {
            int part = event.m_bone - m_insideJoints.GetSize();
            if (part < 0 && part >= m_insideMarkers.GetSize())
                return;
            marker = m_insideMarkers[part];
        }
        Matrix4x3 place;
        place.SetRotation((const Quaternion&)event.m_unknown00);
        place.position = Vec3((const Vec3&)event.m_unknown10);
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments(0, this, this, 0, 0, marker, joint, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    else if (kind == kEventRefreshEffect)
    {
        int part = event.m_bone - m_insideJoints.GetSize();
        if (part < 0 && part >= m_insideMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_insideMarkers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (!running && *(const ResourceId*)&marker->m_unknown50 != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(*(const ResourceId*)&marker->m_unknown50, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, marker, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
    }
    else if (kind == kEventStopEffect)
    {
        int part = event.m_bone - m_insideJoints.GetSize();
        if (part < 0 && part >= m_insideMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_insideMarkers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (running && running->IsEndless())
        {
            running->Stop();
            marker->m_isRunning = false;
        }
    }
    else if (kind == kEventSay)
    {
        int part = event.m_bone - m_insideJoints.GetSize();
        if (part < 0 && part >= m_insideMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_insideMarkers[part];
        Biped* holder = m_holder.Get();
        unsigned line = event.m_unknown28;
        if (holder && (!marker->m_hasUnknown50 || line != marker->m_unknown50))
        {
            marker->m_unknown50 = line;
            GetDialogue()->Say(line, holder, 0, -1, 0, -1, 0, 0, 0, L"", 0);
        }
        marker->m_hasUnknown50 = true;
    }
}

// The same for the model of the other size.
// ORIGINAL BUG: the same checks as above.
// FUNCTION: 0088eb60 ?OnOutsideAnimationEvent@Weapon@sr@@QAEXABUClipEvent@FasaAnim@@@Z
void Weapon::OnOutsideAnimationEvent(const FasaAnim::ClipEvent& event)
{
    int kind = event.m_kind;
    if (kind == kEventEffectAtJoint || kind == kEventEffectAtMarker)
    {
        ResourceId effect = *(const ResourceId*)event.m_unknown30;
        if (effect == g_noResource)
            return;
        Adept::JointElement* joint = 0;
        Adept::Site* marker = 0;
        if (kind == kEventEffectAtJoint)
        {
            int part = event.m_bone;
            if (part < 0 && part >= m_otherJoints.GetSize())
                return;
            joint = m_otherJoints[part];
        }
        else
        {
            int part = event.m_bone - m_otherJoints.GetSize();
            if (part < 0 && part >= m_otherMarkers.GetSize())
                return;
            marker = m_otherMarkers[part];
        }
        Matrix4x3 place;
        place.SetRotation((const Quaternion&)event.m_unknown00);
        place.position = Vec3((const Vec3&)event.m_unknown10);
        OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
        order->SetAttachments(0, this, this, marker, joint, 0, 0, true, 0);
        order->m_team = GetTeam();
        order->Submit();
    }
    else if (kind == kEventRefreshEffect)
    {
        int part = event.m_bone - m_otherJoints.GetSize();
        if (part < 0 && part >= m_otherMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_otherMarkers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (!running && *(const ResourceId*)&marker->m_unknown50 != g_noResource)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(*(const ResourceId*)&marker->m_unknown50, GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, marker, 0, 0, 0, true, 0);
            order->m_team = GetTeam();
            order->Submit();
        }
    }
    else if (kind == kEventStopEffect)
    {
        int part = event.m_bone - m_otherJoints.GetSize();
        if (part < 0 && part >= m_otherMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_otherMarkers[part];
        PixelStorm::Event* running = marker->m_effect.Get();
        marker->m_isRefreshed = true;
        if (running && running->IsEndless())
        {
            running->Stop();
            marker->m_isRunning = false;
        }
    }
    else if (kind == kEventSay)
    {
        int part = event.m_bone - m_otherJoints.GetSize();
        if (part < 0 && part >= m_otherMarkers.GetSize())
            return;
        Adept::EventSite* marker = (Adept::EventSite*)m_otherMarkers[part];
        Biped* holder = m_holder.Get();
        unsigned line = event.m_unknown28;
        if (holder && (!marker->m_hasUnknown50 || line != marker->m_unknown50))
        {
            marker->m_unknown50 = line;
            GetDialogue()->Say(line, holder, 0, -1, 0, -1, 0, 0, 0, L"", 0);
        }
        marker->m_hasUnknown50 = true;
    }
}

__forceinline void Weapon::TellAmmo(int rounds, WeaponModel* model)
{
    Biped* holder = m_holder.Get();
    if (!holder)
        return;
    srPlayer* player = holder->GetPlayer().Get();
    if (!player || !player->IsHuman())
        return;
    HUDWindow* window = ((humanPlayer*)player)->GetWindow().Get();
    if (!window)
        return;
    SharedWString text;
    if (rounds == 1)
        Format(text, window->GetOneRoundText().GetText(), rounds, model->m_name.GetText());
    else
        Format(text, window->GetRoundsText().GetText(), rounds, model->m_name.GetText());
    window->AddMessageSimple(0, text, false, -1.0);
}

// Puts rounds into the reserve. False when there was no room for a single one.
// FUNCTION: 008908c0 ?AddAmmo@Weapon@sr@@QAE_NH_N@Z
bool Weapon::AddAmmo(int rounds, bool tellsPlayer)
{
    WeaponModel* model = GetWeaponModel();
    if (tellsPlayer && !(model->m_unknown488 == g_noResource))
    {
        Biped* holder = m_holder.Get();
        if (holder)
        {
            OrderFormsrEvent* order = new OrderFormsrEvent(model->m_unknown488, holder->GetMaterial(), (HandlePool)3, 0, 0, 0, 0, CreateSrEvent);
            order->SetAttachments(0, this, this, 0, 0, 0, 0, true, 0);
            order->Submit();
        }
    }
    Ammo* ammo = GetAmmo();
    if (ammo)
    {
        int numTaken = ammo->AddReserve(rounds);
        if (numTaken)
        {
            if (tellsPlayer)
                TellAmmo(numTaken, model);
            return true;
        }
    }
    return false;
}

// Reads two values of the projectile of a weapon once, for aiming.
// FUNCTION: 008952f0 ?LoadProjectileValues@Weapon@sr@@QAEXXZ
void Weapon::LoadProjectileValues()
{
    if (!m_hasProjectileValues)
    {
        WeaponModel* model = GetWeaponModelByCall();
        m_projectileValues.m_low = 0.0f;
        m_projectileValues.m_high = 0.0f;
        if (!(model->m_unknown4B0 == g_noResource))
        {
            ErrorList errors;
            ProjectileModel* projectile = (ProjectileModel*)Adept::ComponentModel::GetShared(model->m_unknown4B0, &errors);
            m_projectileValues.m_low = projectile->m_unknown3DC;
            m_projectileValues.m_high = projectile->m_unknown3D8;
        }
        m_hasProjectileValues = true;
    }
}

// Whether there is no effect. The caller has read the first half of the number for it before.
static inline bool IsNothing(const ResourceId& effect, int none) { return effect.m_low == none && effect.m_high == g_noResource.m_high; }

// A blow with the weapon: forgets whom the last one hit and plays the effect, of the character or of the weapon.
// FUNCTION: 00895eb0 ?StartStrike@Weapon@sr@@QAEXH@Z
void Weapon::StartStrike(int strike)
{
    WeaponModel* model = GetWeaponModel();
    Biped* holder = m_holder.LookUp();
    if (!holder)
        return;
    BipedModel* holderModel = holder->GetBipedModel();
    if (model->m_kind == 4)
        GetDialogue()->Say(17, holder, 0, -1, holderModel->m_race, -1, 0, 19, 0, L"", 0);
    m_showsStrikeOnSurface = true;
    m_struckObjects.clear();
    m_struckBodies.clear();
    int none = g_noResource.m_low;
    ResourceId effect(g_noResource);
    if (model->m_unknown4CF)
    {
        effect = holder->GetSwingEffect(strike);
        none = g_noResource.m_low;
        if (!IsNothing(effect, none))
            goto play;
    }
    effect = model->GetUnknown4F0(strike);
    if (IsNothing(effect, none))
        return;
play:
    Matrix4x3 place = holder->GetTransform();
    OrderFormsrEvent* order = new OrderFormsrEvent(effect, GetMaterial(), (HandlePool)3, 0, &place, 0, 0, CreateSrEvent);
    order->SetAttachments(0, holder, this, 0, 0, 0, 0, true, 0);
    order->m_team = holder->GetTeam();
    order->Submit();
}

// Fires an aimed shot and sets the matching fire state of the weapon.
// FUNCTION: 00897400 ?Fire@Weapon@sr@@QAE_NPAUWeaponUse@2@@Z
bool Weapon::Fire(WeaponUse* use)
{
    WeaponModel* model = GetWeaponModel();
    if (!model->m_unknown388)
    {
        SetState(kStateIdle, 0);
        return false;
    }
    SetState(kStateFiring, 0);
    FireShell(use);
    return true;
}

// Another machine has fired or struck with this weapon; the same is shown here.
// FUNCTION: 00897480 ?UseFromMessage@Weapon@sr@@QAEXPBUWeaponUse@2@@Z
void Weapon::UseFromMessage(const WeaponUse* use)
{
    WeaponModel* model = GetWeaponModel();
    Biped* holder = m_holder.LookUp();
    if (!holder)
        return;
    BipedModel* holderModel = holder->GetBipedModel();
    if (holder->IsDead(holderModel))
        return;
    if (use->m_isStrike)
    {
        ShowStrike(use);
        return;
    }
    bool hasFired = false;
    Ammo* ammo = m_ammo.Get();
    if (ammo)
    {
        // The reserve pays first, as the clip here is only a guess of what the other machine has.
        unsigned rounds = model->m_unknown3A0;
        unsigned clip = ammo->GetRoundsInClip();
        unsigned reserve = ammo->GetReserve();
        unsigned left;
        if (reserve > rounds)
            left = reserve - rounds;
        else
        {
            rounds -= reserve;
            left = 0;
            if (clip > rounds)
                clip -= rounds;
            else
                clip = 0;
        }
        ammo->SetRounds(clip, left);
    }
    if (Fire((WeaponUse*)use))
        hasFired = true;
    holder->ForwardFireInput(holderModel, this, hasFired, 0);
}

// Hands a reported shot to all listeners that send weapon updates.
// FUNCTION: 008975e0 ?SendUse@Weapon@sr@@QAEXABVWeaponUseMessage@2@H@Z
void Weapon::SendUse(const WeaponUseMessage& message, int)
{
    WeaponUpdates::Range range = m_updates.GetAll();
    WeaponUpdates::Items::iterator current = range.m_current;
    WeaponUpdates::Items::iterator end = range.m_end;
    while (current != end)
    {
        WeaponUpdate* update = *current++;
        update->AddUse(message);
    }
}

// Deletes the waiting shots in all weapon updates for the network.
// FUNCTION: 00897620 ?ClearUses@Weapon@sr@@QAEXXZ
void Weapon::ClearUses()
{
    WeaponUpdates::Range range = m_updates.GetAll();
    WeaponUpdates::Items::iterator current = range.m_current;
    WeaponUpdates::Items::iterator end = range.m_end;
    while (current != end)
    {
        WeaponUpdate* update = *current++;
        update->ClearUses();
    }
}

// The first character that a strike would hit now, for the crosshair.
// FUNCTION: 008994e0 ?FindStrikeTarget@Weapon@sr@@QAEPAVBiped@2@XZ
Biped* Weapon::FindStrikeTarget()
{
    Biped* holder = m_holder.LookUp();
    if (holder)
    {
        StruckObjects struckObjects;
        StruckBodies struckBodies;
        Biped::StrikeHits hits;
        Biped::StrikeContacts contacts;
        holder->CollectStrikeHits(hits, contacts, struckObjects, struckBodies);
        if (hits.size() == 0)
            return 0;
        Biped::StrikeHits::iterator end = hits.end();
        for (Biped::StrikeHits::iterator i = hits.begin(); i != end; ++i)
        {
            Biped* target = i->LookUp();
            if (target && target->IsA<Biped>())
                return target;
        }
    }
    return 0;
}
}
