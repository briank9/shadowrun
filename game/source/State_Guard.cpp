// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Guard.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00835f70-0x00836be7 in the exe.
#include "State_Guard.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AIBlackboard.h"
#include "AreaOfOperation.h"
#include "NumberText.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Guard::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 0 };             // 0x00f53de4
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103d4c
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Guard::OnReachedDestination },
};

// FUNCTION: 00835f70 ?UnregisterClass@State_Guard@sr@@SAXXZ
void State_Guard::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00835f90 ??1State_Guard@sr@@UAE@XZ
// FUNCTION: 00836180 ??_GState_Guard@sr@@UAEPAXI@Z
State_Guard::~State_Guard()
{
    m_ownArea->Release();
}

// FUNCTION: 00836000 ?Leave@State_Guard@sr@@UAEXXZ
void State_Guard::Leave() { State::Leave(); }

// FUNCTION: 00836010 ?Vf41@State_Guard@sr@@UAEXHH@Z
void State_Guard::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00836070 ??0State_Guard@sr@@QAE@PAVClassData@@@Z
State_Guard::State_Guard(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_unknown2C = 1000.0f;
    m_priority = 0;
    m_duration = 1.0f;
    m_place = gaia::GetNowhere();
    m_farSpeedFactor = 1.0f;
    m_calmSpeedFactor = 1.0f;
    m_ownArea = (gaia::AreaOfOperation*)gaia::AreaOfOperation::Create((HandlePool)4);
    m_radius = 0.0f;
    m_moveDelay.m_high = 0.0f;
    m_moveDelay.m_low = 0.0f;
    m_moveTime = 0.0f;
}

// FUNCTION: 008361b0 ?Create@State_Guard@sr@@SAPAXW4HandlePool@@@Z
void* State_Guard::Create(HandlePool pool) { return new (pool) State_Guard(s_class); }

// FUNCTION: 008361e0 ?Load@State_Guard@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Guard::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_duration);
        IO::Read(stream, m_farSpeedFactor);
        if (key.IsFromVersion(1))
        {
            IO::Read(stream, m_radius);
            IO::Read(stream, m_moveDelay);
        }
        if (key.IsFromVersion(2))
            IO::Read(stream, m_calmSpeedFactor);
    }
}

// FUNCTION: 00836280 ?Save@State_Guard@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Guard::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_duration);
        IO::Write(stream, m_farSpeedFactor);
        IO::Write(stream, m_radius);
        IO::Write(stream, m_moveDelay);
        IO::Write(stream, m_calmSpeedFactor);
    }
}

// Rates how much a character wants to guard: when nothing has alarmed it and there is a note of a place to guard, or until its time there
// is over.
// FUNCTION: 008362f0 ?GetDesire@State_Guard@sr@@UAENXZ
double State_Guard::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetEmotion()->GetUnknown0C() < 2 && !owner->GetStimulus()->WasHurtWithin(1.0f))
    {
        if (m_isActive)
        {
            if (!m_hasArrived || owner->GetOwnTime() - m_arriveTime < (double)m_duration)
                return m_unknown2C;
        }
        else if (owner->GetBlackboard()->Count(0) != 0)
            return m_unknown2C;
    }
    return 0.0f;
}

// Notes the place where the character stands as one to guard.
// FUNCTION: 008363a0 ?NotifyOwnPlace@State_Guard@sr@@UAEXXZ
void State_Guard::NotifyOwnPlace()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::AIBlackboard* blackboard = owner->GetBlackboard();
    const Vec3* place = &owner->GetTransform().position;
    blackboard->Add(0, 0.0, 0, place, 0);
}

// Notes the time when a bot on guard has reached its place.
// FUNCTION: 00836410 ?OnReachedDestination@State_Guard@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Guard::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_arriveTime = owner->GetOwnTime();
    m_hasArrived = true;
}

