// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrAIEntity.cpp - the name follows from the class sr::srAIEntity.
// The link between the AI of a character of Shadowrun and the character. The functions are at 0x00952b20-0x009553e0 in the exe.
// Not here: ReadCharacter (0x009553e0, 8060 bytes) and the copies of the templates for its lists, which only that one uses; Vf03
// (0x00953200), because of how the exe finds the virtual function; SendCommands (0x00953900), because of a call that ours has inlined
// and two places on the stack that are swapped.
// CHECKED ELSEWHERE: 00636150 (needs the comparison of player requests, in GameSession.cpp)
#include "SrAIEntity.h"
#include "Ammo.h"
#include "AntiMagicTech.h"
#include "Application.h"
#include "BipedModel.h"
#include "EquipmentModel.h"
#include "HitData.h"
#include "SrAbilities.h"
#include "SrAI.h"
#include "SrApplicationCalls.h"
#include "SrBiped.h"
#include "SrGameType.h"
#include "SrPlayer.h"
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
    std::vector<NearbyWeapon, GaiaAllocator<NearbyWeapon> >::iterator end = m_sameWeapons[weapon].end();
    for (std::vector<NearbyWeapon, GaiaAllocator<NearbyWeapon> >::iterator i = m_sameWeapons[weapon].begin(); i != end; ++i)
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
    std::vector<NearbyWeapon, GaiaAllocator<NearbyWeapon> >::iterator end = m_sameWeapons[weapon].end();
    for (std::vector<NearbyWeapon, GaiaAllocator<NearbyWeapon> >::iterator i = m_sameWeapons[weapon].begin(); i != end; ++i)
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
}

// The functions that call these three are not done yet.
// INSTANTIATE: void (sr::Biped::*g_setUnknown3DC)(const Vec3&) = &sr::Biped::SetUnknown3DC;
// INSTANTIATE: bool (sr::srAIEntity::*g_hasWeapon)(ResourceId) const = &sr::srAIEntity::HasWeapon;
// INSTANTIATE: ResourceId (sr::srAIEntity::*g_getWeaponId)(int) const = &sr::srAIEntity::GetWeaponId;
