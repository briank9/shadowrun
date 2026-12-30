// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Threat.cpp - the name follows from the class gaia::Threat. The functions are at 0x005ce490-0x005d1915 in the exe; those before 0x005d0150
// are not here yet. Left out: UpdateAwareness (0x005d0ec0), which needs a barrier for the compiler.
#include "MoverAI.h"
#include "Threat.h"
#include "Thread.h"

extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void* section);

const Vec3& GetZeroVec3();                                             // 0x004a8ec0, Vec3::Zero where the exe calls it

namespace gaia
{
extern int g_threatSection[6];                                         // 0x01279dc8  one lock for the threats of all characters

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
// FUNCTION: 005d0380 ??0Threat@gaia@@QAE@PAVMoverAI@1@PAVAI@1@@Z
Threat::Threat(MoverAI* owner, AI* character) : m_ownerTeam(0xff), m_team(0xff)
{
    Init(owner);
    if (character)
        ReadCharacter(character);
}

static __forceinline void SetPlaceOnly(Matrix4x3& matrix, float one, float zero, const Vec3& place)
{
    matrix.x = Vec3(one, zero, zero);
    matrix.y = Vec3(zero, one, zero);
    matrix.z = Vec3(zero, zero, one);
    matrix.position = place;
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
    m_unknown4CC[2] = false;
    m_unknown447 = false;
}

// About an object that is always known.
// FUNCTION: 005d0720 ??0Threat@gaia@@QAE@PAVMoverAI@1@ABUVec3@@MM@Z
Threat::Threat(MoverAI* owner, const Vec3& object, float radius, float unknown) : m_ownerTeam(0xff), m_team(0xff)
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
    m_unknown4CC[2] = false;
    m_unknown447 = false;
    m_unknown4B8[0] = owner->GetTimeNow();
    m_unknown4B8[1] = unknown;
    m_unknown4CC[0] = m_unknown4B8[1] > 0.0 ? true : false;
    m_unknown495 = true;
    m_unknown460 = 1.0f;
    m_unknown4CC[3] = false;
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
            m_unknown4CC[3] = entity->m_unknown17C;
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
        m_unknown4CC[1] = true;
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

// The real one of two places while the object is seen or heard, otherwise the one that is remembered.
// FUNCTION: 00770ab0 ?GetUnknown80@Threat@gaia@@QAEABUMatrix4x3@@XZ
const Matrix4x3& Threat::GetUnknown80() { return LookUpUnknown80(); }
}