// ORIGINAL BUG: the time left is the duration minus the present time, without the time of its arrival.
// FUNCTION: 00836480 ?GetDebugText@State_Guard@sr@@UAEXAAVSharedWString@@_N@Z
void State_Guard::GetDebugText(SharedWString& text, bool showsStates)
{
    State::GetDebugText(text, showsStates);
    if (!m_hasArrived)
        text += L"Moving to Guard\n";
    else
    {
        ShortText line;
        float left = m_duration - (float)((srAI*)m_owner.Get())->GetOwnTime();
        FormatText(line, L"Guarding: %4.2f\n", left);
        text += line;
    }
}

// FUNCTION: 00836530 ?RegisterClass@State_Guard@sr@@SAXXZ
void State_Guard::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Guard", gaia::State::s_class, kClassGroupShadowrun, 277, 4, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Goes to the place or to a point around it.
// FUNCTION: 00836630 ?StartMove@State_Guard@sr@@AAEXXZ
void State_Guard::StartMove()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    if (m_place == gaia::GetNowhere())
    {
        const Matrix4x3& transform = owner->GetTransform();
        m_place = transform.position;
    }
    if (m_radius == 0.0f)
    {
        const Matrix4x3& transform = owner->GetTransform();
        owner->GetMovement()->Start(transform.position, m_place, 6, owner->GetPathFlags(), obstacles, 0.0f, 0, 0, 0);
    }
    else
    {
        const Matrix4x3& transform = owner->GetTransform();
        owner->GetMovement()->Start(transform.position, m_place, 7, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
        FloatRange delay = m_moveDelay;
        float fraction = RandomFloat();
        double time = owner->GetOwnTime();
        m_moveTime = delay.Interpolate(fraction) + (float)time;
    }
}

// Takes the nearest place to guard.
// FUNCTION: 008368a0 ?Enter@State_Guard@sr@@UAEXXZ
void State_Guard::Enter()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::AIEmotion* emotion = owner->GetEmotion();
    if (emotion->GetMood() == 4)
    {
        State::Enter();
        return;
    }
    if (emotion->GetUnknown0C() > 1)
        emotion->Vf03(1);
    m_arriveTime = owner->GetOwnTime();
    m_hasArrived = false;
    if (owner->GetBlackboard()->Count(0) != 0)
    {
        float bestDistance = 3.402823466e+38f;
        int count = owner->GetBlackboard()->Count(0);
        for (int i = 0; i < count; ++i)
        {
            gaia::AIBlackboard::Note* note = owner->GetBlackboard()->Get(0, i);
            float distance = (owner->GetTransform().position - note->m_place).LengthSquared();
            if (distance < bestDistance)
            {
                bestDistance = distance;
                m_place = note->m_place;
            }
        }
        StartMove();
        owner->GetBlackboard()->RemoveAll(0);
    }
    m_nextTime = owner->GetOwnTime() + 1.0;
    State::Enter();
}

// Walks at the speed that fits its mood, and to the next point when the time has come.
// FUNCTION: 00836a70 ?Update@State_Guard@sr@@UAE_NXZ
bool State_Guard::Update()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    if (owner->GetEmotion()->GetMood() != 4)
    {
        State::Update();
        if (owner->GetOwnTime() > m_nextTime)
            m_nextTime = owner->GetOwnTime() + 1.0;
        if (owner->GetMovement()->IsPathReady() && owner->GetEmotion()->GetMood() == 1)
        {
            const Vec3& direction = owner->GetMovement()->m_direction;
            owner->TurnTo(direction);
        }
        if (owner->GetEmotion()->GetMood() == 1)
        {
            float speed = GetSpeed(owner->GetTeam());
            owner->UpdateMovementAndTurn(m_calmSpeedFactor * speed, false);
        }
        else
        {
            float speed = GetSpeed(owner->GetTeam());
            owner->UpdateMovement(m_farSpeedFactor * speed);
        }
        if (m_radius > 0.0f && owner->GetOwnTime() > m_moveTime && !owner->GetMovement()->GetState())
            StartMove();
    }
    return true;
}
}
// INLINE: 00836040 ??_9State_Guard@sr@@$BFM@AE
// INLINE: 00836060 ??$IsA@VState_Guard@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Guard>() const;
