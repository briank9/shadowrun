// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Surprise.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x008220a0-0x00822697 in the exe.
#include "State_Surprise.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"
#include "State_Berserk.h"

namespace sr
{
Adept::ReceiverClassData* State_Surprise::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f51954

// FUNCTION: 008220a0 ?UnregisterClass@State_Surprise@sr@@SAXXZ
void State_Surprise::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Forgets when it was surprised last.
// FUNCTION: 008220c0 ?Shutdown@State_Surprise@sr@@UAEXXZ
void State_Surprise::Shutdown()
{
    State::Shutdown();
    m_lastTime = -100.0;
    m_startTime = -100.0f;
}

// FUNCTION: 008220f0 ??1State_Surprise@sr@@UAE@XZ
// FUNCTION: 008221e0 ??_GState_Surprise@sr@@UAEPAXI@Z
State_Surprise::~State_Surprise() {}

// Leaves the state and forgets a value whose meaning is not known.
// FUNCTION: 00822100 ?Leave@State_Surprise@sr@@UAEXXZ
void State_Surprise::Leave()
{
    m_unknown44 = 0;
    State::Leave();
}

// FUNCTION: 00822170 ??0State_Surprise@sr@@QAE@PAVClassData@@@Z
State_Surprise::State_Surprise(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 2;
    m_priority = 3;
    m_minCause = gaia::kCauseLimit;
    m_unknown44 = 0;
    m_duration = m_unknown58.m_low = m_unknown58.m_high = 0.0f;
    m_lastTime = -100.0;
    m_startTime = -100.0f;
    m_unknown2C = 99999.0f;
}

// FUNCTION: 00822250 ?Create@State_Surprise@sr@@SAPAXW4HandlePool@@@Z
void* State_Surprise::Create(HandlePool pool) { return new (pool) State_Surprise(s_class); }

// FUNCTION: 00822280 ?Load@State_Surprise@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Surprise::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_minCause);
        IO::Read(stream, m_unknown58);
    }
}

// FUNCTION: 008222e0 ?Save@State_Surprise@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Surprise::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_minCause);
        IO::Write(stream, m_unknown58);
    }
}

// Rates how much a character is surprised by what has just happened: not in a fight and at most every five seconds.
// FUNCTION: 00822320 ?GetDesire@State_Surprise@sr@@UAENXZ
double State_Surprise::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    srAIEntity* entity = owner->GetSrEntity();
    if (m_isActive && entity->m_stance > 2)
        return m_unknown2C;
    float time = (float)owner->GetOwnTime() - m_startTime;
    if (m_isActive && time >= 0.0f && time < m_duration)
        return m_unknown2C;
    if (owner->GetOwnTime() - m_lastTime < 5.0)
        return 0.0f;
    gaia::AIEmotion* emotion = owner->GetEmotion();
    if (emotion->GetMood() == 5 || emotion->GetMood() == 4)
        return 0.0f;
    if (!m_isActive && (entity->m_stance >= 5 || owner->GetOwnTime() - m_lastTime < 5.0))
        return 0.0f;
    if (emotion->GetCause() < m_minCause)
        return 0.0f;
    gaia::State* berserk = owner->FindState(State_Berserk::s_class);
    if (berserk && berserk->GetDesire() != 0.0f)
        return 0.0f;
    return m_unknown2C;
}

// Per-frame update of a surprised character; does nothing beyond the common part.
// FUNCTION: 00822440 ?Update@State_Surprise@sr@@UAE_NXZ
bool State_Surprise::Update()
{
    m_owner.LookUp();
    return State::Update();
}

// Starts the surprise: the character stands still and shows the mood that fits what happened.
// FUNCTION: 00822470 ?Enter@State_Surprise@sr@@UAEXXZ
void State_Surprise::Enter()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    m_startTime = (float)owner->GetOwnTime();
    m_lastTime = owner->GetOwnTime();
    srAIEmotion* emotion = owner->GetSrEmotion();
    int unknown;
    switch (emotion->GetCause())
    {
    case 1:
    case 7:
        unknown = 11;
        break;
    case 4:
        unknown = 1;
        break;
    case 5:
        unknown = 2;
        break;
    case 6:
        unknown = 3;
        break;
    case 8:
        unknown = 4;
        break;
    default:
        unknown = 0;
        break;
    }
    emotion->ShowMood(5, unknown, 0);
    owner->GetMovement()->Reset();
    owner->SetSpeed(Vec3::Zero());
    RandomNumber();
    m_duration = 0.5f;
    State::Enter();
}

// FUNCTION: 008225a0 ?RegisterClass@State_Surprise@sr@@SAXXZ
void State_Surprise::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Surprise", gaia::State::s_class, kClassGroupShadowrun, 250, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 00822160 ??$IsA@VState_Surprise@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Surprise>() const;
