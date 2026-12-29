// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Strangle.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00807940-0x00808757 in the exe.
#include "Bot_Strangle.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrBiped.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrWeapon.h"
#include "SrMission.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Strangle::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4f500

inline Vec3& AsVector(Adept::MessagePlace& place) { return (Vec3&)place; }

static inline bool IsArtifactOf(srGameType* gameType, TeamId team) { return team.m_value == gameType->GetAttackingTeam().m_value; }

__forceinline void Bot_Strangle::Cast(srAI* owner)
{
    owner->UseSlot(3);
    m_chance.SetResult((float)owner->GetOwnTime(), false);
}

// FUNCTION: 00807940 ?UnregisterClass@Bot_Strangle@sr@@SAXXZ
void Bot_Strangle::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00807960 ??1Bot_Strangle@sr@@UAE@XZ
// FUNCTION: 008079b0 ??_GBot_Strangle@sr@@UAEPAXI@Z
Bot_Strangle::~Bot_Strangle() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00807970 ?Enter@Bot_Strangle@sr@@UAEXXZ
void Bot_Strangle::Enter() { State::Enter(); }

// FUNCTION: 008079e0 ??0Bot_Strangle@sr@@QAE@PAVClassData@@@Z
Bot_Strangle::Bot_Strangle(ClassData* classData) : gaia::State(classData)
{
    m_delay = 0.0f;
    m_chance.SetInterval(5.0f);
    m_chance.SetChance(0.5f);
    m_priority = 2;
    m_range = 20.0f;
    m_maxCrystals = 2;
    m_unknown60 = 0.0;
    m_controlMode = 0;
    m_mayAttack = false;
    m_unknown2C = 1500.0f;
    m_place = gaia::GetNowhere();
    m_isPlaceClear = false;
    m_sightCheck = -1;
}

// FUNCTION: 00807ad0 ?Load@Bot_Strangle@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Strangle::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_mayAttack);
        IO::Read(stream, m_delay);
        IO::Read(stream, m_chance);
        IO::Read(stream, m_range);
        IO::Read(stream, m_maxCrystals);
    }
}

// FUNCTION: 00807b60 ?Save@Bot_Strangle@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Strangle::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_mayAttack);
        IO::Write(stream, m_delay);
        IO::Write(stream, m_chance);
        IO::Write(stream, m_range);
        IO::Write(stream, m_maxCrystals);
    }
}

// Picks a spot on the ground in front of the target; false without a target or such a spot.
// FUNCTION: 00807bd0 ?PickGroundSpot@Bot_Strangle@sr@@AAE_NXZ
bool Bot_Strangle::PickGroundSpot()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (!target)
        return false;
    // Copied as it is, like the places in messages.
    Adept::MessagePlace way = (const Adept::MessagePlace&)target->LookUpOffset().m_unknown6C;
    AsVector(way) *= 1.0f / AsVector(way).Length();
    float distance = target->LookUpOffset().GetDistance();
    if (distance > 9.0f)
        AsVector(way) *= distance - 6.0f;
    else if (distance > 4.0f)
        AsVector(way) *= distance - 2.0f;
    else
        AsVector(way) *= distance;
    Vec3 place;
    place = owner->GetTransform().position;
    place += AsVector(way);
    gaia::AIMap::Cell cell;
    gaia::AIMap::Data* map = gaia::g_worldAI->GetMap()->GetData();
    map->FindOpenCellNear(place, 0, &cell);
    if (cell.IsValid() && map->IsCellUsable(&cell))
    {
        map->FindStandingLayer(&cell, &cell, 1, 1);
        m_aim = cell.m_place;
        return true;
    }
    m_aim = Vec3::Origin();
    return false;
}

