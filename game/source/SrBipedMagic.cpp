// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrBipedMagic.cpp - the name is ours, the exe does not give the original one away.
// Essence, hardened skin, magic and tech of the characters. The functions are at 0x007d0d10-0x007d8c4f in the exe.
// CHECKED ELSEWHERE: 007b16c0 (it calls 007ac950, which cl knows better when it stands in the same file)
#include "SrBiped.h"
#include "AI.h"
#include "AdeptEntityManager.h"
#include "AdeptBipedElement.h"
#include "AdeptJointElement.h"
#include "AdeptSoundManager.h"
#include "ClassData.h"
#include "GameClock.h"
#include "HitData.h"
#include "MathHelpers.h"
#include "SrBipedModel.h"
#include "SmartlinkModel.h"
#include "SrAbilities.h"
#include "MagicModel.h"
#include "SrComponents.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "SrWeapon.h"
#include "WeaponModel.h"
#include "Vec4.h"

#include "GliderModel.h"
#include "ElementalLightManager.h"
namespace sr
{
static __forceinline void SetBetween(Vec4& out, const Vec4& a, const Vec4& b, float share)
{
    float rest = 1.0f - share;
    out.x = a.x * rest + b.x * share;
    out.y = a.y * rest + b.y * share;
    out.z = a.z * rest + b.z * share;
    out.w = a.w * rest + b.w * share;
}

// The machine that controls him sets the value at +0x984.
// FUNCTION: 007d0d10 ?SetSmokeAmountIfHere@Biped@sr@@QAEXM@Z
void Biped::SetSmokeAmountIfHere(float value)
{
    if (IsControlledHere())
        m_smokeAmount = value;
}

// FUNCTION: 007d0d30 ?SetSmokeAmount@Biped@sr@@QAEXM@Z
void Biped::SetSmokeAmount(float value) { m_smokeAmount = value; }

// Changes the essence of a character: adds a positive amount and uses up a negative one; returns whether that worked.
// FUNCTION: 007d0d80 ?ChangeEssence@Biped@sr@@UAE_NM_N@Z
bool Biped::ChangeEssence(float change, bool unknown)
{
    if (change < 0.0f)
        return UseEssence(-change, unknown, true);
    if (change > 0.0f)
        return AddEssence(change, false);
    return false;
}

// While he is smoke, he and what he carries can be seen through.
// FUNCTION: 007d13a0 ?UpdateSmokeTransparency@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateSmokeTransparency(BipedModel* model)
{
    if (IsDead(model))
        m_smokeAmount = 0.0f;
    __declspec(align(16)) struct Values { float x, y, z, w; } color = (const Values&)GetColor();
    float alpha = (1.0f - m_smokeAmount) + m_smokeAmount * 0.2f;
    color.w = alpha;
    SetModelColor((const Vec4&)color);
    const Vec4& items = GetCarriedItemsColor();
    color.x = items.x;
    color.y = items.y;
    color.z = items.z;
    color.w = alpha;
    SetCarriedItemsColor((const Vec4&)color);
}

// Whether a number of the model is above zero; what it stands for is not known.
// FUNCTION: 007d1470 ?Vf7A@Biped@sr@@UAE_NPBVObjectModel@2@@Z
bool Biped::Vf7A(const ObjectModel* model)
{
    return ((const BipedModel*)model)->m_unknown6C0 > 0.0f;
}

// Adds a pull to the movement of a character: a vector times the time step, with a mark that the grapple can set.
// FUNCTION: 007d14a0 ?AddPull@Biped@sr@@QAEXUVec3@@M_N@Z
void Biped::AddPull(Vec3 pull, float time, bool unknown)
{
    Vec3 part = pull * time;
    m_unknown8DC = Vec3(m_unknown8DC.x + part.x, m_unknown8DC.y + part.y, m_unknown8DC.z + part.z);
    m_unknown8E9 = unknown;
}

// Blends the colour of a character with that of its hardened skin.
// FUNCTION: 007d1550 ?UpdateHardening@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateHardening(BipedModel* model)
{
    Vec4 color;
    SetBetween(color, m_color, model->m_unknown4B0, m_hardening);
    SetModelColor(color);
}

// The person at this machine hears when the essence of his character passes one of five limits.
// FUNCTION: 007d1660 ?UpdateEssenceSound@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateEssenceSound(BipedModel* model)
{
    float full = GetFullEssence();
    Adept::WSoundManager* manager;
    if (full != 0.0f && (manager = g_soundManager) != 0 && IsHumanPlayer() && IsControlledHere())
    {
        float share = GetEssence() / full;
        const float* limits = model->m_unknown99C;                         // the names of the five sounds follow them
        for (int i = 0; i < 5; i++, limits++)
        {
            float limit = *limits;
            if ((share < limit && m_unknown980 > limit) || (share > limit && m_unknown980 < limit))
                manager->Play(((const SharedWString*)limits)[5].GetText(), this);
        }
        m_unknown980 = share;
    }
}

// Gives the sparks on the body their full strength.
// FUNCTION: 007d30f0 ?StartSparks@Biped@sr@@QAEXXZ
void Biped::StartSparks() { m_unknown91C = LookUpModel()->m_unknown7A0.m_unknown1C.y; }

// The flag at +0x344 in the settings of the weapon in his hand; false without a weapon.
// FUNCTION: 007d35f0 ?GetUnknown344OfWeapon@Biped@sr@@QAE_NXZ
bool Biped::GetUnknown344OfWeapon()
{
    if (m_weaponInHand < 4)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if (weapon)
            return ((const ObjectHandle<WeaponModel>&)weapon->GetModelReference()).Get()->m_unknown344;
    }
    return false;
}

