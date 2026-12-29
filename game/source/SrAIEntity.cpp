// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAIEntity.cpp - the name follows from the class sr::srAIEntity.
// The link between the AI of a character of Shadowrun and the character. The functions are at 0x00952b20-0x009553e0 in the exe.
// Not here: Vf03 (0x00953200), because of how the exe finds the virtual function; SendCommands (0x00953900), because of a call that ours has inlined
// and two places on the stack that are swapped.
// CHECKED ELSEWHERE: 00636150 (needs the comparison of player requests, in GameSession.cpp)
#include "SrAIEntity.h"
#include "AdeptPlayer.h"
#include "AdeptSite.h"
#include "Ammo.h"
#include "AntiMagicTech.h"
#include "Application.h"
#include "BipedModel.h"
#include "EquipmentModel.h"
#include "Ghost.h"
#include "HitData.h"
#include "ResurrectionModel.h"
#include "SrAbilities.h"
#include "SrAI.h"
#include "SrApplication.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrGameTypeDeathMatch.h"
#include "SrObjectManager.h"
#include "SrPlayer.h"
#include "Strangle.h"
#include "Threat.h"
#include "WeaponModel.h"
#include "WorldAI.h"

namespace sr
{
// All three numbers are 1. It belongs beside Vec4::One, into the class Vec3.
inline const Vec3& GetOne()
{
    static const Vec3 one(g_one, g_one, g_one);                        // 0x01279b54
    return one;
}

// FUNCTION: 00952b20 ?HasMagicOrTech@srAIEntity@sr@@QAE_NABH@Z
bool srAIEntity::HasMagicOrTech(const int& item)
{
    for (int i = 0; i != 9; ++i)
    {
        if (m_magics[i] && m_magics[i]->GetNumber() == item)
            return true;
    }
    for (int i = 10; i != 20; ++i)
    {
        if (m_techs[i - 10] && m_techs[i - 10]->GetNumber() == item)
            return true;
    }
    return false;
}

// Orders to cast a magic, unless one is being cast.
// FUNCTION: 00952bb0 ?UseSlot@srAIEntity@sr@@QAEXH@Z
void srAIEntity::UseSlot(int slot)
{
    if (!m_isSlotBusy)
    {
        m_castsMagic = true;
        m_magicToCast = slot;
    }
}

// Orders to switch a tech on, unless a magic is being cast.
// FUNCTION: 00952bd0 ?UseTech@srAIEntity@sr@@QAEXH@Z
void srAIEntity::UseTech(int tech)
{
    if (!m_isSlotBusy)
    {
        m_startsTech = true;
        m_techToStart = tech;
    }
}

// Orders to switch a tech off.
// FUNCTION: 00952bf0 ?StopTech@srAIEntity@sr@@QAEXH@Z
void srAIEntity::StopTech(int tech)
{
    m_stopsTech = true;
    m_techToStop = tech;
}

// Orders to start an animation of the body. The last order before the next step counts.
// FUNCTION: 00952c10 ?PlayAction@srAIEntity@sr@@QAEXHHHMM@Z
void srAIEntity::PlayAction(int action, int priority, int unknown, float speed, float unknown2)
{
    m_action = action;
    m_actionSpeed = speed;
    m_hasAction = true;
    m_actionPriority = priority;
    m_unknown224 = unknown;
    m_unknown22C = unknown2;
}

// FUNCTION: 00952c60 ?SetUnknown230@srAIEntity@sr@@QAEX_N@Z
void srAIEntity::SetUnknown230(bool value)
{
    m_hasUnknown230 = true;
    m_unknown230 = value;
}

// Only passes the call on.
// FUNCTION: 00952c80 ?Vf07@srAIEntity@sr@@UAEXXZ
void srAIEntity::Vf07() { gaia::AIEntity::Vf07(); }

// FUNCTION: 00952c90 ?SetLockTarget@srAIEntity@sr@@QAEXG@Z
void srAIEntity::SetLockTarget(unsigned short objectId)
{
    m_hasLockCommand = true;
    m_lockTarget = objectId;
    m_unknown44E = true;
}

// Orders SmartLink to let go of its target.
// FUNCTION: 00952cb0 ?ClearLockTarget@srAIEntity@sr@@QAEXXZ
void srAIEntity::ClearLockTarget()
{
    m_hasLockCommand = true;
    m_lockTarget = 0;
    m_unknown44E = false;
}

// Whether one of its two weapons is of that kind.
// FUNCTION: 00952ef0 ?HasWeapon@srAIEntity@sr@@QBE_NUResourceId@@@Z
bool srAIEntity::HasWeapon(ResourceId weapon) const
{
    if (m_weaponIds[0] == weapon)
        return true;
    if (m_weaponIds[1] == weapon)
        return true;
    return false;
}

// Lets go of the character here and in the base class.
// FUNCTION: 00952f30 ?ReleaseCharacter@srAIEntity@sr@@UAEXXZ
void srAIEntity::ReleaseCharacter()
{
    gaia::AIEntity::ReleaseCharacter();
    m_biped = 0;
}

// Casts Teleport to the place.
// FUNCTION: 00952f50 ?ActAt@srAIEntity@sr@@QAEXABUVec3@@@Z
void srAIEntity::ActAt(const Vec3& place)
{
    m_castsMagic = true;
    m_magicToCast = 1;
    m_teleportPlace = place;
}

// The same as AIMap::HasGrid, which the exe has inlined here.
static inline bool MapHasGrid(const gaia::AIMap* map, int size)
{
    if (!map->GetData())
        return false;
    return map->GetData()->HasGrid(gaia::GetGridOfSize(size));
}

// Notes the height at which the character steps and its size for the map of the AI, when the map has a grid for its size.
// FUNCTION: 00953280 ?SetCharacter@srAIEntity@sr@@UAEXPAVEntity@Adept@@@Z
void srAIEntity::SetCharacter(Adept::Entity* character)
{
    gaia::AIEntity::SetCharacter(character);
    if (character->IsA(Biped::s_class))
    {
        m_biped = (Biped*)character;
        BipedModel* model = m_biped.Get()->GetBipedModel();
        gaia::AIMap* map = gaia::g_worldAI->GetMap();
        if (map && MapHasGrid(map, model->GetMapSize()))
        {
            m_unknown1C[0] = m_unknown1C[1] =
                gaia::g_worldAI->GetMap()->GetData()->GetSettings(model->GetMapSize())->m_body.m_radius;
            m_unknown1C[2] = gaia::g_worldAI->GetMap()->GetData()->GetSettings(model->GetMapSize())->m_body.m_height;
        }
    }
}

// Goes through the list of nearby weapons of the same kind and takes the one with the smallest distance.
// FUNCTION: 00953540 ?FindRoundsFor@srAIEntity@sr@@QAEPAVWeapon@2@H@Z
Weapon* srAIEntity::FindRoundsFor(int weapon)
{
    if (m_sameWeapons[weapon].size() == 0)
        return 0;
    float bestDistance = 2500.0f;
    Weapon* best = 0;
    NearbyThings::iterator end = m_sameWeapons[weapon].end();
    for (NearbyThings::iterator i = m_sameWeapons[weapon].begin(); i != end; ++i)
    {
        if (bestDistance > i->m_distanceSquared)
        {
            bestDistance = i->m_distanceSquared;
            best = i->m_weapon.LookUp();
        }
    }
    return best;
}

// FUNCTION: 00953600 ?GetDistanceToRoundsFor@srAIEntity@sr@@QAEMH@Z
float srAIEntity::GetDistanceToRoundsFor(int weapon)
{
    if (m_sameWeapons[weapon].size() == 0)
        return -1.0f;
    float bestDistance = FLT_MAX;
    NearbyThings::iterator end = m_sameWeapons[weapon].end();
    for (NearbyThings::iterator i = m_sameWeapons[weapon].begin(); i != end; ++i)
    {
        if (bestDistance > i->m_distanceSquared)
            bestDistance = i->m_distanceSquared;
    }
    return bestDistance;
}

// FUNCTION: 00954790 ?SetPoints@srAIEntity@sr@@QAEXABV?$Array@UVec3@@@@ABM@Z
void srAIEntity::SetPoints(const Array<Vec3>& points, const float& value)
{
    m_hasPoints = true;
    m_points.Clear();
    m_points = points;
    m_pointsValue = value;
}

// FUNCTION: 009549a0 ??1srAIEntity@sr@@UAE@XZ
// FUNCTION: 00954fb0 ??_GsrAIEntity@sr@@UAEPAXI@Z
srAIEntity::~srAIEntity() {}

// FUNCTION: 00954b50 ??0srAIEntity@sr@@QAE@PAVsrAI@1@@Z
srAIEntity::srAIEntity(srAI* owner) : gaia::AIEntity(owner)
{
    m_hasNewEssence = false;
    m_hasAction = false;
    m_wanderPlace = gaia::GetNowhere();
    m_shotTime = -9999.0f;
    m_hasUnknown230 = false;
    m_hasPoints = false;
    m_unknown414 = false;
    m_hasLockCommand = false;
    m_magicToStop = -1;
    m_unknown44E = false;
    m_hasNewAmmo = false;
    m_srOwner = owner;
    m_unknown1E0 = false;
    m_unknown1E1 = false;
    m_unknown17E = false;
    m_unknown1E2 = false;
    m_unknown29E = false;
    m_ranges[0].m_high = 0.0f;
    m_ranges[0].m_low = 0.0f;
    m_ranges[1].m_high = 0.0f;
    m_ranges[1].m_low = 0.0f;
    m_unknown290 = 0.0f;
    m_unknown294 = 0.0f;
    m_numRounds = 0;
    m_unknown274 = 0;
    m_magazineSize = 0;
    m_unknown27C = 0;
    m_unknown31F = false;
    m_unknown320 = false;
    m_unknown31D = false;
    m_unknown31E = false;
    m_unknown321 = false;
    m_unknown322 = false;
    m_unknown323 = false;
    m_weaponToTake = 0;
    m_stepsToSearch = RandomNumber() % 15;
    m_unknown20C = GetOne();
    m_unknown200 = 0;
    m_unknown3FF = false;
    m_unknown400 = 0.0f;
    m_unknown240.SetChance(1.0f);
    m_unknown1E3 = false;
    m_isSlotBusy = false;
    m_unknown208 = 0;
    m_unknown240.SetInterval(10.0f);
    m_isTechBusy = false;
    m_unknown1E6 = false;
    m_unknown1E7 = true;
    m_unknown1E8 = false;
    m_throwsAMGrenade = false;
    m_throwsGrenade = false;
    m_unknown334 = 0;
    m_grenades.m_max = 0;
    m_unknown2A0 = false;
    m_unknown1EC[2] = 0.0f;
    m_unknown1F8 = 0.0f;
    m_unknown1EC[0] = 0.0f;
    m_unknown1FC = 0;
    m_unknown204 = 0;
    m_unknown410 = 0;
    m_unknown1DC = 3;
    m_isLeaningOut = false;
    m_unknown45C = gaia::GetNowhere();
    m_quickSlotTime = 0.0f;
    memset(&m_hasNewMinionRecharge, 0, 9);
    m_hasUnknown324 = false;
}

inline bool srAIEntity::RollsForTeleport()
{
    double time = m_srOwner->GetOwnTime();
    Adept::Application* application = g_application;
    float factor = application->GetFactor(13, m_srOwner->GetTeam());
    return m_unknown240.Roll(time, factor);
}

// Reads the state of the character for the AI in each step: its health, what it does, the weapons, magics and techs it has, and every
// fifteen steps the weapons and items that lie near it.
// FUNCTION: 009553e0 ?ReadCharacter@srAIEntity@sr@@UAEXXZ
void srAIEntity::ReadCharacter()
{
    gaia::AIEntity::ReadCharacter();
    Biped* biped = m_biped.LookUp();
    if (!biped)
        return;

    BipedModel* model = biped->GetBipedModel();
    m_unknown404 = model->GetUnknown9CA();
    m_health = biped->GetHealth();
    m_maxHealth = biped->GetFullHealth();
    m_minHealth = model->m_unknownA4;
    m_direction = biped->m_unknown3B8;
    m_unknown15C = (const Vec3&)biped->m_unknown3DC;
    m_unknown118 = biped->m_aimDirection;
    biped->GetEyePosition(m_unknown124);
    m_essence = biped->GetEssence();
    int size = model->GetMapSize();
    m_unknown1E8 = size == 3;
    m_size = size;
    m_unknown168[3] = model->GetUnknown9CA();
    m_isAlive = biped->IsAlive(model);
    if (!m_isAlive && !m_srOwner->IsAsleep())
        m_srOwner->Vf36();
    if (m_health < m_maxHealth)
        m_unknown17F = biped->m_numHits > 0;
    else
        m_unknown17F = false;
    m_unknown17E = biped->m_unknownCF0;
    if (fabsf(biped->m_climbNormal.x) > 0.3f || fabsf(biped->m_climbNormal.z) > 0.3f)
        m_unknown20C = biped->m_climbNormal;
    m_unknown1E2 = biped->IsGliding();
    m_unknown16E = false;
    m_unknown16F = false;
    m_unknown170 = false;
    m_unknown171 = false;
    m_unknown172 = false;
    m_unknown173 = false;
    m_unknown174 = false;
    m_unknown1DC = biped->m_motionVariant;
    switch (m_unknown1DC)
    {
    case 1: m_unknown16E = true; break;
    case 2: m_unknown16F = true; break;
    case 3: m_unknown170 = true; break;
    case 4: m_unknown171 = true; break;
    case 5: m_unknown172 = true; break;
    case 6: m_unknown173 = true; break;
    case 7: m_unknown174 = true; break;
    }
    m_unknown1E0 = biped->m_unknownDAC < biped->m_unknownD90.GetSize();
    m_unknown180 = biped->IsUnknownDF0();
    m_unknown175 = biped->IsUnknownCD0AtStart() || biped->GetUnknown990Part() != 0.0;
    if (model->m_unknown56C > 0.0f)
        m_unknown1E1 = true;
    if (m_unknown173)
        m_unknown148 = m_unknownA0.position.y - m_transform.position.y + m_unknown14C;
    else
    {
        m_height = m_unknownA0.position.y - m_transform.position.y + m_unknown14C;
        if (m_unknown148 == 0.0f)
            m_unknown148 = m_unknown14C;
    }

    // The magics and techs.
    for (int i = 0; i != 9; ++i)
    {
        m_magics[i] = 0;
        (&m_minionRecharge)[i] = 0.0f;
        m_slots[i] = 5;
    }
    m_unknown168[4] = model->GetUnknown9C9();
    m_hasMinion = false;
    m_unknown3FF = false;
    m_isTechBusy = false;
    m_unknown400 = 0.0f;
    m_unknown1E6 = true;
    m_unknown1E7 = true;
    for (int i = 0; i != 10; ++i)
    {
        m_techs[i] = 0;
        m_areTechsOn[i] = false;
    }
    for (Biped::TechMap::Result i = biped->m_tech.GetAll(); !i.IsAtEnd(); i.Next())
    {
        Tech* tech = i.GetValue().LookUp();
        EquipmentModel* techModel = tech->GetEquipmentModel();
        m_techs[tech->GetNumber() - Equipment::kGeckoTech] = techModel;
        bool isOn = tech->IsOn();
        m_areTechsOn[tech->GetNumber() - Equipment::kGeckoTech] = isOn;
    }
    for (Biped::MagicMap::Result i = biped->m_magic.GetAll(); !i.IsAtEnd(); i.Next())
    {
        Magic* magic = i.GetValue().LookUp();
        if (magic->GetNumber() == Equipment::kMinionMagic)
        {
            ObjectList<Object> objects;
            if (magic->CollectObjects(&objects))
                m_hasMinion = true;
        }
        else if (magic->GetNumber() == Equipment::kResurrectionMagic)
        {
            m_unknown400 = ((ResurrectionModel*)magic->GetEquipmentModel())->GetRange();
            m_unknown3FF = magic->GetState() == 1;
        }
        else if (magic->GetNumber() == Equipment::kStrangleMagic)
            m_unknown208 = ((Strangle*)magic)->GetNumGroups();
        else if (magic->GetNumber() == Equipment::kGhostMagic)
        {
            if (((Ghost*)magic)->m_strength > 0.0f)
            {
                m_unknown1E7 = false;
                if (magic->GetState() != 5)
                    m_isTechBusy = true;
            }
            if (((Ghost*)magic)->m_strength > 0.5f)
                m_unknown1E6 = false;
        }
        EquipmentModel* magicModel = magic->GetEquipmentModel();
        m_magics[magic->GetNumber()] = magicModel;
        m_slots[magic->GetNumber()] = biped->GetMagicState(magic->GetNumber());
        (&m_minionRecharge)[magic->GetNumber()] = biped->GetMagicRecharge(magic->GetNumber());
        if (m_unknown204 > 0 && magic->GetNumber() == Equipment::kStrangleMagic && m_slots[magic->GetNumber()] == 0
            && m_essence - magic->GetEssenceCost() < m_unknown204)
            m_slots[magic->GetNumber()] = 1;
    }

    m_unknown410 = biped->VfB8();
    m_castsMagic = false;
    m_unknown200 = biped->VfB9();
    biped->IsEssenceFull(&m_unknown1EC[1]);
    m_startsTech = false;
    m_stopsTech = false;
    m_isLeaningOut = biped->IsUnknown988() && !biped->m_makerMagic.LookUp();
    m_stance = biped->GetAnimationKind(false);
    m_unknown17D = m_unknown17C;
    m_unknown17C = biped->IsAnimationIdle();
    m_unknown168[1] = false;
    m_unknown168[2] = false;
    m_unknown29E = false;
    m_unknown29F = biped->IsUnknown834Not7();
    m_numRounds = 0;
    m_unknown274 = 0;
    m_unknown31D = false;
    m_unknown31E = false;
    m_unknown31F = false;
    m_unknown320 = false;
    m_unknown321 = false;
    m_unknown322 = false;
    m_unknown323 = false;
    m_weapon = 0;
    m_otherWeapon = 0;
    m_accuracy = 0.0f;
    m_hasNoWeapon[0] = false;
    m_hasNoWeapon[1] = false;
    m_weaponIds[0] = g_noResource;
    m_weaponIds[1] = g_noResource;

    // The two weapons: first the one that is not in the hand.
    unsigned char slot = biped->GetSlotInHand();
    unsigned char otherSlot = 1 - slot;
    if (biped->HasWeaponInSlot(otherSlot))
    {
        Weapon* weapon = biped->GetWeaponSlot(otherSlot)->LookUp();
        if (weapon)
        {
            m_otherWeapon = weapon->GetWeaponModel();
            m_reserves[1] = weapon->GetReserve();
            m_maxReserves[1] = weapon->GetMaxReserve();
            m_weaponIds[1] = weapon->GetModelId();
            if (weapon->CanStrike() && !weapon->GetRoundsPerReload())
            {
                m_unknown274 = 1;
                m_unknown168[1] = true;
                m_hasNoWeapon[1] = true;
                m_unknown27C = 1;
            }
            else
            {
                m_unknown274 = weapon->GetRoundsInClip();
                m_unknown27C = weapon->GetClipSize();
            }
            if (weapon->CanStrike())
                m_unknown168[1] = true;
            m_ranges[1] = (const FloatRange&)weapon->GetProjectileValues();
            m_unknown294 = weapon->m_unknown510;
            if (m_otherWeapon->m_unknown4D4 > 0.0f)
            {
                m_unknown31E = true;
                if (m_otherWeapon->m_unknown346)
                    m_unknown320 = true;
            }
            if (m_otherWeapon->m_unknown37C > 0.1f)
                m_unknown322 = true;
        }
    }
    else
        m_unknown294 = 2.0f;

    m_eyes.CopyFrom(m_transform);
    if (biped->HasWeaponInSlot(slot))
    {
        Weapon* weapon = biped->GetWeaponSlot(slot)->LookUp();
        if (weapon)
        {
            m_weapon = weapon->GetWeaponModel();
            m_accuracy = weapon->m_steadiness.GetKeyFirst() / 100.0;
            m_reserves[0] = weapon->GetReserve();
            m_maxReserves[0] = weapon->GetMaxReserve();
            m_weaponIds[0] = weapon->GetModelId();
            if (!m_owner->Vf37() && !m_owner->Vf38())
                weapon->SetUnlimitedReserve(true);
            if (weapon->CanStrike() && !weapon->GetRoundsPerReload())
            {
                m_numRounds = 1;
                m_unknown168[1] = true;
                m_hasNoWeapon[0] = true;
                m_magazineSize = 1;
            }
            else
            {
                m_numRounds = weapon->GetRoundsInClip();
                m_magazineSize = weapon->GetClipSize();
            }
            if (weapon->CanStrike())
                m_unknown168[1] = true;
            m_ranges[0] = (const FloatRange&)weapon->GetProjectileValues();
            m_unknown290 = weapon->m_unknown510;
            m_unknown2A0 = weapon->IsReloading() ? true : false;
            if (weapon->IsFiring())
                m_shotTime = (float)m_owner->GetOwnTime();
            Adept::Site* muzzle = biped->GetMuzzleOf(weapon)->LookUp();
            if (muzzle)
                m_eyes = muzzle->GetWorldPlace();
            if (m_weapon->m_unknown4D4 > 0.0f)
            {
                m_unknown31D = true;
                if (m_weapon->m_unknown346)
                    m_unknown31F = true;
            }
            if (m_weapon->m_unknown37C > 0.1f)
                m_unknown321 = true;
            if (weapon->GetZoom())
                m_unknown323 = true;
        }
    }
    else
        m_unknown290 = 2.0f;

    m_unknown168[2] = false;
    if ((m_ranges[0].m_high > 5.0f && (m_reserves[0] > 0 || m_numRounds > 0))
        || (m_ranges[1].m_high > 5.0f && (m_reserves[1] > 0 || m_unknown274 > 0)))
        m_unknown168[2] = true;
    if (m_unknown168[2])
        m_unknown168[1] = true;
    m_numAMGrenades = biped->CountThrowables(1);
    m_grenades.m_count = biped->CountThrowables(0);
    m_unknown334 = biped->GetMaxThrowables(1);
    m_grenades.m_max = biped->GetMaxThrowables(0);

    // What lies near it, for the characters of the AI only.
    if (!m_srOwner->Vf8C() || GetApplication()->m_unknown11C)
    {
        if (--m_stepsToSearch <= 0)
        {
            m_stepsToSearch = 15;
            m_sameWeapons[0].clear();
            m_sameWeapons[1].clear();
            m_nearbyWeapons.clear();
            m_nearbyItems.clear();
            ObjectList<Weapon>::Iterator i(((ObjectManager*)g_entityManager)->GetWeapons());
            Matrix4x3 place = m_unknown40;
            while (Weapon* weapon = i.Get())
            {
                ++i;
                if (weapon->IsCarried() || !m_srOwner->Wants(weapon))
                    continue;
                if (weapon->GetVelocity().LengthSquared() > 1.0f)
                    continue;
                if (m_unreachableWeapons.Contains(weapon))
                    continue;
                ObjectHandle<Biped> lastHolder = weapon->m_lastHolder;
                Biped* holder = lastHolder.LookUp();
                if (holder && holder != biped && holder->GetTeam().IsAlly(biped->GetTeam()) && HasWeapon(weapon->GetModelId()))
                    continue;
                int numRounds = weapon->GetRoundsInClip();
                int reserve = weapon->GetReserve();
                Matrix4x3 weaponPlace = weapon->GetTransform();
                float distance = (weaponPlace.position - place.position).LengthSquared();
                m_nearbyWeapons.push_back(NearbyThing(weapon, numRounds, reserve, distance));
                if (m_weapon && weapon->GetKind() == m_weapon->m_kind && reserve > 0)
                    m_sameWeapons[0].push_back(NearbyThing(weapon, numRounds, reserve, distance));
                else if (m_otherWeapon && weapon->GetKind() == m_otherWeapon->m_kind && reserve > 0)
                    m_sameWeapons[1].push_back(NearbyThing(weapon, numRounds, reserve, distance));
            }
            ObjectList<Projectile>::Iterator j(((ObjectManager*)g_entityManager)->GetProjectiles());
            while (Projectile* item = j.Get())
            {
                ++j;
                if (item->IsHeld() && item->CanBePickedUp())
                    continue;
                if (item->GetVelocity().LengthSquared() > 1.0f)
                    continue;
                if (m_unreachableItems.Contains(item))
                    continue;
                Matrix4x3 itemPlace = item->GetTransform();
                float distance = (itemPlace.position - place.position).LengthSquared();
                if (distance < 400.0)
                    m_nearbyItems.push_back(NearbyThing(item, distance));
            }
        }
        else
        {
            // Forgets what somebody has picked up in the meantime.
            NearbyThings::iterator i;
            for (int k = 0; k < 2; ++k)
            {
                for (i = m_sameWeapons[k].begin(); i != m_sameWeapons[k].end();)
                {
                    Weapon* weapon = i->m_weapon.LookUp();
                    if (!weapon)
                        i = m_sameWeapons[k].erase(i);
                    else if (weapon->IsCarried())
                        i = m_sameWeapons[k].erase(i);
                    else
                        ++i;
                }
            }
            for (i = m_nearbyWeapons.begin(); i != m_nearbyWeapons.end();)
            {
                Weapon* weapon = i->m_weapon.LookUp();
                if (!weapon)
                    i = m_nearbyWeapons.erase(i);
                else if (weapon->IsCarried())
                    i = m_nearbyWeapons.erase(i);
                else
                    ++i;
            }
            for (i = m_nearbyItems.begin(); i != m_nearbyItems.end();)
            {
                Projectile* item = i->m_item.LookUp();
                if (!item)
                    i = m_nearbyItems.erase(i);
                else if (item->IsHeld())
                    i = m_nearbyItems.erase(i);
                else
                    ++i;
            }
        }
    }

    // Where the target of its own owner is.
    Biped* target = biped->m_owner.LookUp();
    m_unknown45C = gaia::GetNowhere();
    if (target)
    {
        m_wanderPlace = target->Vf49(0).position;
        gaia::MoverAI* ai = (gaia::MoverAI*)target->GetAI().LookUp();
        if (ai)
        {
            gaia::Threat* enemy = ai->GetVisibleEnemyTarget();
            if (enemy && enemy->IsVisible() && enemy->GetTeam().IsEnemy(ai->GetTeam()))
                m_unknown45C = enemy->GetPlace().position;
        }
    }

    m_unknown3FE = false;
    Magic* teleport = biped->GetMagic(Equipment::kTeleportMagic);
    if (teleport && teleport->GetState() == 1)
        m_unknown3FE = true;

    // Whether it carries the artifact.
    srGameType* game = (srGameType*)g_gameType;
    int count = game->GetNumCarriedThings();
    bool wasCarried = m_unknown1E3;
    m_unknown1E3 = false;
    for (int i = 0; i < count; ++i)
    {
        Weapon* thing = game->GetCarriedThing(i).LookUp();
        if (thing && thing->IsCarried())
        {
            if (thing->GetHolder().LookUp()->GetPlayer().LookUp() == m_srOwner->GetPlayer().LookUp())
            {
                if (!wasCarried)
                    m_unknown1EC[2] = (float)m_srOwner->GetOwnTime();
                m_unknown1E3 = true;
                m_isSlotBusy = true;
                if (game->IsA(srGameTypeDeathMatch::s_class))
                    m_isSlotBusy = false;
            }
        }
        else if (wasCarried)
            m_unknown1F8 = (float)m_srOwner->GetOwnTime();
    }

    // What paths may use.
    if (m_unknown1E1)
        m_pathFlags.m_isJump = 1;
    else
        m_pathFlags.m_isJump = 0;
    if (!m_isTechBusy)
    {
        if (HasMagicOrTech(Equipment::kGliderTech) && !m_unknown1E3)
            m_pathFlags.m_unknown2 = 1;
        else
            m_pathFlags.m_unknown2 = 0;
        if (HasMagicOrTech(Equipment::kTeleportMagic) && m_srOwner->CanUseSlot(1)
            && RollsForTeleport() && !m_unknown1E3)
            m_pathFlags.m_unknown4 = 1;
        else if (m_pathFlags.HasUnknown4())
            m_pathFlags.SetUnknown4(false);
    }
    else
    {
        m_pathFlags.m_unknown2 = 0;
        m_pathFlags.m_unknown4 = 0;
    }
    m_unknown1EC[0] = biped->Vf7F();
}
}

