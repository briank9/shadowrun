// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Patrol.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00802e20-0x0080395a in the exe.
#include "State_Patrol.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "MovePoint.h"
#include "RandomNumber.h"
#include "SrAI.h"
#include "Squad.h"

namespace sr
{
Adept::ReceiverClassData* State_Patrol::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4ec80
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011030fc
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Patrol::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Patrol::OnNoPath },
};

// FUNCTION: 00802e20 ?UnregisterClass@State_Patrol@sr@@SAXXZ
void State_Patrol::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00802e40 ??1State_Patrol@sr@@UAE@XZ
// FUNCTION: 00802f60 ??_GState_Patrol@sr@@UAEPAXI@Z
State_Patrol::~State_Patrol() {}

// FUNCTION: 00802f00 ??0State_Patrol@sr@@QAE@PAVClassData@@@Z
State_Patrol::State_Patrol(ClassData* classData) : gaia::State(classData)
{
    m_delay.m_low = 0.0f;
    m_delay.m_high = 0.0f;
    m_elapsedTime = 0.0f;
    m_waitTime = 0.0f;
    m_isInOrder = false;
    m_index = 0;
    m_controlMode = 1;
    m_priority = 2;
    m_unknown2C = 1000.0f;
}

// FUNCTION: 00802fc0 ?Create@State_Patrol@sr@@SAPAXW4HandlePool@@@Z
void* State_Patrol::Create(HandlePool pool) { return new (pool) State_Patrol(s_class); }

// FUNCTION: 00803030 ?Load@State_Patrol@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Patrol::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_delay);
        IO::Read(stream, m_isInOrder);
    }
}

// FUNCTION: 00803090 ?Save@State_Patrol@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Patrol::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_delay);
        IO::Write(stream, m_isInOrder);
    }
}

// Rates how much a character wants to patrol: not without a route, shortly after a hit or with an opponent in mind.
// FUNCTION: 008030d0 ?GetDesire@State_Patrol@sr@@UAENXZ
double State_Patrol::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetSquad().LookUp()->GetRouteLength() == 0 || owner->GetStimulus()->WasHurtWithin(5.0f))
        return 0.0f;
    gaia::Threat* target = owner->GetTarget(true);
    if (target && target->GetLevel() <= 7)
        return 0.0f;
    return m_unknown2C;
}

// Picks the next point of the route, in order or at random, and how long to wait there.
// FUNCTION: 008031c0 ?PickNextPoint@State_Patrol@sr@@AAEXXZ
void State_Patrol::PickNextPoint()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_elapsedTime = 0.0f;
    {
        FloatRange delay = m_delay;
        m_waitTime = delay.GetRandom();
    }
    if (m_isInOrder)
    {
        ++m_index;
        if (m_index >= owner->GetSquad().Get()->GetRouteLength())
            m_index = 0;
    }
    else
    {
        int count = owner->GetSquad().Get()->GetRouteLength();
        m_index = RandomNumber() % count;
    }
    if (!owner->GetSquad().LookUp()->GetRoutePoint(m_index)->HasDelay())
    {
        m_waitTime = 0.0f;
        return;
    }
    FloatRange pointDelay = owner->GetSquad().Get()->GetRoutePoint(m_index)->GetDelay();
    m_waitTime += GetRandomFloat(pointDelay.m_low, pointDelay.m_high);
}

// FUNCTION: 008033f0 ?RegisterClass@State_Patrol@sr@@SAXXZ
void State_Patrol::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Patrol", gaia::State::s_class, kClassGroupShadowrun, 223, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// The character has come to a point of the patrol: goes on to the next one.
// FUNCTION: 008034f0 ?OnReachedDestination@State_Patrol@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Patrol::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    PickNextPoint();
}

// There is no way to this point of the patrol: tries the next one.
// FUNCTION: 00803500 ?OnNoPath@State_Patrol@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Patrol::OnNoPath(const Adept::ReceiverMessage* message)
{
    PickNextPoint();
}

// Sets the speed for the present point and goes on when the time to wait is over.
// FUNCTION: 00803510 ?Update@State_Patrol@sr@@UAE_NXZ
bool State_Patrol::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        int index = m_index;
        if (owner->GetEntity()->m_unknown16E)
        {
            float factor = owner->GetSquad().Get()->GetRoutePoint(index)->GetSpeedFactor();
            float speed = GetSpeed(owner->GetTeam());
            owner->UpdateMovementAndTurn(speed * factor, false);
        }
        else
        {
            float factor = owner->GetSquad().Get()->GetRoutePoint(index)->GetSpeedFactor();
            float speed = GetSpeed(owner->GetTeam());
            owner->UpdateMovement(speed * factor);
        }
        if (!owner->GetMovement()->IsPathReady())
            m_elapsedTime += owner->GetStepTime();
        if (m_elapsedTime > m_waitTime)
        {
            gaia::AIMap::PositionList obstacles;
            owner->CollectObstacles(obstacles);
            const gaia::MovePoint* point = owner->GetSquad().Get()->GetRoutePoint(m_index);
            const Matrix4x3& from = owner->GetTransform();
            owner->GetMovement()->Start(from.position, point->GetPosition(), 10, owner->GetPathFlags(), obstacles, 0.5f, 0, 0, 0);
            m_waitTime = 60.0f;
            owner->LookAt(owner->GetSquad().Get()->GetRoutePoint(m_index)->GetPosition(), 0.5f);
        }
    }
    return true;
}

// Picks a point of the route and goes there.
// FUNCTION: 008037a0 ?Enter@State_Patrol@sr@@UAEXXZ
void State_Patrol::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    m_index = owner->GetSquad().LookUp()->GetRouteLength();
    PickNextPoint();
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    const gaia::MovePoint* point = owner->GetSquad().LookUp()->GetRoutePoint(m_index);
    const Matrix4x3& from = owner->GetTransform();
    owner->GetMovement()->Start(from.position, point->GetPosition(), 10, owner->GetPathFlags(), obstacles, 0.5f, 0, 0, 0);
}
}
// INLINE: 00802e70 ??_9State_Patrol@sr@@$BFM@AE
// INLINE: 00802e80 ??_9State_Patrol@sr@@$BGA@AE
// INLINE: 00802ef0 ??$IsA@VState_Patrol@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Patrol>() const;