// Heals him for the cost of essence, up to his full health; the other machines only show it.
// FUNCTION: 007d3620 ?VfAA@Biped@sr@@UAE_NPBVBipedModel@2@PAUHitData@@M@Z
bool Biped::VfAA(const BipedModel* model, HitData* hit, float cost)
{
    if (!model->m_unknown89)
        return false;
    if (m_health.Get() >= m_fullHealth.Get())
        return false;
    float healing = 0.0f;
    if (cost > 0.0f)
    {
        if (UseEssence(cost, false, false))
        {
            healing = hit->m_damage;
            ObjectManager* manager = (ObjectManager*)g_entityManager;
            if (IsControlledHere() || manager->m_decidesTeams)
                m_unknown339 = true;
        }
    }
    else
    {
        healing = hit->m_damage;
    }
    if (IsAlive(model))
    {
        float health = m_health.Get();
        float full = m_fullHealth.Get();
        if (health + healing > full)
            healing = full - health;
        OnHealthChange(hit, -healing);
        float result;
        if (g_entityManager->m_decidesTeams)
            result = health + healing;
        else
            result = health;
        if (result > full)
            result = full;
        m_health.Set(result);
        return true;
    }
    return false;
}

// FUNCTION: 007d3900 ?SetVitality@Biped@sr@@UAEXM@Z
void Biped::SetVitality(float essence) { m_essence.Set(essence); }

// Whether the settings let his skin harden.
// FUNCTION: 007d3950 ?HasHardening@Biped@sr@@QAE_NPAVBipedModel@2@@Z
bool Biped::HasHardening(BipedModel* model)
{
    if (model == 0)
        model = GetBipedModel();
    return model->m_unknown674 > 0.0f;
}

// Whether the value at +0x6a8 of the settings is above 0.
// FUNCTION: 007d3980 ?HasUnknown7D3980@Biped@sr@@QAE_NPAVBipedModel@2@@Z
bool Biped::HasUnknown7D3980(BipedModel* model)
{
    if (model == 0)
        model = GetBipedModel();
    return model->m_unknown6A8 > 0.0f;
}

// A factor, probably for damage, by how far the skin is hardened. The next one is the same for another value.
// FUNCTION: 007d39b0 ?Vf7E@Biped@sr@@UAEMXZ
float Biped::Vf7E()
{
    BipedModel* model = LookUpModel();
    if (m_smokeAmount >= 1.0f)
        return 1.0f;
    float share = m_hardening;
    return (1.0f - share) * model->m_unknown680 + model->m_unknown67C * share;
}

// Returns a factor like that for hardened skin, but for a second value that fades by itself.
// FUNCTION: 007d3a40 ?Vf80@Biped@sr@@UAEMXZ
float Biped::Vf80()
{
    BipedModel* model = LookUpModel();
    if (m_smokeAmount >= 1.0f)
        return 1.0f;
    float share = m_unknown8AC;
    return (1.0f - share) * model->m_unknown6B4 + model->m_unknown6B0 * share;
}

// His color goes over to that of hard skin. The name comes from matched/, the health has no part in it.
// FUNCTION: 007d3ad0 ?UpdateColorByHealth@Biped@sr@@UAEXXZ
void Biped::UpdateColorByHealth()
{
    BipedModel* model = LookUpModel();
    Vec4 color;
    float share = m_hardening;
    float rest = 1.0f - share;
    const Vec4& hard = model->m_unknown4B0;
    double part = m_color.x * rest;
    color.x = part + hard.x * share;
    part = m_color.y * rest;
    color.y = part + hard.y * share;
    part = m_color.z * rest;
    color.z = part + hard.z * share;
    part = m_color.w * rest;
    color.w = part + hard.w * share;
    SetModelColor(color);
}

// Hardens the skin or makes it normal again, with an effect now and then.
// FUNCTION: 007d3c20 ?Vf82@Biped@sr@@UAEXM@Z
void Biped::Vf82(float hardening)
{
    if (!(fabsf(m_hardening - hardening) <= g_epsilon))
    {
        BipedModel* model = GetBipedModel();
        if (m_unknown898 <= 0.0f)
        {
            if (m_hardening < hardening)
            {
                PlayEffect(model->m_unknown480);
                m_unknown898 = model->m_unknown694;
            }
            else
            {
                PlayEffect(model->m_unknown488);
                m_unknown898 = model->m_unknown698;
            }
        }
        m_unknown8A4 = hardening;
        Vec4 color;
        float share = m_hardening;
        float rest = 1.0f - share;
        const Vec4& hard = model->m_unknown4B0;
        double part = m_color.x * rest;
        color.x = part + hard.x * share;
        part = m_color.y * rest;
        color.y = part + hard.y * share;
        part = m_color.z * rest;
        color.z = part + hard.z * share;
        part = m_color.w * rest;
        color.w = part + hard.w * share;
        SetModelColor(color);
    }
}

// The hardening fades. Where another machine decides, it only follows what that one has said.
// FUNCTION: 007d3de0 ?UpdateHardeningOverTime@Biped@sr@@QAEXM@Z
void Biped::UpdateHardeningOverTime(float time)
{
    BipedModel* model = LookUpModel();
    if (HasUnknown7D3980(model))
    {
        if (m_unknown8A8 <= 0.0f && m_unknown8AC > 0.0f)
        {
            float change = model->m_unknown6A8 * time;
            m_unknown8AC -= change;
            m_unknown8AC = Clamp(m_unknown8AC, 0.0f, 1.0f);
        }
        m_unknown8A8 -= time;
    }
    if (g_entityManager->m_decidesTeams)
    {
        if (m_smokeAmount >= 1.0f)
            return;
        if (HasHardening(model))
        {
            if (m_unknown89C <= 0.0f && m_hardening > 0.0f)
            {
                float change = model->m_unknown674 * time;
                m_hardening -= change;
                m_hardening = Clamp(m_hardening, 0.0f, 1.0f);
                UpdateHardening(model);
                if (m_unknown898 <= 0.0f)
                {
                    PlayEffect(model->m_unknown488);
                    m_unknown898 = model->m_unknown698;
                }
            }
            m_unknown89C -= time;
        }
    }
    else
    {
        if (m_unknown8A4 > m_hardening)
            m_hardening = m_unknown8A4;
        else
            m_hardening = (m_unknown8A4 - m_hardening) * 0.1f + m_hardening;
    }
    m_unknown898 -= time;
}