// Looks at the place that it guards or at the spot in front of its target, and casts after a second. The time starts again after two.
// FUNCTION: 00807f20 ?Update@Bot_Strangle@sr@@UAE_NXZ
bool Bot_Strangle::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    if (owner->IsForced(GetControlMode()))
    {
        m_isPlaceClear = false;
        m_place = gaia::GetNowhere();
    }
    if (m_isPlaceClear)
    {
        if (m_aimTime + 2.0 < (float)owner->GetOwnTime())
        {
            owner->LookAt(m_place, 2.0f);
            m_aimTime = (float)owner->GetOwnTime();
            return true;
        }
        if (m_place == gaia::GetNowhere())
        {
            gaia::Threat* target = owner->GetVisibleTarget(true);
            if (target && fabsf(target->GetOwnerOffset().GetYaw()) < 0.2f && fabsf(target->GetOwnerOffset().GetPitch()) < 0.4f)
                Cast(owner);
        }
        else if (m_aimTime + 1.0 < (float)owner->GetOwnTime())
            Cast(owner);
    }
    else if (m_place == gaia::GetNowhere())
    {
        if (owner->IsForced(GetControlMode()))
        {
            Adept::MessagePlace place = owner->GetOwnScriptPlace();
            m_aim = (const Vec3&)place;
        }
        else if (!PickGroundSpot())
            return false;
        owner->LookAt(m_aim, 2.0f);
        if (m_aimTime + 2.0 < (float)owner->GetOwnTime())
        {
            m_aimTime = (float)owner->GetOwnTime();
            return true;
        }
        if (m_aimTime + 1.0 < (float)owner->GetOwnTime())
            Cast(owner);
    }
    return true;
}

// Rates how much a bot wants to cast it: at a target in range, else beside an artifact that lies at its team, or near itself when an
// enemy has the artifact; not when it has enough crystals already.
// FUNCTION: 008082a0 ?GetDesire@Bot_Strangle@sr@@UAENXZ
double Bot_Strangle::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetOwnTime() - m_unknown60 < m_delay || owner->GetSrEntity()->m_unknown208 >= m_maxCrystals || !owner->CanUseSlot(3))
        return 0.0f;
    if (!m_chance.Roll((float)owner->GetOwnTime(), 1.0f))
        return 0.0f;
    gaia::Threat* target = owner->GetVisibleTarget(true);
    if (target && target->GetLevel() < 9 && m_mayAttack)
    {
        float distance = target->GetOffset().m_distanceSquared;
        if (distance < m_range * 0.9f * m_range * 0.9f && target->GetOffset().m_distanceSquared > 25.0 && target->SeesOwner())
        {
            m_place = gaia::GetNowhere();
            return m_unknown2C;
        }
    }
    if (m_place == gaia::GetNowhere())
    {
        m_isPlaceClear = false;
        srGameType* gameType = ((srGameType*)g_gameType);
        if (gameType->GetNumCarriedThings())
        {
            Weapon* artifact = gameType->GetCarriedThing(0).Get();
            if (artifact)
            {
                if (!artifact->IsCarried() && IsArtifactOf(gameType, owner->GetTeam()))
                {
                    m_place = artifact->GetTransform().position;
                    m_place.y += 0.3f;
                    if (!((srMission*)g_mission)->HasRoomForCrystal(m_place))
                        m_place = gaia::GetNowhere();
                }
                else if (artifact->IsCarried())
                {
                    Biped* carrier = artifact->GetHolder().Get();
                    if (carrier->GetTeam().IsEnemy(owner->GetTeam()))
                        m_place = ((srMission*)g_mission)->FindCrystalPlace(owner->GetTransform().position);
                }
            }
        }
    }
    else if (m_sightCheck != -1)
    {
        switch (owner->GetSightCheckResult(m_sightCheck))
        {
        case 0:
        case 3:
            m_sightCheck = -1;
            m_place = gaia::GetNowhere();
            m_isPlaceClear = false;
            break;
        case 1:
            m_sightCheck = -1;
            m_isPlaceClear = true;
            break;
        }
    }
    else
    {
        unsigned short nobody = 0;
        m_sightCheck = owner->RequestSightCheck(m_place, nobody, owner->GetEntity()->m_transform.position, owner->GetEntity()->m_unknown173, &m_isPlaceClear);
    }
    if (m_isPlaceClear)
    {
        float weight = m_unknown2C;
        return owner->ApplySquadWeight(this, weight, gaia::GetNowhere());
    }
    return 0.0f;
}

// FUNCTION: 00808630 ?Create@Bot_Strangle@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Strangle::Create(HandlePool pool) { return new (pool) Bot_Strangle(s_class); }

// FUNCTION: 00808660 ?RegisterClass@Bot_Strangle@sr@@SAXXZ
void Bot_Strangle::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Strangle", gaia::State::s_class, kClassGroupShadowrun, 630, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 008079a0 ??$IsA@VBot_Strangle@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Strangle>() const;
