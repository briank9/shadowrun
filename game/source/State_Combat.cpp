// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Combat.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00836f90-0x0083750b in the exe.
// Enter (0x008372a0) is not here: its code is not matched yet.
#include "State_Combat.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "RandomNumber.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Combat::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 0 };             // 0x00f54094

// FUNCTION: 00836f90 ?UnregisterClass@State_Combat@sr@@SAXXZ
void State_Combat::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00836fb0 ??0State_Combat@sr@@QAE@PAVClassData@@@Z
State_Combat::State_Combat(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_duration = 15.0f;
    m_controlMode = 0;
    m_priority = 3;
    m_startTime = -1000.0f;
    m_isWaiting = false;
    m_unknown49 = true;
}

// FUNCTION: 00837010 ??1State_Combat@sr@@UAE@XZ
// FUNCTION: 008370b0 ??_GState_Combat@sr@@UAEPAXI@Z
State_Combat::~State_Combat() {}

// Has nothing of its own to do; always returns true.
// FUNCTION: 00837020 ?Update@State_Combat@sr@@UAE_NXZ
bool State_Combat::Update()
{
    State::Update();
    return true;
}

// FUNCTION: 00837040 ?Create@State_Combat@sr@@SAPAXW4HandlePool@@@Z
void* State_Combat::Create(HandlePool pool) { return new (pool) State_Combat(s_class); }

// FUNCTION: 008370e0 ?RegisterClass@State_Combat@sr@@SAXXZ
void State_Combat::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Combat", gaia::State::s_class, kClassGroupShadowrun, 226, 4, s_versions, Create, 0, 0);
}

// FUNCTION: 008371e0 ?Load@State_Combat@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Combat::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(1))
            IO::Read(stream, m_duration);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_unknown49);
    }
}

// FUNCTION: 00837260 ?Save@State_Combat@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Combat::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_duration);
        IO::Write(stream, m_unknown49);
    }
}

// Rates how much a character wants to fight: when it was hurt or has an enemy and rounds, and for a while after that.
// FUNCTION: 00837370 ?GetDesire@State_Combat@sr@@UAENXZ
double State_Combat::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (m_isActive && (entity->m_stance > 2 || m_startTime + m_duration + 0.3f > owner->GetOwnTime()))
        return m_unknown2C;
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetEntity()->m_unknown16E || (owner->GetEmotion()->GetMood() != 2 && owner->GetEmotion()->GetMood() != 3 && owner->GetEmotion()->GetMood() != 4))
    {
        if (owner->GetStimulus()->WasHurtWithin(2.0f))
            return m_unknown2C;
        if (target && target->GetLevel() <= 2 && owner->HasRounds())
        {
            if (m_isActive)
                return m_unknown2C;
            if (entity->m_stance >= 5)
                return 0.0f;
            if (RandomFraction() > 0.3f)
                return 0.0f;
            return m_unknown2C;
        }
    }
    if (owner->GetEmotion()->GetMood() == 4)
    {
        if (target && target->GetTeam().IsEnemy(owner->GetTeam()))
        {
            m_isWaiting = false;
            return 0.0f;
        }
        if (!m_isWaiting)
        {
            m_isWaiting = true;
            m_startTime = (float)owner->GetOwnTime();
        }
        if (owner->GetOwnTime() > m_startTime + m_duration)
            return m_unknown2C;
    }
    return 0.0f;
}
}
// INLINE: 00837030 ??$IsA@VState_Combat@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Combat>() const;