// Hard skin is heavier for the physics.
// FUNCTION: 007d4050 ?UpdateHardeningPhysics@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateHardeningPhysics(BipedModel* model)
{
    if (HasHardening(model))
    {
        Adept::BipedElement* element = (Adept::BipedElement*)m_element.Get();
        if (m_smokeAmount >= 1.0f)
        {
            element->SetUnknown28C(0.0f, 0.0f);
            return;
        }
        float second = model->m_unknown6A4->Evaluate(m_hardening);
        float first = model->m_unknown6A0->Evaluate(m_hardening);
        element->SetUnknown28C(second, first);
    }
}

// Tells whether the essence of the character comes back by itself.
// FUNCTION: 007d4110 ?RegeneratesEssence@Biped@sr@@UAE_NXZ
bool Biped::RegeneratesEssence()
{
    if (LookUpModel()->m_unknown660 > 0.0f)
        return true;
    return false;
}

// Returns how fast the essence of the character comes back.
// FUNCTION: 007d4170 ?GetEssenceRate@Biped@sr@@UAEMXZ
float Biped::GetEssenceRate() { return LookUpModel()->m_unknown660; }

// The most that he can have now; tech that is always on takes a part.
// FUNCTION: 007d41d0 ?GetEssenceLimit@Biped@sr@@UAEMXZ
float Biped::GetEssenceLimit()
{
    BipedModel* model = LookUpModel();
    return (float)(model->m_unknown65C - m_unknown940.Get());
}

// FUNCTION: 007d4280 ?GetFullEssence@Biped@sr@@UAEMXZ
float Biped::GetFullEssence() { return (float)LookUpModel()->m_unknown65C; }

// Gives the character essence, up to what the held back part leaves free. False when they are full already.
// While the essence does not come back yet (m_essenceDelay), nothing is added, unless the second argument is true.
// FUNCTION: 007d42e0 ?AddEssence@Biped@sr@@UAE_NM_N@Z
bool Biped::AddEssence(float amount, bool unknown)
{
    BipedModel* model = LookUpModel();
    float essence = m_essence.Get();
    int forTech = m_unknown940.Get();
    int held = m_unknown958.Get();
    float limit = (float)(model->m_unknown65C - held - forTech);
    if (essence >= limit)
        return false;
    if (unknown || m_essenceDelay <= 0.0f)
    {
        essence = essence + amount;
        if (essence > limit)
        {
            essence = (float)(model->m_unknown65C - held - forTech);
            if (essence < 0.0f)
                essence = 0.0f;
        }
    }
    m_essence.Set(essence);
    return true;
}

// Tells whether the essence of the character is at its limit, and how much is missing.
// FUNCTION: 007d44c0 ?IsEssenceFull@Biped@sr@@UAE_NPAM@Z
bool Biped::IsEssenceFull(float* missing)
{
    BipedModel* model = LookUpModel();
    float essence = m_essence.Get();
    int forTech = m_unknown940.Get();
    int held = m_unknown958.Get();
    if (missing)
        *missing = (float)(model->m_unknown65C - held - forTech) - essence;
    if (essence >= (float)(model->m_unknown65C - held - forTech))
        return true;
    return false;
}

// Tells whether the character has enough essence for a given cost.
// FUNCTION: 007d4630 ?HasEssence@Biped@sr@@UAE_NM@Z
bool Biped::HasEssence(float amount)
{
    if (m_player.Get() && m_essence.Get() - amount < 0.0f)
        return false;
    return true;
}

// Sets aside essence for a tech that is always on.
// FUNCTION: 007d4800 ?TakeEssenceForTech@Biped@sr@@UAE_NH@Z
bool Biped::TakeEssenceForTech(int amount)
{
    m_unknown940.Set(m_unknown940.Get() + amount);
    return true;
}

// Gives back the essence that was set aside for a tech.
// FUNCTION: 007d4890 ?ReturnEssenceFromTech@Biped@sr@@UAE_NH@Z
bool Biped::ReturnEssenceFromTech(int amount)
{
    m_unknown940.Set(m_unknown940.Get() - amount);
    return true;
}

// Returns the quick slot in which the player has a given magic, or 3 for none.
// FUNCTION: 007d4920 ?GetQuickSlotOfTech@Biped@sr@@QAEHH@Z
int Biped::GetQuickSlotOfTech(int tech)
{
    srPlayer* player = m_player.LookUp();
    if (player)
        return player->FindQuickSlotOfTech(tech);
    return 3;
}

// Returns the quick slot in which the player has a given tech, or 3 for none.
// FUNCTION: 007d4980 ?GetQuickSlotOfMagic@Biped@sr@@QAEHH@Z
int Biped::GetQuickSlotOfMagic(int magic)
{
    srPlayer* player = m_player.LookUp();
    if (player)
        return player->FindQuickSlotOfMagic(magic);
    return 3;
}

