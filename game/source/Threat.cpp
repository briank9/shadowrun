// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Threat.cpp - the name follows from the class gaia::Threat. The functions are at 0x005ce490-0x005d1915 in the exe.
// Left out: UpdateAwareness (0x005d0ec0), which needs a barrier for the compiler.
#include "MoverAI.h"
#include "Encounter.h"
#include "HavokManager.h"
#include "Threat.h"
#include "Thread.h"

extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void* section);

const Vec3& GetZeroVec3();                                             // 0x004a8ec0, Vec3::Zero where the exe calls it

namespace gaia
{
extern int g_threatSection[6];                                         // 0x01279dc8  one lock for the threats of all characters

static bool g_hasThreatSection;                                        // 0x01279dec
static int  g_nextCheckTurn;                                           // 0x01279de0

int Threat::s_nextTurn;
int Threat::s_turn;

// The next one of the 15 turns in which the threats are looked at. The world calls it once in each step.
// FUNCTION: 005ce580 ?AdvanceTurn@Threat@gaia@@SAXXZ
void Threat::AdvanceTurn()
{
    int turn = s_turn + 1;
    s_turn = turn;
    if (turn >= kNumTurns)
        s_turn = 0;
}

// Drops the tests with rays that are still at work.
// FUNCTION: 005ce5a0 ??1Threat@gaia@@QAE@XZ
Threat::~Threat()
{
    if (m_sightCheck != -1)
    {
        g_havokManager->CancelRay(m_sightCheck);
        m_sightCheck = -1;
    }
    if (m_placeCheck != -1)
    {
        g_havokManager->CancelRay(m_placeCheck);
        m_placeCheck = -1;
    }
    if (m_ownerCheck != -1)
    {
        g_havokManager->CancelRay(m_ownerCheck);
        m_ownerCheck = -1;
    }
}

// FUNCTION: 005ce650 ?Vf04@Threat@gaia@@UAE_NXZ
bool Threat::Vf04() { return false; }

// FUNCTION: 005ce660 ?Vf05@Threat@gaia@@UAE_NXZ
bool Threat::Vf05() { return false; }

// FUNCTION: 005ce670 ?IsActive@Threat@gaia@@UAE_NXZ
bool Threat::IsActive() { return false; }

// FUNCTION: 005ce680 ?Vf0A@Threat@gaia@@UAE_NXZ
bool Threat::Vf0A() { return false; }

// FUNCTION: 005ce690 ?Vf0D@Threat@gaia@@UAEMABUTeamId@@@Z
float Threat::Vf0D(const TeamId& team) { return 1.0f; }

// Sets back what it knows about how the threat was noticed.
// FUNCTION: 005ce6a0 ?ResetNotice@Threat@gaia@@QAEXXZ
void Threat::ResetNotice()
{
    m_unknown458 = -1.0f;
    m_awareness = 0;
    m_unknown495 = true;
    m_unknown460 = 1.0f;
}

// From 500 for a place up to 10 metres away down to 50 for one behind 100 metres.
// FUNCTION: 005ce6e0 ?GetNearness@Threat@gaia@@UAEMXZ
float Threat::GetNearness()
{
    float distanceSquared = m_lastOffset.m_distanceSquared;
    if (distanceSquared > 10000.0f)
        return 50.0f;
    if (distanceSquared > 3600.0)
        return 100.0f;
    if (distanceSquared > 1600.0)
        return 200.0f;
    if (distanceSquared > 400.0)
        return 300.0f;
    if (distanceSquared > 100.0)
        return 400.0f;
    return 500.0f;
}

// FUNCTION: 005ce750 ?IsVisible@Threat@gaia@@QAE_NXZ
bool Threat::IsVisible() { return m_isVisible; }

// FUNCTION: 005ce760 ?SeesOwner@Threat@gaia@@QAE_NXZ
bool Threat::SeesOwner() { return m_seesOwner; }

// Whether the owner is more aware of this one, or as much and knows its place better.
// FUNCTION: 005ce770 ?IsBetterKnown@Threat@gaia@@QAE_NPAV12@@Z
bool Threat::IsBetterKnown(Threat* other)
{
    if (m_awareness > other->m_awareness)
        return true;
    if (m_awareness < other->m_awareness)
        return false;
    if (m_unknown45C < other->m_unknown458)
        return true;
    return false;
}

// For the texts of the developers.
// FUNCTION: 005ce7b0 ?GetKindText@Threat@gaia@@UAEPB_WH@Z
const wchar_t* Threat::GetKindText(int kind)
{
    if (IsActive())
        return L"Team";
    switch (kind)
    {
    case kKindNone:    return L"unknown";
    case kKindEnemy:   return L"enemy biped";
    case kKindAlly:    return L"friend biped";
    case kKindNeutral: return L"neutral biped";
    case 4:            return L"body";
    case 5:            return L"sound";
    case kKindPlace:   return L"object";
    default:           return L"";
    }
}

// The opposite of FindLevel; false when there is no such level.
// ORIGINAL BUG: "potiential 1" is not what FindLevel looks for.
// FUNCTION: 005ce840 ?GetLevelName@Threat@gaia@@SA_NAAVSharedWString@@H@Z
bool Threat::GetLevelName(SharedWString& name, int level)
{
    switch (level)
    {
    case 0:  name = L"immediate 1"; return true;
    case 1:  name = L"immediate 2"; return true;
    case 2:  name = L"immediate 3"; return true;
    case 3:  name = L"potiential 1"; return true;
    case 4:  name = L"potential 2"; return true;
    case 5:  name = L"potential 3"; return true;
    case 6:  name = L"tertiary 1"; return true;
    case 7:  name = L"tertiary 2"; return true;
    case 8:  name = L"tertiary 3"; return true;
    case 9:  name = L"friend 1"; return true;
    case 10: name = L"friend 2"; return true;
    case 11: name = L"friend 3"; return true;
    case 12: name = L"no 1"; return true;
    case 13: name = L"no 2"; return true;
    case 14: name = L"no 3"; return true;
    }
    return false;
}

// FUNCTION: 005ce9d0 ??4PathFlags@gaia@@QAEAAU01@ABU01@@Z
PathFlags& PathFlags::operator=(const PathFlags& other)
{
    m_isJump = other.m_isJump;
    m_unknown2 = other.m_unknown2;
    m_unknown4 = other.m_unknown4;
    m_unknown8 = other.m_unknown8;
    return *this;
}

// Works the root out when it is asked for the first time.
// FUNCTION: 005cea10 ?CallGetDistance@Offset@Threat@gaia@@QBEMXZ
float Threat::Offset::CallGetDistance() const
{
    if (m_hasDistance != 0)
        return m_distance;
    float distance = (float)sqrt((double)m_distanceSquared);
    m_distance = distance;
    m_hasDistance = true;
    return distance;
}

static __forceinline void SetPlaceOnly(Matrix4x3& matrix, float one, float zero, const Vec3& place)
{
    matrix.x = Vec3(one, zero, zero);
    matrix.y = Vec3(zero, one, zero);
    matrix.z = Vec3(zero, zero, one);
    matrix.position = place;
}

// The turn that does nothing, and the place 0.
static __forceinline void SetNoTurn(Matrix4x3& m)
{
    __declspec(align(16)) float zero = g_zero;
    float one = g_one;
    m.x = Vec3(one, zero, zero);
    m.y = Vec3(zero, one, zero);
    m.z = Vec3(zero, zero, one);
    m.position = Vec3(zero, zero, zero);
}

// What all constructors begin with: nothing is known but the owner and his place.
// FUNCTION: 005ceb00 ?Init@Threat@gaia@@IAEXPAVMoverAI@2@@Z
void Threat::Init(MoverAI* owner)
{
    if (!g_hasThreatSection)
    {
        InitializeCriticalSection(g_threatSection);
        g_hasThreatSection = true;
    }
    m_turn = s_nextTurn;
    if (++s_nextTurn >= kNumTurns)
        s_nextTurn = 0;
    m_kind = kKindNone;
    m_unknown4CD = false;
    SetNoTurn(m_realPlace);
    SetNoTurn(m_unknown50);
    m_owner = owner;
    m_unknown50 = owner->GetEntity()->m_transform;
    m_unknown20 = owner->GetEntity()->m_unknownA0;
    m_ownerTeam = owner->GetTeam();
    m_object = 0;
    m_character = 0;
    m_isAlive = false;
    m_velocity = Vec3::Zero();
    m_unknown15C = GetNowhere();
    m_objectId = 0;
    m_size = 0;
    m_height = 0.0f;
    m_unknown440 = false;
    m_unknown441 = false;
    m_isVisible = false;
    m_seesOwner = false;
    m_isHeard = false;
    m_unknown149 = false;
    m_unknown445 = false;
    m_ownerCheck = -1;
    m_placeCheck = -1;
    m_sightCheck = -1;
    SetNoTurn(m_lastPlace);
    SetNoTurn(m_unknownB0);
    m_unknown458 = 0.0f;
    m_unknown45C = 0.0f;
    m_level = kLevelNone;
    m_unknown490 = false;
    m_unknown460 = 0.0f;
    m_unknown464 = 0.0f;
    m_unknown446 = false;
    m_isKnown = false;
    m_unknown491 = false;
    m_unknown493 = false;
    m_noticeTime = owner->GetTimeNow();
    m_unknown478 = (float)owner->GetTimeNow();
    m_unknown480 = 0.0;
    m_heardTime = 0.0;
    m_hasChanged = false;
    m_unknown495 = false;
    m_unknown498 = 0.0;
    m_unknown4A0 = 0.0;
    m_numLinks = 0;
    m_hasLifetime = false;
    m_linkedThreat = 0;
    m_checkTurn = g_nextCheckTurn;
    g_nextCheckTurn = (g_nextCheckTurn + 1) % 4;
    m_unknown4CE = false;
    m_unknown447 = false;
}

// Sets the mark, and notes the time when it was not set before.
// FUNCTION: 005cefd0 ?SetUnknown495@Threat@gaia@@QAEX_N@Z
void Threat::SetUnknown495(bool value)
{
    if (!value)
        m_unknown498 = 0.0;
    MoverAI* owner = m_owner.LookUp();
    if (owner && value && !m_unknown495)
        m_unknown4A0 = owner->GetTimeNow();
    m_unknown495 = value;
}

// Takes over what does not change so soon: place, size and height of the character and its team.
// FUNCTION: 005cf050 ?ReadCharacter@Threat@gaia@@IAEXPAVEntity@Adept@@@Z
void Threat::ReadCharacter(Adept::Entity* character)
{
    m_object = character;
    m_realPlace = character->Vf49(0);
    m_unknown80 = character->Vf4A();
    m_unknownB0 = m_unknown80;
    m_lastPlace = m_realPlace;
    m_size = character->Vf4B();
    if (character->GetAI().LookUp())
    {
        m_character = (AI*)character->GetAI().Get();
        m_objectId = ((ObjectHandle<MoverAI>&)m_character).Get()->GetEntity()->m_characterId;
        m_height = ((ObjectHandle<MoverAI>&)m_character).Get()->GetEntity()->m_unknown14C;
    }
    m_team = character->GetTeam();
    m_isAlive = true;
    m_unknown149 = true;
}

// Notes the time of now as the one when the threat was noticed.
// FUNCTION: 005cf340 ?MarkUpdated@Threat@gaia@@QAEXXZ
void Threat::MarkUpdated()
{
    MoverAI* owner = m_owner.LookUp();
    m_noticeTime = owner->GetTimeNow();
    m_unknown4CE = false;
}

// Notes where the two are for each other, and finds out with rays whether they see each other. A ray takes some steps.
// FUNCTION: 005cf3a0 ?UpdateOffsets@Threat@gaia@@IAEXXZ
void Threat::UpdateOffsets()
{
    MoverAI* owner = m_owner.LookUp();
    Vec3 point;
    point = m_realPlace.position;
    m_realOffset.Set(m_unknown50, point);
    m_ownerOffset.Set(m_unknown20, point);
    point = m_unknown50.position;
    m_unknown290.Set(m_realPlace, point);
    m_unknown3B0.Set(m_unknown80, point);
    point = m_lastPlace.position;
    m_lastOffset.Set(m_unknown50, point);
    bool isInSight = false;
    if (Vf0A())
    {
        Encounter* encounter = owner->GetEncounter().Get();
        if (encounter != 0 && encounter->Vf80())
            isInSight = true;
    }
    if (m_ownerOffset.IsInFront(1, 1))
    {
        m_unknown441 = true;
        if (m_ownerOffset.m_distanceSquared < owner->GetUnknown1DCSquared())
            isInSight = true;
    }
    MoverAI* character = ((ObjectHandle<MoverAI>&)m_character).LookUp();
    if (character != 0 && (m_height = character->GetEntity()->m_unknown14C, m_unknown3B0.IsInFront(1, 1))
        && m_unknown290.m_distanceSquared < character->GetUnknown1DCSquared())
    {
        if (m_ownerTeam.IsEnemy(m_team))
        {
            if (character->IsNobodyAlive() && m_realOffset.m_distanceSquared > 400.0)
            {
                m_ownerCheck = -1;
                m_unknown440 = false;
            }
            else if (m_ownerCheck != -1)
            {
                switch (character->GetPlaceCheckResult(m_ownerCheck))
                {
                case 0: m_ownerCheck = -1; m_unknown440 = false; break;
                case 1: m_ownerCheck = -1; m_unknown440 = true; break;
                case 3: m_ownerCheck = -1; break;
                }
            }
            else
            {
                m_ownerCheck = character->RequestPlaceCheck(m_unknown20.position, m_realPlace.position,
                                                            character->GetEntity()->m_unknown173, &m_unknown440);
            }
        }
    }
    else
    {
        m_unknown440 = false;
    }
    if (m_realOffset.m_distanceSquared < 2.25f || (m_lastOffset.m_distanceSquared < 16.0f && m_unknown490 && m_isVisible))
        isInSight = true;
    if (m_placeCheck != -1)
    {
        switch (owner->GetPlaceCheckResult(m_placeCheck))
        {
        case 0: m_placeCheck = -1; m_isVisible = false; m_unknown445 = false; break;
        case 1: m_placeCheck = -1; m_isVisible = true; m_unknown445 = true; break;
        case 3: m_placeCheck = -1; break;
        }
    }
    else if (isInSight || m_unknown460 > 0.0f)
    {
        if (m_sightCheck == -1)
        {
            if (!m_ownerTeam.IsAlly(m_team))
            {
                m_placeCheck = owner->RequestPlaceCheck(m_unknown80.position, m_unknown50.position, owner->GetEntity()->m_unknown173, &m_isVisible);
            }
            else if (m_checkTurn == 0)
            {
                m_placeCheck = owner->RequestPlaceCheck(m_unknown80.position, m_unknown50.position, owner->GetEntity()->m_unknown173, &m_isVisible);
                m_checkTurn++;
            }
            else
            {
                m_isVisible = m_unknown445;
                m_checkTurn++;
            }
        }
        if (m_checkTurn >= 4)
            m_checkTurn = 0;
    }
    else
    {
        m_isVisible = false;
        m_unknown445 = false;
    }
    if (m_sightCheck != -1)
    {
        switch (owner->GetSightCheckResult(m_sightCheck))
        {
        case 0: m_sightCheck = -1; m_seesOwner = false; break;
        case 1: m_sightCheck = -1; m_seesOwner = true; break;
        case 3: m_sightCheck = -1; break;
        }
    }
    else if (m_isVisible)
    {
        if (!m_unknown490 && m_team.IsEnemy(owner->GetTeam()))
            owner->ForgetBonus();
        m_unknown490 = true;
        m_unknown441 = false;
        if (!m_ownerTeam.IsAlly(m_team))
        {
            if (m_sightCheck == -1)
            {
                unsigned short targetId = character ? character->GetEntity()->m_characterId : 0;
                m_sightCheck = owner->RequestSightCheck(m_unknown80.position, targetId, m_unknown50.position, owner->GetEntity()->m_unknown173,
                                                        &m_seesOwner);
            }
        }
        else
        {
            m_seesOwner = true;
        }
    }
    else
    {
        m_seesOwner = false;
    }
    if (m_isHeard && owner->GetTimeNow() - 2.0 > m_heardTime)
        m_isHeard = false;
    if (!m_isVisible && Vf05())
        m_isVisible = true;
    float radius = m_unknown458;
    if (radius > 0.0f)
    {
        m_unknown458 = (float)(radius - owner->GetStepTime() * 100.0);
        m_unknown460 = 1.0f;
        if (m_isVisible)
            m_unknown458 = 0.0f;
    }
    if (m_realOffset.m_distanceSquared <= owner->GetUnknown1E8Squared() && m_realOffset.m_distanceSquared > 0.3f)
    {
        if (owner->GetTimeNow() > m_heardTime + 5.0)
            m_heardTime = owner->GetTimeNow();
        else if (owner->GetTimeNow() > m_heardTime + Vf0D(owner->GetTeam()) * 0.5)
            m_isHeard = true;
    }
}

// 1 for now, 0 for ten seconds ago.
// FUNCTION: 005cfae0 ?SetUnknown460@Threat@gaia@@QAEXM@Z
void Threat::SetUnknown460(float value)
{
    MoverAI* owner = m_owner.LookUp();
    double time = owner->GetTimeNow();
    m_unknown478 = time - (1.0 - value) * 10.0;
}

// The name of the character, or what else it is. For the texts of the developers.
// FUNCTION: 005cfb60 ?GetName@Threat@gaia@@QAEPB_WXZ
const wchar_t* Threat::GetName()
{
    AI* character = m_character.LookUp();
    if (character != 0)
        return character->GetName()->GetText();
    if (m_isAlive)
    {
        if (m_unknown446)
            return L"Dead Body";
        return L"Object";
    }
    return m_kind == kKindPlace ? L"Object" : L"Sound";
}

// FUNCTION: 005cfc00 ?IsAbout@Threat@gaia@@QAE_NPAVEntity@Adept@@@Z
bool Threat::IsAbout(Adept::Entity* character)
{
    Adept::Entity* object = m_object.LookUp();
    return object == character;
}

// Whether the two are about the same thing, or about things of one kind and team not far from each other.
// FUNCTION: 005cfc70 ?IsSameSubject@Threat@gaia@@QAE_NPAV12@@Z
bool Threat::IsSameSubject(Threat* other)
{
    if (this == other)
        return true;
    if (m_object.Get() && other->m_object.Get())
        return m_object.Get() == other->m_object.Get();
    if (other->m_object.Get())
        return false;
    Vec3 a = m_realPlace.position;
    Vec3 b = other->m_realPlace.position;
    if (other->m_team.GetNumber() == m_team.GetNumber() && other->m_kind == m_kind && (a - b).LengthSquared() < 2.0f)
        return true;
    return false;
}

// FUNCTION: 005cfda0 ?IsOwnersCharacter@Threat@gaia@@IAE_NPAVEntity@Adept@@@Z
bool Threat::IsOwnersCharacter(Adept::Entity* character)
{
    if (character == 0)
        return false;
    MoverAI* owner = m_owner.Get();
    Adept::AIInterface* ai = character->GetAI().Get();
    if (ai != owner)
        return false;
    return true;
}

// 0 while nobody has asked IsExpired yet.
// FUNCTION: 005cfdd0 ?GetWaitingTime@Threat@gaia@@QAENXZ
double Threat::GetWaitingTime()
{
    if (m_unknown498 == 0.0)
        return 0.0;
    return m_owner.Get()->GetOwnTime() - m_unknown498;
}

// Whether the time is over since it was first asked. Once it is over it stays so.
// FUNCTION: 005cfe00 ?IsExpired@Threat@gaia@@QAE_NN@Z
bool Threat::IsExpired(double time)
{
    if (m_unknown495)
        return true;
    if (m_unknown498 == 0.0)
        m_unknown498 = m_owner.Get()->GetOwnTime();
    if (m_owner.Get()->GetOwnTime() - m_unknown498 >= time)
    {
        m_unknown495 = true;
        m_unknown4A0 = m_owner.Get()->GetOwnTime();
    }
    return m_unknown495;
}

// Points to another threat for a time; the other one is kept as long.
// FUNCTION: 005cfe80 ?SetLinkedThreat@Threat@gaia@@QAEXPAV12@M@Z
void Threat::SetLinkedThreat(Threat* threat, float time)
{
    m_linkedThreat = threat;
    m_hasLifetime = true;
    m_lifetime = time;
    m_lifeStart = m_owner.LookUp()->GetOwnTime();
}

// FUNCTION: 005cff30 ?SetLifetime@Threat@gaia@@QAEXM@Z
void Threat::SetLifetime(float time)
{
    m_hasLifetime = true;
    m_lifetime = time;
    m_lifeStart = m_owner.LookUp()->GetOwnTime();
}

// Whether the character, or what else it is, has a place in the world.
// FUNCTION: 005cffb0 ?HasPlace@Threat@gaia@@UAE_NXZ
bool Threat::HasPlace()
{
    if (m_object.LookUp())
    {
        MoverAI* character = ((ObjectHandle<MoverAI>&)m_character).Get();
        if (character == 0)
            return false;
        if (character->GetTransform().position == GetNowhere())
            return false;
    }
    else if (m_isAlive)
    {
        return false;
    }
    if (m_realPlace.position == GetNowhere())
        return false;
    return true;
}

// Looks up the object and does nothing with it.
// FUNCTION: 005d0150 ?Vf0B@Threat@gaia@@UAEXXZ
void Threat::Vf0B() { m_object.LookUp(); }

// Finds a level by its name; false when there is none with it.
// FUNCTION: 005d0180 ?FindLevel@Threat@gaia@@SA_NABVSharedWString@@PAH@Z
bool Threat::FindLevel(const SharedWString& name, int* level)
{
    bool isFound = true;
    if (!(name != L"immediate 1"))
        *level = 0;
    else if (!(name != L"immediate 2"))
        *level = 1;
    else if (!(name != L"immediate 3"))
        *level = 2;
    else if (!(name != L"potential 1"))
        *level = 3;
    else if (!(name != L"potential 2"))
        *level = 4;
    else if (!(name != L"potential 3"))
        *level = 5;
    else if (!(name != L"tertiary 1"))
        *level = 6;
    else if (!(name != L"tertiary 2"))
        *level = 7;
    else if (!(name != L"tertiary 3"))
        *level = 8;
    else if (!(name != L"friend 1"))
        *level = 9;
    else if (!(name != L"friend 2"))
        *level = 10;
    else if (!(name != L"friend 3"))
        *level = 11;
    else if (!(name != L"no 1"))
        *level = 12;
    else if (!(name != L"no 2"))
        *level = 13;
    else if (!(name != L"no 3"))
        *level = 14;
    else
        isFound = false;
    return isFound;
}

// About a character.
// FUNCTION: 005d0380 ??0Threat@gaia@@QAE@PAVMoverAI@1@PAVEntity@Adept@@@Z
Threat::Threat(MoverAI* owner, Adept::Entity* character) : m_ownerTeam(0xff), m_team(0xff)
{
    Init(owner);
    if (character)
        ReadCharacter(character);
}

// About a place, for example that of a sound.
// FUNCTION: 005d0460 ??0Threat@gaia@@QAE@PAVMoverAI@1@ABUVec3@@ABUTeamId@@MH@Z
Threat::Threat(MoverAI* owner, const Vec3& place, const TeamId& team, float radius, int level) : m_ownerTeam(0xff), m_team(0xff)
{
    Init(owner);
    m_team = team;
    m_unknown458 = radius;
    m_unknown45C = radius;
    float zero = g_zero;
    float one = g_one;
    __declspec(align(16)) Vec3 position = place;
    SetPlaceOnly(m_realPlace, one, zero, position);
    SetPlaceOnly(m_unknown80, one, zero, position);
    SetPlaceOnly(m_lastPlace, one, zero, position);
    SetPlaceOnly(m_unknownB0, one, zero, position);
    m_isHeard = true;
    m_heardTime = owner->GetTimeNow();
    m_unknown149 = true;
    m_awareness = level;
    m_unknown4CE = false;
    m_unknown447 = false;
}

// About an object that is always known.
// FUNCTION: 005d0720 ??0Threat@gaia@@QAE@PAVMoverAI@1@ABUVec3@@MM@Z
Threat::Threat(MoverAI* owner, const Vec3& object, float radius, float lifetime) : m_ownerTeam(0xff), m_team(0xff)
{
    Init(owner);
    TeamId team(TeamId::kEnemyOfAll);
    m_unknown458 = 0.0f;
    m_unknown45C = 0.0f;
    m_team = team;
    float zero = g_zero;
    float one = g_one;
    __declspec(align(16)) Vec3 position = object;
    SetPlaceOnly(m_realPlace, one, zero, position);
    SetPlaceOnly(m_unknown80, one, zero, position);
    SetPlaceOnly(m_lastPlace, one, zero, position);
    SetPlaceOnly(m_unknownB0, one, zero, position);
    m_isHeard = true;
    m_isVisible = true;
    m_seesOwner = true;
    m_heardTime = owner->GetTimeNow();
    m_unknown149 = true;
    m_kind = kKindPlace;
    m_unknown4CE = false;
    m_unknown447 = false;
    m_lifeStart = owner->GetTimeNow();
    m_lifetime = lifetime;
    m_hasLifetime = m_lifetime > 0.0 ? true : false;
    m_unknown495 = true;
    m_unknown460 = 1.0f;
    m_unknown4CF = false;
}

// FUNCTION: 005d0a40 ??4Offset@Threat@gaia@@QAEAAU012@ABU012@@Z
Threat::Offset& Threat::Offset::operator=(const Offset& other)
{
    m_unknown00[0] = other.m_unknown00[0];
    m_unknown00[1] = other.m_unknown00[1];
    m_distance = other.m_distance;
    m_distanceSquared = other.m_distanceSquared;
    m_flatDistance = other.m_flatDistance;
    m_unknown14 = other.m_unknown14;
    m_unknown18 = other.m_unknown18;
    m_unknown1C = other.m_unknown1C;
    m_unknown1D = other.m_unknown1D;
    m_hasDistance = other.m_hasDistance;
    m_hasFlatDistance = other.m_hasFlatDistance;
    m_unknown20 = other.m_unknown20;
    m_unknown21 = other.m_unknown21;
    ((Matrix4x3&)m_viewer).CopyFrom((const Matrix4x3&)other.m_viewer);
    m_point.x = other.m_point.x;
    m_point.y = other.m_point.y;
    m_point.z = other.m_point.z;
    m_unknown6C.x = other.m_unknown6C.x;
    m_unknown6C.y = other.m_unknown6C.y;
    m_unknown6C.z = other.m_unknown6C.z;
    m_unknown78.x = other.m_unknown78.x;
    m_unknown78.y = other.m_unknown78.y;
    m_unknown78.z = other.m_unknown78.z;
    m_unknown84 = other.m_unknown84;
    return *this;
}

// Takes the place from the object.
// FUNCTION: 005d0b00 ?UpdatePlace@Threat@gaia@@UAEXXZ
void Threat::UpdatePlace()
{
    Adept::Entity* object = m_object.LookUp();
    m_realPlace.CopyFrom(object->Vf49(0));
    m_unknown80.CopyFrom(object->Vf4A());
}

// Reads from the object and its AI what they are doing now.
// FUNCTION: 005d0b80 ?UpdateTargetState@Threat@gaia@@UAEXXZ
void Threat::UpdateTargetState()
{
    if (!TryEnterCriticalSection(g_threatSection))
        return;
    MoverAI* owner = m_owner.Get();
    if (!owner)
    {
        LeaveCriticalSection(g_threatSection);
        return;
    }
    MoverAI* character = ((ObjectHandle<MoverAI>&)m_character).Get();
    m_ownerTeam = owner->GetTeam();
    m_unknown50.CopyFrom(owner->GetEntity()->m_transform);
    m_unknown20.CopyFrom(owner->GetEntity()->m_unknownA0);
    m_unknown15C = GetNowhere();
    Adept::Entity* object = m_object.Get();
    if (object)
    {
        UpdatePlace();
        m_team = object->GetTeam();
        if (character)
        {
            AIEntity* entity = character->GetEntity();
            m_unknown4CF = entity->m_unknown17C;
            m_velocity = m_unknown446 ? GetZeroVec3() : object->GetVelocity();
            m_pathFlags = character->GetPathFlags();
            if (character->GetMovement()->IsPathReady())
                m_unknown15C = character->GetMovement()->GetStart().m_place;
            if (character->GetEntity()->m_unknown168[1])
                m_unknown149 = true;
            else
                m_unknown149 = false;
            if (!character->GetUnknownAF() && !character->Vf37())
                m_unknown149 = false;
        }
        else
        {
            m_level = kLevelNone;
        }
    }
    else if (m_isAlive)
    {
        m_level = kLevelNone;
    }
    LeaveCriticalSection(g_threatSection);
}

// Forgets threats whose object is gone or that the owner ignores; the others get their level.
// FUNCTION: 005d0da0 ?Evaluate@Threat@gaia@@UAEH_N@Z
int Threat::Evaluate(bool unknown)
{
    if (!TryEnterCriticalSection(g_threatSection))
        return kGone;
    MoverAI* owner = m_owner.Get();
    if (owner == 0)
    {
        LeaveCriticalSection(g_threatSection);
        return kGone;
    }
    MoverAI* character = ((ObjectHandle<MoverAI>&)m_character).Get();
    if (m_object.Get())
    {
        if (character == 0)
        {
            m_level = kLevelNone;
            LeaveCriticalSection(g_threatSection);
            return m_numLinks ? kUnknown : kGone;
        }
    }
    else if (m_isAlive)
    {
        m_level = kLevelNone;
        LeaveCriticalSection(g_threatSection);
        return m_numLinks ? kUnknown : kGone;
    }
    if (owner->GetIgnored().Contains(character))
    {
        LeaveCriticalSection(g_threatSection);
        return m_numLinks ? kUnknown : kGone;
    }
    UpdateOffsets();
    int verdict = UpdateAwareness(unknown);
    if (verdict != kKnown)
    {
        AI* target = owner->GetScriptTargetCharacter().Get();
        if (target != 0 && target == character)
        {
            LeaveCriticalSection(g_threatSection);
            return kKnown;
        }
    }
    if (m_numLinks != 0 && verdict == kGone)
    {
        LeaveCriticalSection(g_threatSection);
        return kUnknown;
    }
    LeaveCriticalSection(g_threatSection);
    return verdict;
}

// The same thing was noticed once more: takes over what is newer.
// FUNCTION: 005d1630 ?Merge@Threat@gaia@@UAEXPAV12@@Z
void Threat::Merge(Threat* threat)
{
    if (threat != 0)
    {
        MoverAI* owner = m_owner.Get();
        if (threat->m_unknown45C > m_unknown45C)
            m_unknown45C = threat->m_unknown45C;
        if (threat->m_isHeard)
        {
            m_isHeard = true;
            m_heardTime = owner->GetTimeNow();
        }
        m_team = threat->m_team;
        m_ownerTeam = threat->m_ownerTeam;
        m_realPlace.CopyFrom(threat->m_realPlace);
        m_unknown80.CopyFrom(threat->m_unknown80);
        m_lastPlace.CopyFrom(threat->m_lastPlace);
        m_unknownB0.CopyFrom(threat->m_unknownB0);
        m_unknown478 = owner->GetTimeNow();
        m_kind = threat->m_kind;
        m_unknown4CD = true;
        if (m_kind == 5)
        {
            m_unknown458 = m_unknown45C;
            if (m_awareness < 3)
                return;
            m_isKnown = false;
            return;
        }
    }
    m_unknown458 = m_unknown45C;
}

static __forceinline void SetPoint(Vec3& v, double x, double y, double z)
{
    v.x = (float)x;
    v.y = (float)y;
    v.z = (float)z;
}

// The owner knows at once where it is. The distances are worked out again.
// FUNCTION: 005d1740 ?MakeKnown@Threat@gaia@@QAEXXZ
void Threat::MakeKnown()
{
    m_unknown460 = 1.0f;
    MoverAI* owner = m_owner.LookUp();
    m_unknown478 = (float)owner->GetTimeNow();
    m_unknown490 = true;
    m_unknown441 = false;
    m_lastPlace.CopyFrom(m_realPlace);
    m_unknownB0.CopyFrom(m_unknown80);
    Vec3 point;
    SetPoint(point, m_realPlace.position.x, m_realPlace.position.y, m_realPlace.position.z);
    m_realOffset.Set(m_unknown50, point);
    m_ownerOffset.Set(m_unknown20, point);
    SetPoint(point, m_unknown50.position.x, m_unknown50.position.y, m_unknown50.position.z);
    m_unknown290.Set(m_realPlace, point);
    m_unknown3B0.Set(m_unknown80, point);
    SetPoint(point, m_lastPlace.position.x, m_lastPlace.position.y, m_lastPlace.position.z);
    m_lastOffset.Set(m_unknown50, point);
    m_lastOffset = m_realOffset;
    m_unknown458 = (float)((double)m_unknown45C - m_realOffset.GetDistance());
    if (m_unknown458 < 0.0f)
        m_unknown458 = 0.0f;
}
}
// These call IsVisible in the files that do not know its code.
// CHECKED ELSEWHERE: 005bd820 005bd860
// INLINE: 005ce4e0 ??4Link@Threat@gaia@@QAEAAU012@PAV12@@Z
// INLINE: 005ceaf0 ??0Offset@Threat@gaia@@QAE@XZ
