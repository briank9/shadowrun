// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Cover.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00801330-0x00801d3a in the exe.
// Left out: Update (0x00801d40), which has not been tried since the state of the movement (AIMovement::m_state) is volatile.
// ORIGINAL BUG in it (from the matched version): it adds "m_noticeTime == 0.0" (0 or 1) to the duration, where the time itself was meant.
#include "State_Cover.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Cover::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 0 };             // 0x00f4ea00
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011030a0
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Cover::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Cover::OnNoPath },
};

// AngleRange::Set, but the upper limit first.
static inline void SetRange(AngleRange& range, const float& low, const float& high)
{
    float& upper = range.m_high;
    upper = high;
    range.m_low = low;
}

// FUNCTION: 00801330 ?UnregisterClass@State_Cover@sr@@SAXXZ
void State_Cover::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00801350 ??1State_Cover@sr@@UAE@XZ
// FUNCTION: 008014a0 ??_GState_Cover@sr@@UAEPAXI@Z
State_Cover::~State_Cover() {}

// FUNCTION: 008013d0 ?OnReachedDestination@State_Cover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Cover::OnReachedDestination(const Adept::ReceiverMessage* message)
{}

// FUNCTION: 008013e0 ?OnNoPath@State_Cover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Cover::OnNoPath(const Adept::ReceiverMessage* message)
{}

// FUNCTION: 008013f0 ?Vf41@State_Cover@sr@@UAEXHH@Z
void State_Cover::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 00801530 ??0State_Cover@sr@@QAE@PAVClassData@@@Z
State_Cover::State_Cover(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_speed = 1.0f;
    m_endTime = 0.0f;
    m_durations.m_high = 10.0f;
    m_viewChance.SetInterval(3.0f);
    m_viewChance.SetChance(0.5f);
    m_durations.m_low = 0.0f;
    m_controlMode = 2;
    m_priority = 0;
    m_hasStarted = false;
    SetRange(m_yaws, 0.0f, 0.3926991f);
    SetRange(m_pitches, 0.0f, 0.19634955f);
    ResetView();
    m_moodChance.Set(0.2f, 6.0f);
}

// FUNCTION: 008016b0 ?Load@State_Cover@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Cover::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_speed);
        if (key.IsFromVersion(1))
            IO::Read(stream, m_durations);
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_viewChance);
            IO::Read(stream, m_yaws);
            IO::Read(stream, m_pitches);
            IO::Read(stream, m_moodChance);
        }
    }
}

// FUNCTION: 00801760 ?Save@State_Cover@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Cover::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_speed);
        IO::Write(stream, m_durations);
        IO::Write(stream, m_viewChance);
        IO::Write(stream, m_yaws);
        IO::Write(stream, m_pitches);
        IO::Write(stream, m_moodChance);
    }
}

// Rates how much a character wants to watch the place: when it has rounds, was not hurt just now and the opponent is out of sight and
// not far from the area.
// FUNCTION: 008017e0 ?GetDesire@State_Cover@sr@@UAENXZ
double State_Cover::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetUnknown16A() && !owner->GetStimulus()->WasHurtWithin(2.0f))
    {
        if (target && target->GetTeam().IsEnemy(owner->GetTeam()) && target->IsAlive() && target->IsVisible())
            return 0.0f;
        if (m_isActive && m_endTime > owner->GetOwnTime() && target->GetObjectId() == m_targetId)
            return m_unknown2C;
        if (target && !target->GetLinkedThreat())
        {
            if ((target->GetTeam().IsEnemy(owner->GetTeam()) && target->GetUnknown460() < 0.800000011920929) || !target->IsAlive())
            {
                if (!owner->IsPlaceInArea(target->GetPlace().position))
                    return m_unknown2C;
            }
        }
    }
    return 0.0f;
}

// Ends the watch on the place where the opponent disappeared and forgets that one.
// FUNCTION: 00801940 ?Leave@State_Cover@sr@@UAEXXZ
void State_Cover::Leave()
{
    State::Leave();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetEmotion()->Vf03(1);
    m_targetId = 0;
}

// Notes the present target: its number, its last place and how long to stay.
// FUNCTION: 008019b0 ?TakeTarget@State_Cover@sr@@AAEXXZ
void State_Cover::TakeTarget()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target)
        return;
    if (!target->GetTeam().IsEnemy(owner->GetTeam()))
        return;
    double time = owner->GetOwnTime();
    m_endTime = RandomBetween(m_durations) + (float)time;
    m_hasStarted = false;
    m_targetId = target->GetObjectId();
    m_place = target->LookUpPlace().position;
    m_goal = gaia::GetNowhere();
    m_viewFollower.Cancel();
    m_follower.Cancel();
    const Matrix4x3& transform = owner->GetTransform();
    m_follower.Start(owner, transform.position, m_place, target->GetPathFlags());
    owner->GetMovement()->Reset();
}

// FUNCTION: 00801b60 ?Create@State_Cover@sr@@SAPAXW4HandlePool@@@Z
void* State_Cover::Create(HandlePool pool) { return new (pool) State_Cover(s_class); }

// Starts to watch the place where the opponent disappeared: sets the pose, remembers the target and resets the timers.
// FUNCTION: 00801b90 ?Enter@State_Cover@sr@@UAEXXZ
void State_Cover::Enter()
{
    State::Enter();
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetSrEmotion()->ShowMood(6, 0, 0);
    TakeTarget();
    m_nextTime = owner->GetOwnTime() + 1.0;
    m_moodChance.SetResult(-999999.0f, false);
    ResetView();
}

// FUNCTION: 00801c40 ?RegisterClass@State_Cover@sr@@SAXXZ
void State_Cover::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Cover", gaia::State::s_class, kClassGroupShadowrun, 381, 4, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}
}
// INLINE: 00801420 ??_9State_Cover@sr@@$BFM@AE
// INLINE: 00801430 ??_9State_Cover@sr@@$BGA@AE
// INLINE: 00801490 ??$IsA@VState_Cover@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Cover>() const;