// The values of a new life. The keys that hide the numbers in memory come from his handle.
// FUNCTION: 007d4df0 ?ResetMagicValues@Biped@sr@@QAEXXZ
void Biped::ResetMagicValues()
{
    m_unknown980 = 10.0f;
    m_unknown8D4 = 0.0f;
    m_smokeAmount = 0.0f;
    if (g_changesObfuscation)
    {
        m_essence.SetKey((GetHandleIndex() << 16) | GetHandleIndex());
        m_unknown940.SetKey((GetHandleIndex() << 16) | GetHandleIndex());
        m_unknown958.SetKey((GetHandleIndex() << 16) | GetHandleIndex());
    }
    m_essence.Set(20.0f);
    m_unknown940.Set(0);
    m_unknown958.Set(0);
    m_unknown8C4 = false;
    m_unknown8D0 = false;
    m_unknown904 = false;
    m_unknown906 = false;
    m_unknown905 = false;
    m_unknown8CC = 0;
    m_unknown8C5 = false;
    m_unknown924 = false;
    m_essenceDelay = 0.0f;
    m_unknown894 = 0.0f;
    m_unknown898 = 0.0f;
    m_hardening = 0.0f;
    m_unknown8A4 = 0.0f;
    m_unknown89C = 0.0f;
    m_unknown8AC = 0.0f;
    m_unknown8A8 = 0.0f;
    m_failedMagic = 20;
}

// Whether a number of the model is above zero; what it stands for is not known. Without a model it takes the own one.
// FUNCTION: 007d4fa0 ?Vf7B@Biped@sr@@UAE_NPBVObjectModel@2@@Z
bool Biped::Vf7B(const ObjectModel* objectModel)
{
    const BipedModel* model = (const BipedModel*)objectModel;
    if (model == 0)
        model = GetBipedModel();
    return model->m_unknown674 > 0.0f;
}

// What the magic held comes back little by little, see 0x007d61e0.
// FUNCTION: 007d4fd0 ?ReleaseEssenceHold@Biped@sr@@UAE_NH@Z
bool Biped::ReleaseEssenceHold(int id)
{
    BipedModel* model = LookUpModel();
    for (EssenceHolds::iterator it = m_essenceHolds.begin(); it != m_essenceHolds.end();)
    {
        EssenceHold* hold = *it;
        ++it;
        if (hold->m_id == id)
        {
            hold->m_isReleased = true;
            hold->m_delay = model->m_unknown66C;
            return true;
        }
    }
    return false;
}

// 0 when he does not have it.
// FUNCTION: 007d5e30 ?GetTech@Biped@sr@@QAEPAVTech@2@H@Z
Tech* Biped::GetTech(int tech)
{
    TechMap::Result found = m_tech.Find(tech);
    if (!found.IsAtEnd())
        return found.GetValue().Get();
    return 0;
}

// Returns the settings of a tech item that a character has, or null.
// FUNCTION: 007d5e70 ?GetTechModel@Biped@sr@@QAEPBVTechModel@2@H@Z
const TechModel* Biped::GetTechModel(int tech)
{
    Tech* found = GetTech(tech);
    if (found)
        return ((const NodeReference<TechModel>&)found->GetModelReference()).GetByCall();
    return 0;
}

// 0 when he does not have it.
// FUNCTION: 007d5fb0 ?GetMagic@Biped@sr@@QAEPAVMagic@2@H@Z
Magic* Biped::GetMagic(int magic)
{
    MagicMap::Result found = m_magic.Find(magic);
    if (!found.IsAtEnd())
        return found.GetValue().Get();
    return 0;
}

// Returns the settings of a spell that a character has, or null.
// FUNCTION: 007d5ff0 ?GetMagicModel@Biped@sr@@QAEPBVMagicModel@2@H@Z
const MagicModel* Biped::GetMagicModel(int magic)
{
    Magic* found = GetMagic(magic);
    if (found)
        return ((const NodeReference<MagicModel>&)found->GetModelReference()).GetByCall();
    return 0;
}

// The part of each frame that all of his magic and tech does after the updates.
// FUNCTION: 007d5a60 ?UpdateAbilities@Biped@sr@@QAEXPAVBipedModel@2@@Z
void Biped::UpdateAbilities(BipedModel* model)
{
    MagicMap::Result position = m_magic.GetAll();
    while (!position.IsAtEnd())
    {
        Magic* magic = position.GetValue().LookUp();
        position.Next();
        magic->ActPending();
    }
    TechMap::Result next = m_tech.GetAll();
    while (!next.IsAtEnd())
    {
        Tech* tech = next.GetValue().LookUp();
        next.Next();
        tech->Vf17();
    }
    UpdateHardeningPhysics(model);
    UpdateSmokeTransparency(model);
}

// Asks the server to take a tech away. Returns whether he has it.
// FUNCTION: 007d5dd0 ?RequestRemoveTech@Biped@sr@@QAE_NH@Z
bool Biped::RequestRemoveTech(int tech)
{
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    TechMap::Result found = m_tech.Find(tech);
    if (!found.IsAtEnd())
    {
        objects->QueueTechChange(this, tech, 0, -1);
        return true;
    }
    return false;
}

// The same for a magic.
// FUNCTION: 007d5f50 ?RequestRemoveMagic@Biped@sr@@QAE_NH@Z
bool Biped::RequestRemoveMagic(int magic)
{
    ObjectManager* objects = (ObjectManager*)g_entityManager;
    MagicMap::Result found = m_magic.Find(magic);
    if (!found.IsAtEnd())
    {
        objects->QueueMagicChange(this, magic, 0, -1);
        return true;
    }
    return false;
}

// Not while he is smoke. The glider opens only a few times in one jump while he goes up.
// FUNCTION: 007d90e0 ?SetGliderOpen@Biped@sr@@QAEX_N@Z
void Biped::SetGliderOpen(bool isOpen)
{
    if (isOpen && m_smokeAmount > 0.05f)
        return;
    m_unknown8C5 = false;
    if (!((const TechMap&)m_tech).Has(11))
        return;
    if (m_smokeAmount > 0.05f)
        return;
    if (isOpen && m_unknown8C8 > 0.0f)
        return;
    GetTech(11)->SetOn(isOpen, 0);
    MarkItem(11, isOpen);
    if (!isOpen)
        return;
    UpdateStateSlot();
    const GliderModel* model = (const GliderModel*)GetTechModel(11);
    if (!(m_unknownC6C.m_linear.y <= model->m_unknownE0))
    {
        if (m_unknown8CC >= model->m_unknownE4)
            return;
        if (!(m_unknownC6C.m_linear.y < 0.0f))
            return;
        m_unknown8CC++;
    }
    m_unknown8C5 = true;
}

