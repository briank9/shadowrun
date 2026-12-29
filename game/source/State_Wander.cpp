// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Wander.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00842220-0x00842e48 in the exe.
#include "State_Wander.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "Encounter.h"
#include "SrAI.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Wander::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 0 };             // 0x00f54e38
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01104014
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Wander::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Wander::OnNoPath },
};

// FUNCTION: 00842220 ?UnregisterClass@State_Wander@sr@@SAXXZ
void State_Wander::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00842240 ??1State_Wander@sr@@UAE@XZ
// FUNCTION: 00842320 ??_GState_Wander@sr@@UAEPAXI@Z
State_Wander::~State_Wander() {}

// FUNCTION: 008422a0 ?Leave@State_Wander@sr@@UAEXXZ
void State_Wander::Leave() { State::Leave(); }

// FUNCTION: 008422b0 ?OnReachedDestination@State_Wander@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Wander::OnReachedDestination(const Adept::ReceiverMessage* message) {}

// FUNCTION: 008422c0 ?OnNoPath@State_Wander@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Wander::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 00842350 ??0State_Wander@sr@@QAE@PAVClassData@@@Z
State_Wander::State_Wander(ClassData* classData) : gaia::State(classData), m_delay(0.0f, 0.0f)
{
    m_radius = 30.0f;
    m_delay.m_low = 0.0f;
    m_delay.m_high = 0.0f;
    m_elapsedTime = 0.0f;
    m_home = Vec3::NullVector();
    m_farSpeed = 1.0f;
    m_nearSpeed = 0.7f;
    m_controlMode = 1;
    m_followsPlace = true;
    m_priority = 0;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 00842480 ?Load@State_Wander@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Wander::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_radius);
        IO::Read(stream, m_delay);
        IO::Read(stream, m_areaName);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_nearSpeed);
            IO::Read(stream, m_farSpeed);
            IO::Read(stream, m_followsPlace);
        }
        if (key.IsFromVersion(2))
            IO::Read(stream, m_isAlarmed);
    }
}

// FUNCTION: 00842550 ?Save@State_Wander@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Wander::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_radius);
        IO::Write(stream, m_delay);
        IO::Write(stream, m_areaName);
        IO::Write(stream, m_nearSpeed);
        IO::Write(stream, m_farSpeed);
        IO::Write(stream, m_followsPlace);
        IO::Write(stream, m_isAlarmed);
    }
}

// Rates how much a character wants to walk around; much less when it has an opponent.
// FUNCTION: 008425e0 ?GetDesire@State_Wander@sr@@UAENXZ
double State_Wander::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetEnemyTarget())
        return m_unknown2C / 10.0;
    return m_unknown2C;
}

// Returns the named area of the map in which a wandering bot has to stay.
// FUNCTION: 00842640 ?GetArea@State_Wander@sr@@UAEAAV?$ObjectHandle@VAreaOfOperation@gaia@@@@XZ
ObjectHandle<gaia::AreaOfOperation>& State_Wander::GetArea()
{
    if (m_areaName.IsBlank())
        return m_wanderArea;
    gaia::AI* encounter = m_owner.Get()->GetEncounter().Get();
    if (!encounter)
        encounter = gaia::g_worldAI;
    m_wanderArea = (gaia::AreaOfOperation*)m_areaName.GetObject(encounter);
    return m_wanderArea;
}

// FUNCTION: 008426a0 ?Create@State_Wander@sr@@SAPAXW4HandlePool@@@Z
void* State_Wander::Create(HandlePool pool) { return new (pool) State_Wander(s_class); }

// FUNCTION: 008426d0 ?RegisterClass@State_Wander@sr@@SAXXZ
void State_Wander::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Wander", gaia::State::s_class, kClassGroupShadowrun, 84, 4, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to a place around the home and says how long it will stay there.
// FUNCTION: 008427d0 ?StartMove@State_Wander@sr@@AAEXXZ
void State_Wander::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (m_followsPlace)
    {
        if (entity->m_wanderPlace != gaia::GetNowhere())
            m_home = entity->m_wanderPlace;
    }
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    TeamId unused(0xfe);
    const Matrix4x3& here = owner->GetTransform();
    obstacles.Add(gaia::AIMap::PositionInfo(here.position, 6.0f, 6));
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, m_home, 7, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
    FloatRange delay = m_delay;
    m_waitTime = delay.GetRandom();
    m_elapsedTime = 0.0f;
}

// Sets speed and pose, and goes to another place when it is time or when the way is too long or blocked.
// FUNCTION: 00842a90 ?Update@State_Wander@sr@@UAE_NXZ
bool State_Wander::Update()
{
    State::Update();
    if (!m_isActive)
        return true;
    srAI* owner = (srAI*)m_owner.Get();
    srAIEntity* entity = owner->GetSrEntity();
    if ((m_home - entity->m_transform.position).LengthSquared() < m_radius * m_radius)
        owner->UpdateMovementAndTurn(m_nearSpeed * GetSpeed(owner->GetTeam()), false);
    else
        owner->UpdateMovementAndTurn(m_farSpeed * GetSpeed(owner->GetTeam()), false);
    m_elapsedTime = owner->GetStepTime() + m_elapsedTime;
    if (m_elapsedTime > m_waitTime && owner->GetMovement()->GetState() == 0)
        StartMove();
    else if (owner->GetMovement()->IsPathReady() && owner->GetEntity()->m_unknown168[3])
    {
        if (owner->GetMovement()->GetPathLength() > 8.0f)
            StartMove();
        else
        {
            if (owner->GetMovement()->GetDirectionToNextPoint().roll == 0.0f)
            {
                const gaia::AIMap::Cell& start = owner->GetMovement()->GetStart();
                const Vec3& place = owner->GetTransform().position;
                Vec3 way = place - start.m_place;
                if (way.LengthSquared() < 4.0f)
                {
                    StartMove();
                    goto done;
                }
            }
            if (owner->IsWayTooLong(entity->m_unknown1DC == 4))
            {
                if (entity->m_unknown1DC != 4)
                    entity->PlayAction(2, 4, entity->m_stance, 1.0f, 1.0f);
            }
            else if (entity->m_unknown1DC != 1)
                entity->PlayAction(3, 1, entity->m_stance, 1.0f, 1.0f);
        }
    }
done:
    if (m_isAlarmed)
    {
        srAIEmotion* emotion = owner->GetSrEmotion();
        if (emotion->GetUnknown0C() != 0)
        {
            emotion->Vf03(0);
            emotion->ShowMood(1, 0, 0);
        }
    }
    return true;
}

// The place where it stands becomes its home.
// FUNCTION: 00842dd0 ?Enter@State_Wander@sr@@UAEXXZ
void State_Wander::Enter()
{
    State::Enter();
    m_home = ((srAI*)m_owner.LookUp())->GetTransform().position;
    StartMove();
}
}
// INLINE: 008422f0 ??_9State_Wander@sr@@$BFM@AE
// INLINE: 00842300 ??_9State_Wander@sr@@$BGA@AE
// INLINE: 00842310 ??$IsA@VState_Wander@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Wander>() const;