// The functions that call these three are not done yet.
// INSTANTIATE: void (sr::Biped::*g_setUnknown3DC)(const Vec3&) = &sr::Biped::SetUnknown3DC;
// INSTANTIATE: bool (sr::srAIEntity::*g_hasWeapon)(ResourceId) const = &sr::srAIEntity::HasWeapon;
// INSTANTIATE: ResourceId (sr::srAIEntity::*g_getWeaponId)(int) const = &sr::srAIEntity::GetWeaponId;
// INSTANTIATE: template class std::vector<sr::NearbyThing>;
// INLINE: 00952cf0 ?capacity@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEIXZ
// INLINE: 00952d10 ??0?$allocator@UNearbyThing@sr@@@std@@QAE@XZ
// INLINE: 00952d20 ??0?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@XZ
// INLINE: 00952d30 ??E?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00952d40 ??8?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 00952d60 ?_Xlen@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@KAXXZ
// INLINE: 00952dc0 ??0?$allocator@UNearbyThing@sr@@@std@@QAE@ABV01@@Z
// INLINE: 00952dd0 ??0?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@PAUNearbyThing@sr@@@Z
// INLINE: 00952de0 ??D?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEABUNearbyThing@sr@@XZ
// INLINE: 00952df0 ?max_size@?$allocator@UNearbyThing@sr@@@std@@QBEIXZ
// INLINE: 00952e00 ??G?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEHABV01@@Z
// INLINE: 00952e20 ??Y?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00952e70 ??$_Iter_random@PAUNearbyThing@sr@@PAU12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAUNearbyThing@sr@@0@Z
// INLINE: 00952e80 ??$_Ptr_cat@PAUNearbyThing@sr@@PAU12@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAUNearbyThing@sr@@0@Z
// INLINE: 00952e90 ??$_Move_cat@PAUNearbyThing@sr@@@std@@YA?AU_Undefined_move_tag@0@ABQAUNearbyThing@sr@@@Z
// INLINE: 00952ea0 ??$_Destroy@UNearbyThing@sr@@@std@@YAXPAUNearbyThing@sr@@@Z
// INLINE: 00952ee0 ??$_Destroy_range@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@YAXPAUNearbyThing@sr@@0AAV?$allocator@UNearbyThing@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 00952f90 ??0?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@XZ
// INLINE: 00952fa0 ??E?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEAAV01@XZ
// INLINE: 00952fb0 ??9?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBE_NABV01@@Z
// INLINE: 00952fd0 ??0?$_Vector_val@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAE@V?$allocator@UNearbyThing@sr@@@1@@Z
// INLINE: 00952fe0 ??0?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@PAUNearbyThing@sr@@@Z
// INLINE: 00952ff0 ??D?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEAAUNearbyThing@sr@@XZ
// INLINE: 00953000 ?max_size@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEIXZ
// INLINE: 00953010 ?deallocate@?$allocator@UNearbyThing@sr@@@std@@QAEXPAUNearbyThing@sr@@I@Z
// INLINE: 00953020 ??G?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEHABV?$_Vector_const_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@1@@Z
// INLINE: 00953060 ??Y?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEAAV01@H@Z
// INLINE: 00953080 ??$_Allocate@UNearbyThing@sr@@@std@@YAPAUNearbyThing@sr@@IPAU12@@Z
// INLINE: 00953120 ?destroy@?$allocator@UNearbyThing@sr@@@std@@QAEXPAUNearbyThing@sr@@@Z
// INLINE: 00953340 ?begin@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@XZ
// INLINE: 00953350 ?end@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@XZ
// INLINE: 00953360 ??C?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBEPAUNearbyThing@sr@@XZ
// INLINE: 00953380 ?allocate@?$allocator@UNearbyThing@sr@@@std@@QAEPAUNearbyThing@sr@@I@Z
// INLINE: 009533a0 ??H?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QBE?AV01@H@Z
// INLINE: 00953490 ??$_Destroy_range@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@YAXPAUNearbyThing@sr@@0AAV?$allocator@UNearbyThing@sr@@@0@@Z
// INLINE: 009534d0 ??$_Copy_backward_opt@PAUNearbyThing@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUNearbyThing@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00953510 ??$_Construct@UNearbyThing@sr@@U12@@std@@YAXPAUNearbyThing@sr@@ABU12@@Z
// INLINE: 009536b0 ?_Buy@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAE_NI@Z
// INLINE: 009537f0 ??$_Copy_opt@PAUNearbyThing@sr@@PAU12@Urandom_access_iterator_tag@std@@@std@@YAPAUNearbyThing@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00953830 ??$_Fill@PAUNearbyThing@sr@@U12@@std@@YAXPAUNearbyThing@sr@@0ABU12@@Z
// INLINE: 00953870 ??$_Move_backward_opt@PAUNearbyThing@sr@@PAU12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAUNearbyThing@sr@@PAU12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00953890 ?construct@?$allocator@UNearbyThing@sr@@@std@@QAEXPAUNearbyThing@sr@@ABU34@@Z
// INLINE: 009538c0 ??$_Uninit_copy@PAUNearbyThing@sr@@PAU12@V?$allocator@UNearbyThing@sr@@@std@@@std@@YAPAUNearbyThing@sr@@PAU12@00AAV?$allocator@UNearbyThing@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00954650 ??0?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@XZ
// INLINE: 00954670 ?_Destroy@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAEXPAUNearbyThing@sr@@0@Z
// INLINE: 00954680 ?_Tidy@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAEXXZ
// INLINE: 009546b0 ??$unchecked_copy@PAUNearbyThing@sr@@PAU12@@stdext@@YAPAUNearbyThing@sr@@PAU12@00@Z
// INLINE: 009546f0 ??$_Unchecked_move_backward@PAUNearbyThing@sr@@PAU12@@stdext@@YAPAUNearbyThing@sr@@PAU12@00@Z
// INLINE: 00954720 ??$_Uninit_fill_n@PAUNearbyThing@sr@@IU12@V?$allocator@UNearbyThing@sr@@@std@@@std@@YAXPAUNearbyThing@sr@@IABU12@AAV?$allocator@UNearbyThing@sr@@@0@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00954760 ??$unchecked_uninitialized_copy@PAUNearbyThing@sr@@PAU12@V?$allocator@UNearbyThing@sr@@@std@@@stdext@@YAPAUNearbyThing@sr@@PAU12@00AAV?$allocator@UNearbyThing@sr@@@std@@@Z
// INLINE: 009548a0 ??1?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE@XZ
// INLINE: 009548d0 ?erase@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@V32@@Z
// INLINE: 00954910 ?erase@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@V32@0@Z
// INLINE: 00954950 ??$unchecked_uninitialized_fill_n@PAUNearbyThing@sr@@IU12@V?$allocator@UNearbyThing@sr@@@std@@@stdext@@YAXPAUNearbyThing@sr@@IABU12@AAV?$allocator@UNearbyThing@sr@@@std@@@Z
// INLINE: 00954980 ??$_Uninit_move@PAUNearbyThing@sr@@PAU12@V?$allocator@UNearbyThing@sr@@@std@@U_Undefined_move_tag@4@@std@@YAPAUNearbyThing@sr@@PAU12@00AAV?$allocator@UNearbyThing@sr@@@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 00954aa0 ?clear@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEXXZ
// INLINE: 00954ae0 ?_Ufill@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAEPAUNearbyThing@sr@@PAU34@IABU34@@Z
// INLINE: 00954b20 ??$_Unchecked_uninitialized_move@PAUNearbyThing@sr@@PAU12@V?$allocator@UNearbyThing@sr@@@std@@@stdext@@YAPAUNearbyThing@sr@@PAU12@00AAV?$allocator@UNearbyThing@sr@@@std@@@Z
// INLINE: 00954fe0 ??$_Umove@PAUNearbyThing@sr@@@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAEPAUNearbyThing@sr@@PAU23@00@Z
// INLINE: 00955010 ?_Insert_n@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@IAEXV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@IABUNearbyThing@sr@@@Z
// INLINE: 009552e0 ?insert@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAE?AV?$_Vector_iterator@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@2@V32@ABUNearbyThing@sr@@@Z
// INLINE: 00955350 ?push_back@?$vector@UNearbyThing@sr@@V?$allocator@UNearbyThing@sr@@@std@@@std@@QAEXABUNearbyThing@sr@@@Z