// FUNCTION: 007d91f0 ?IsGliding@Biped@sr@@QAE_NXZ
bool Biped::IsGliding()
{
    if (((const TechMap&)m_tech).Has(11))
        return GetTech(11)->IsOn();
    return false;
}

// The essence comes back with the time, except for what lasting magic holds; then his magic and tech are updated.
// FUNCTION: 007d61e0 ?UpdateEssence@Biped@sr@@QAEXM@Z
void Biped::UpdateEssence(float time)
{
    BipedModel* model = LookUpModel();
    int held = 0;
    for (EssenceHolds::iterator i = m_essenceHolds.begin(); i != m_essenceHolds.end();)
    {
        EssenceHold* hold = *i;
        ++i;
        EssenceHold* entry = hold;
        if (hold->m_isReleased)
        {
            if (entry->m_delay <= 0.0f)
            {
                hold->m_rest -= model->m_unknown668 * time;
                if (hold->m_rest <= 0.0f)
                {
                    m_essenceHolds.remove(entry);
                    delete hold;
                    entry = 0;
                    continue;
                }
            }
            else
            {
                hold->m_delay -= time;
            }
        }
        held += hold->m_amount;
    }
    m_unknown958.Set(held);
    float essence = m_essence.GetKeyFirst();
    int used = m_unknown940.GetKeyFirst();
    if (IsAlive(model))
    {
        if (m_essenceDelay <= 0.0f)
        {
            essence += model->m_unknown660 * time;
            if (essence > (float)(model->m_unknown65C - used - held))
            {
                essence = (float)(model->m_unknown65C - used - held);
                if (essence < 0.0f)
                    essence = 0.0f;
            }
        }
        else
        {
            m_essenceDelay -= time;
        }
    }
    else
    {
        essence = 0.0f;
    }
    m_essence.Set(essence);
    MagicMap::Result position = m_magic.GetAll();
    while (!position.IsAtEnd())
    {
        Magic* magic = position.GetValue().LookUp();
        position.Next();
        magic->Update(time);
    }
    TechMap::Result next = m_tech.GetAll();
    while (!next.IsAtEnd())
    {
        Tech* tech = next.GetValue().LookUp();
        next.Next();
        tech->Update(time);
    }
}

// Tells all entries in a table of tech or magic of the character to stop.
// FUNCTION: 007d6040 ?StopAllTech@Biped@sr@@QAEXH@Z
void Biped::StopAllTech(int)
{
    TechMap::Result position = m_tech.GetAll();
    while (!position.IsAtEnd())
    {
        Tech* tech = position.GetValue().LookUp();
        position.Next();
        tech->SwitchOff(0);
    }
}

// Runs when the character is deleted: every tech removes what it has put into the world.
// FUNCTION: 007d6110 ?ReleaseAllTech@Biped@sr@@QAEXXZ
void Biped::ReleaseAllTech()
{
    TechMap::Result position = m_tech.GetAll();
    while (!position.IsAtEnd())
    {
        Tech* tech = position.GetValue().LookUp();
        position.Next();
        tech->Vf23();
    }
}

// He must have it, and the player must have it in one of the quick slots.
// FUNCTION: 007d6610 ?CanUseMagic@Biped@sr@@QAE_NH@Z
bool Biped::CanUseMagic(int magic)
{
    if (!GetMagic(magic))
        return false;
    srPlayer* player = m_player.Get();
    if (player)
        return player->FindQuickSlotOfMagic(magic) != 3;
    return magic == 4;
}

// Returns whether a character can use the magic with the number 4; false while they carry the artifact.
// FUNCTION: 007d8130 ?CanUseMagic4@Biped@sr@@QAE_NXZ
bool Biped::CanUseMagic4()
{
    if (IsCarryingArtifact())
        return false;
    return CanUseMagic(4);
}

// Looks up entry 4 in the map at +0x8ec and calls slot 29 of its object when there is one.
// FUNCTION: 007d8150 ?StopMagic4@Biped@sr@@QAEXXZ
void Biped::StopMagic4()
{
    Magic* magic = GetMagic(4);
    if (magic)
        magic->Finish();
}

// The smartlink is tech 16.
// FUNCTION: 007d81a0 ?GetSmartlinkValueA@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkValueA()
{
    if (m_weaponInHand < 4)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if ((weapon->IsFiring() || weapon->IsActive()) && IsSmartlinkUsable())
            return ((const SmartlinkModel*)GetTechModel(16))->m_unknownC4;
    }
    return 0.0f;
}

// FUNCTION: 007d8200 ?GetSmartlinkSettingC8@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkSettingC8() { return ((const SmartlinkModel*)GetTechModel(16))->m_unknownC8; }

// FUNCTION: 007d8260 ?GetSmartlinkSettingCC@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkSettingCC() { return ((const SmartlinkModel*)GetTechModel(16))->m_unknownCC; }

// Returns another value of the smartlink of the character while the weapon is ready, or the normal one.
// FUNCTION: 007d82c0 ?GetSmartlinkValueB@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkValueB()
{
    if (m_weaponInHand < 4)
    {
        Weapon* weapon = m_weapons[m_weaponInHand].Get();
        if ((weapon->IsFiring() || weapon->IsActive()) && IsSmartlinkUsable())
            return ((const SmartlinkModel*)GetTechModel(16))->m_unknownB8;
    }
    return 0.0f;
}

// FUNCTION: 007d8320 ?GetSmartlinkSettingBC@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkSettingBC() { return ((const SmartlinkModel*)GetTechModel(16))->m_unknownBC; }

