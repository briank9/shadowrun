// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Strangle.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083ca80-0x0083d357 in the exe.
#include "State_Strangle.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Strangle::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f54590

inline Vec3& AsVector(Adept::MessagePlace& place) { return (Vec3&)place; }

// How far off it may look when it casts, pi / 16.
static float s_maxAngle = 0.19634955f;                                 // 0x01103e84

// FUNCTION: 0083ca80 ?UnregisterClass@State_Strangle@sr@@SAXXZ
void State_Strangle::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083caa0 ??1State_Strangle@sr@@UAE@XZ
// FUNCTION: 0083cb30 ??_GState_Strangle@sr@@UAEPAXI@Z
State_Strangle::~State_Strangle() {}

// Enters the state; the magic has not been cast yet.
// FUNCTION: 0083cab0 ?Enter@State_Strangle@sr@@UAEXXZ
void State_Strangle::Enter()
{
    State::Enter();
    m_hasCast = false;
}

// FUNCTION: 0083cad0 ??0State_Strangle@sr@@QAE@PAVClassData@@@Z
State_Strangle::State_Strangle(ClassData* classData) : gaia::State(classData)
{
    m_delay = 0.0f;
    m_unknown44 = 0.0f;
    m_range = 0.0f;
    m_lastTime = 0.0;
    m_controlMode = 0;
    m_isAllowed = false;
    m_maxCasts = 0;
    m_numCasts = 0;
    m_priority = 2;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0083cb60 ?Create@State_Strangle@sr@@SAPAXW4HandlePool@@@Z
void* State_Strangle::Create(HandlePool pool) { return new (pool) State_Strangle(s_class); }

// FUNCTION: 0083cbe0 ?Load@State_Strangle@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Strangle::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_isAllowed);
        IO::Read(stream, m_delay);
        IO::Read(stream, m_unknown44);
        IO::Read(stream, m_range);
        IO::Read(stream, m_maxCasts);
    }
}

// FUNCTION: 0083cc70 ?Save@State_Strangle@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Strangle::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isAllowed);
        IO::Write(stream, m_delay);
        IO::Write(stream, m_unknown44);
        IO::Write(stream, m_range);
        IO::Write(stream, m_maxCasts);
    }
}

// Picks a spot on the ground in front of the target; false without a target or such a spot.
// FUNCTION: 0083cce0 ?GetAimPoint@State_Strangle@sr@@AAE_NXZ
bool State_Strangle::GetAimPoint()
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

// Turns to the spot and casts as soon as it looks there.
// FUNCTION: 0083d030 ?Update@State_Strangle@sr@@UAE_NXZ
bool State_Strangle::Update()
{
    State::Update();
    if (m_isActive)
    {
        if (!GetAimPoint())
            return false;
        srAI* owner = (srAI*)m_owner.Get();
        srAIEntity* entity = owner->GetSrEntity();
        if (owner->GetVisibleTarget(true))
        {
            gaia::Threat::Offset offset(entity->m_unknownA0, m_aim);
            {
                Angles angles(offset.m_unknown6C);
                Vec3 direction(angles.pitch, angles.yaw, angles.roll);
                owner->TurnTo(direction);
            }
            double yaw = offset.GetYaw();
            double pitch = offset.GetPitch();
            if (fabs(yaw) < s_maxAngle && fabs(pitch) < s_maxAngle)
            {
                owner->UseSlot(3);
                double time = owner->GetOwnTime();
                ++m_numCasts;
                m_lastTime = (float)time;
                m_hasCast = true;
            }
        }
    }
    return true;
}

// Rates how much a character wants to cast it: at a target in range that sees it. When it has begun it goes on for half a second.
// FUNCTION: 0083d170 ?GetDesire@State_Strangle@sr@@UAENXZ
double State_Strangle::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (m_isAllowed)
    {
        double time = owner->GetOwnTime() - m_lastTime;
        if (m_isActive)
        {
            bool isDone = m_hasCast;
            if (isDone && time < 0.5)
                isDone = false;
            if (isDone == false)
                return m_unknown2C;
            if (!m_hasCast)
                return m_unknown2C;
        }
        if (!(m_delay > time) && m_numCasts < m_maxCasts && owner->CanUseSlot(3))
        {
            gaia::Threat* target = owner->GetVisibleTarget(true);
            if (target && target->GetLevel() < 9 && !(target->GetOffset().CallGetDistance() > m_range) && target->SeesOwner())
                return m_unknown2C;
        }
    }
    return 0.0f;
}

// FUNCTION: 0083d260 ?RegisterClass@State_Strangle@sr@@SAXXZ
void State_Strangle::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Strangle", gaia::State::s_class, kClassGroupShadowrun, 199, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 0083cac0 ??$IsA@VState_Strangle@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Strangle>() const;