// FUNCTION: 007d8380 ?GetSmartlinkSettingC0@Biped@sr@@QAEMXZ
float Biped::GetSmartlinkSettingC0() { return ((const SmartlinkModel*)GetTechModel(16))->m_unknownC0; }

// FUNCTION: 007d83e0 ?HasTech@Biped@sr@@QAE_NH@Z
bool Biped::HasTech(int tech) { return ((const TechMap&)m_tech).Contains(tech); }

// While he is smoke this only ends the smoke.
// FUNCTION: 007d8410 ?UseTech@Biped@sr@@QAE_NPAVBipedModel@2@H@Z
bool Biped::UseTech(BipedModel* model, int tech)
{
    if (m_unknownCD0 > 0.0f)
        return false;
    if (IsDead(model))
        return false;
    if (m_smokeAmount > 0.05f)
    {
        StopMagic4();
        return false;
    }
    Tech* found = GetTech(tech);
    if (found)
    {
        srPlayer* player = m_player.Get();
        if (player)
            player->m_moveTime = g_gameClock->GetExactTime();
        found->Toggle(0);
        if (found->IsA<Glider>() && ((Glider*)found)->IsWaiting())
            MarkItem(found->GetNumber(), true);
        else if (found->IsOn())
            MarkItem(found->GetNumber(), true);
        else
            MarkTech(found->GetNumber(), true);
        UpdateStateSlot();
        return true;
    }
    return false;
}

// Switches a tech of the character on, if they have it. A script does this.
// FUNCTION: 007d8500 ?SwitchTechOn@Biped@sr@@QAEXH@Z
void Biped::SwitchTechOn(int tech)
{
    Tech* found = GetTech(tech);
    if (found)
        found->SetOn(true, false);
}

// Switches a tech of the character off, if they have it. A script does this.
// FUNCTION: 007d8550 ?SwitchTechOff@Biped@sr@@QAEXH@Z
void Biped::SwitchTechOff(int tech)
{
    Tech* found = GetTech(tech);
    if (found)
        found->SetOn(false, false);
}

// Finds a tech of the character by its number, 0 when they do not have it.
// FUNCTION: 007d85a0 ?FindTech@Biped@sr@@QBEPAVTech@2@H@Z
Tech* Biped::FindTech(int tech) const
{
    TechMap::ConstResult found = m_tech.Find(tech);
    if (!found.IsAtEnd())
        return found.GetValue().Get();
    return 0;
}

// FUNCTION: 007d85e0 ?HasMagic@Biped@sr@@QAE_NH@Z
bool Biped::HasMagic(int magic) { return ((const MagicMap&)m_magic).Contains(magic); }

// Returns the state of a magic of the character, or 5 when it does not have it.
// FUNCTION: 007d8610 ?GetMagicState@Biped@sr@@QAEHH@Z
int Biped::GetMagicState(int magic)
{
    Magic* found = GetMagic(magic);
    if (found)
        return found->GetUsability();
    return 5;
}

// Returns how far a magic of the character has recharged.
// FUNCTION: 007d8660 ?GetMagicRecharge@Biped@sr@@QAEMH@Z
float Biped::GetMagicRecharge(int magic)
{
    Magic* found = GetMagic(magic);
    if (found)
        return found->GetRechargeProgress();
    return 0.0f;
}

// Sets how far a magic of the character has recharged.
// FUNCTION: 007d86b0 ?SetMagicRecharge@Biped@sr@@QAEXHM@Z
void Biped::SetMagicRecharge(int magic, float share)
{
    Magic* found = GetMagic(magic);
    if (found)
        found->SetRechargeProgress(share);
}

// Uses a magic of the character. False when they are dead, do not have it or cannot cast just now.
// While they are smoke (magic 4), it only ends that.
// FUNCTION: 007d8700 ?CastMagic@Biped@sr@@QAE_NPAVBipedModel@2@HABUVec3@@@Z
bool Biped::CastMagic(BipedModel* model, int magic, const Vec3& target)
{
    if (m_unknownCD0 > 0.0f)
        return false;
    if (IsDead(model))
        return false;
    if (m_smokeAmount > 0.05f)
    {
        StopMagic4();
        return false;
    }
    Magic* found = GetMagic(magic);
    if (found != 0)
    {
        srPlayer* player = m_player.Get();
        if (player)
            player->m_moveTime = g_gameClock->GetExactTime();
        MarkItem(found->GetNumber(), true);
        found->Use(target);
        UpdateStateSlot();
        if (m_unknownDB0 && magic == 1)
            m_unknownDB4.m_unknownBit0 = true;
        return true;
    }
    return false;
}

// Calls virtual function 29 of a spell that a character has; does nothing if they do not have it.
// FUNCTION: 007d87c0 ?StopMagic@Biped@sr@@QAEXH@Z
void Biped::StopMagic(int magic)
{
    Magic* found = GetMagic(magic);
    if (found)
        found->Finish();
}

// Lets a mission script act on a magic of the character.
// FUNCTION: 007d8810 ?UseMagic@Biped@sr@@QAEXHABUVec3@@@Z
void Biped::UseMagic(int magic, const Vec3& target)
{
    Magic* found = GetMagic(magic);
    if (found)
        found->Use(target);
}

// Finds a magic of the character by its number, 0 when they do not have it.
// FUNCTION: 007d8860 ?FindMagic@Biped@sr@@QBEPAVMagic@2@H@Z
Magic* Biped::FindMagic(int magic) const
{
    MagicMap::ConstResult found = m_magic.Find(magic);
    if (!found.IsAtEnd())
        return found.GetValue().Get();
    return 0;
}

// The grapple is tech 17.
// FUNCTION: 007d88a0 ?IsGrappling@Biped@sr@@QAE_NXZ
bool Biped::IsGrappling()
{
    if (HasTech(17))
        return GetTech(17)->IsOn();
    return false;
}

// Stops the grapple (tech 17) of the character.
// FUNCTION: 007d8920 ?StopGrapple@Biped@sr@@QAEXXZ
void Biped::StopGrapple()
{
    if (HasTech(17))
        GetTech(17)->SwitchOff(0);
}

// The count that his Teleport magic keeps, 0 without the magic.
// FUNCTION: 007d89a0 ?GetTeleportValue@Biped@sr@@QAEHXZ
int Biped::GetTeleportValue()
{
    if (HasMagic(1))
        return ((Teleport*)GetMagic(1))->GetCount();
    return 0;
}

// A teleport that came over the network.
// FUNCTION: 007d8a20 ?ApplyRemoteTeleport@Biped@sr@@QAEXHUVec3@@@Z
void Biped::ApplyRemoteTeleport(int value, Vec3 target)
{
    if (HasMagic(1))
    {
        Teleport* teleport = (Teleport*)GetMagic(1);
        teleport->SetCount(value);
        Vec3 start = m_element.Get()->GetWorldPlace().position;
        teleport->ShowEffects(start, target);
    }
}

// 0 when no hold has it, otherwise one more than the largest.
__forceinline int Biped::GetFreeHoldId()
{
    int smallest = 0, largest = 0;
    bool isFirst = true;
    EssenceHolds::iterator it = m_essenceHolds.begin(), last = m_essenceHolds.end();
    if (it != last)
    {
        do
        {
            EssenceHold* hold = *it;
            ++it;
            if (isFirst)
            {
                smallest = hold->m_id;
                isFirst = false;
                largest = smallest;
            }
            else
            {
                if (hold->m_id < smallest)
                    smallest = hold->m_id;
                if (hold->m_id > largest)
                    largest = hold->m_id;
            }
        } while (it != last);
        if (smallest <= 0)
            return largest + 1;
    }
    return 0;
}

// Holds back essence for a lasting magic and returns the number of this hold.
// FUNCTION: 007d8b00 ?AddEssenceHold@Biped@sr@@UAEHH@Z
int Biped::AddEssenceHold(int amount)
{
    int id = GetFreeHoldId();
    EssenceHold* hold = new EssenceHold;
    hold->m_isReleased = false;
    hold->m_rest = (float)amount;
    hold->m_amount = amount;
    hold->m_id = id;
    m_essenceHolds.push_back(hold);
    return id;
}

// Holds back essence for a lasting magic under a given number.
// FUNCTION: 007d8be0 ?AddEssenceHoldWithId@Biped@sr@@UAEHHH@Z
int Biped::AddEssenceHoldWithId(int id, int amount)
{
    for (EssenceHolds::iterator it = m_essenceHolds.begin(); it != m_essenceHolds.end();)
    {
        EssenceHold* hold = *it;
        ++it;
        if (hold->m_id == id)
            return id;
    }
    EssenceHold* hold = new EssenceHold;
    hold->m_isReleased = false;
    hold->m_rest = (float)amount;
    hold->m_amount = amount;
    hold->m_id = id;
    m_essenceHolds.push_back(hold);
    return id;
}

// These two stand here because the functions near them in the exe call them; cl would put them in place there.
// FUNCTION: 007ac950 ?Clear@BipedStep@sr@@QAEXXZ
void BipedStep::Clear()
{
    m_position = gaia::GetNowhere();
    m_angles = Angles::Zero();
    m_unknownBit0 = false;
    m_unknownBit1 = false;
    m_unknownBit2 = false;
    m_unknownBit3 = false;
}
}

// The copies that the exe keeps of inline functions, most of them from the containers of the class. Many are equal byte for byte;
// which copy belongs to which type follows from their callers and from their order.
// INSTANTIATE: bool operator==(const ObjectHandle<sr::Object>&, const ObjectHandle<sr::Object>&);
// INSTANTIATE: bool operator<(const ObjectHandle<sr::Object>&, const ObjectHandle<sr::Object>&);
// INSTANTIATE: template class std::map<int, ObjectHandle<sr::Tech>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<sr::Tech> > > >;
// INSTANTIATE: template class std::map<int, ObjectHandle<sr::Magic>, std::less<int>, HeapAllocator<std::pair<const int, ObjectHandle<sr::Magic> > > >;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Tech> >;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Magic> >;
// INSTANTIATE: template class std::list<sr::Biped::EssenceHold*, ShadowrunAllocator<sr::Biped::EssenceHold*> >;
// INSTANTIATE: template class std::list<ObjectHandle<sr::Object>, ShadowrunAllocator<ObjectHandle<sr::Object> > >;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INSTANTIATE: template sr::Magic* ObjectHandle<sr::Magic>::Get() const;
// INSTANTIATE: template sr::Tech* ObjectHandle<sr::Tech>::Get() const;
// INSTANTIATE: template sr::WeaponAnimStateEngine* ObjectHandle<sr::WeaponAnimStateEngine>::Get() const;
// INSTANTIATE: template class ObjectHandle<sr::Biped::TurnFactor>;
// INSTANTIATE: template sr::ObjectAnimStateEngine* ObjectHandle<sr::ObjectAnimStateEngine>::Get() const;
// INSTANTIATE: template sr::Object* ObjectHandle<sr::Object>::Get() const;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Tech> >::Result;
// INSTANTIATE: template class LookupMap<int, ObjectHandle<sr::Magic> >::Result;
// INSTANTIATE: template class Obfuscated<float>;
// INSTANTIATE: template class Obfuscated<int>;
// INLINE: 007d0e30 ?SetBits@?$ObfuscatedTypeOf@M@Generic@@QAEXM@Z
// INLINE: 007d0e80 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
// INLINE: 007d0ea0 ?_Myval@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@KAAAPAUEssenceHold@Biped@sr@@PAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@@Z
// INLINE: 007d0eb0 ??0?$_Const_iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@@Z
// INLINE: 007d0ef0 ?construct@?$HeapAllocator@PAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@@@QAEXPAPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@ABQAU234@@Z
// INLINE: 007d0f10 ?max_size@?$HeapAllocator@PAUEssenceHold@Biped@sr@@@@QBEIXZ
// INLINE: 007d0f20 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 007d0f40 ??0?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@_N@std@@QAE@ABViterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@1@AB_N@Z
// INLINE: 007d0f60 ?max_size@?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@QBEIXZ
// INLINE: 007d0f70 ?max_size@?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@QBEIXZ
// INLINE: 007d0f80 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007d0fe0 ?_Dec@const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEXXZ
// INLINE: 007d1770 ?Set@?$Obfuscated@M@@QAEXM@Z
// INLINE: 007d1990 ?IsAtEnd@ConstResult@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QBE_NXZ
// INLINE: 007d19a0 ?IsAtEnd@ConstResult@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QBE_NXZ
// INLINE: 007d19d0 ??0?$_Iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE@PAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@@Z
// INLINE: 007d19e0 ??D?$_Iterator@$0A@@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QBEAAPAUEssenceHold@Biped@sr@@XZ
// INLINE: 007d1a10 ?_Key@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@KAABHPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007d1a20 ?end@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@XZ
// INLINE: 007d1a30 ?_Key@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@KAABHPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 007d1a40 ?end@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@XZ
// INLINE: 007d1a80 ?_Lbound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 007d1ab0 ?_Lbound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 007d1af0 ?max_size@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 007d1b00 ?max_size@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBEIXZ
// INLINE: 007d1b10 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007d1b20 ??Fconst_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007d4ad0 ?SetKey@?$Obfuscated@H@@QAEXI@Z
// INLINE: 007d4b30 ?begin@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007d4b40 ?end@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@XZ
// INLINE: 007d4b80 ?erase@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAE?AV?$_Iterator@$0A@@12@V312@@Z
// INLINE: 007d4bc0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 007d4bf0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 007d4c20 ?_Incsize@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@IAEXI@Z
// INLINE: 007d4cb0 ??0?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@QAE@ABHABV?$ObjectHandle@VTech@sr@@@@@Z
// INLINE: 007d4cd0 ??0?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@QAE@ABHABV?$ObjectHandle@VMagic@sr@@@@@Z
// INLINE: 007d4cf0 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@ABH@Z
// INLINE: 007d4d20 ?lower_bound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@ABH@Z
// INLINE: 007d4d50 ??Fiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007d4d60 ??Fiterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAEAAV012@XZ
// INLINE: 007d4d70 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@D@Z
// INLINE: 007d4db0 ??0_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE@PAU012@00ABU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@D@Z
// INLINE: 007d5050 ?remove@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAEXABQAUEssenceHold@Biped@sr@@@Z
// INLINE: 007d50b0 ?IsAtEnd@Iterator@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QBE_NXZ
// INLINE: 007d50d0 ?find@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 007d5140 ?find@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INLINE: 007d51b0 ??0Result@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d51f0 ??0Result@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d5230 ?Erase@Iterator@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAEXXZ
// INLINE: 007d5250 ?Erase@Iterator@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAEXXZ
// INLINE: 007d5270 ?find@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@ABH@Z
// INLINE: 007d52e0 ?find@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBE?AVconst_iterator@12@ABH@Z
// INLINE: 007d5350 ?_Buynode@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@IAEPAU_Node@?$_List_nod@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@2@PAU342@0ABQAUEssenceHold@Biped@sr@@@Z
// INLINE: 007d53c0 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@D@Z
// INLINE: 007d5430 ?_Buynode@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@PAU342@00ABU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@D@Z
// INLINE: 007d54a0 ?Remove@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAEXAAVIterator@1@@Z
// INLINE: 007d54c0 ?Find@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE?AVResult@1@ABH@Z
// INLINE: 007d5500 ?Remove@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAEXAAVIterator@1@@Z
// INLINE: 007d5520 ?Find@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE?AVResult@1@ABH@Z
// INLINE: 007d5560 ??0Iterator@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d5590 ??0Iterator@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@PAV?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d55c0 ?_Insert@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAEXV?$_Iterator@$0A@@12@ABQAUEssenceHold@Biped@sr@@@Z
// INLINE: 007d5600 ??0ConstResult@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QAE@PBV?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d5640 ??0ConstResult@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QAE@PBV?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@ABH@Z
// INLINE: 007d5680 ?_Insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@@Z
// INLINE: 007d5870 ?_Insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@IAE?AViterator@12@_NPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@2@ABU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@@Z
// INLINE: 007d6b90 ?Find@?$LookupMap@HV?$ObjectHandle@VTech@sr@@@@@@QBE?AVConstResult@1@ABH@Z
// INLINE: 007d6bd0 ?Find@?$LookupMap@HV?$ObjectHandle@VMagic@sr@@@@@@QBE?AVConstResult@1@ABH@Z
// INLINE: 007d6c10 ?push_back@?$list@PAUEssenceHold@Biped@sr@@V?$ShadowrunAllocator@PAUEssenceHold@Biped@sr@@@@@std@@QAEXABQAUEssenceHold@Biped@sr@@@Z
// INLINE: 007d6c50 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@@Z
// INLINE: 007d6d10 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AU?$pair@Viterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@_N@2@ABU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@@Z
// INLINE: 007d8da0 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@2@@Z
// INLINE: 007d8f10 ?insert@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@V312@ABU?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@2@@Z
// INLINE: 007d95e0 ??A?$map@HV?$ObjectHandle@VTech@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VTech@sr@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VTech@sr@@@@ABH@Z
// INLINE: 007d9650 ??A?$map@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@@std@@QAEAAV?$ObjectHandle@VMagic@sr@@@@ABH@Z
// INLINE: 007da1b0 ??8const_iterator@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMagic@sr@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMagic@sr@@@@@std@@@@$0A@@std@@@std@@QBE_NABV012@@Z
