// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Calm.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00836c00-0x00836f87 in the exe.
#include "State_Calm.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Calm::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f53f64

// FUNCTION: 00836c00 ?UnregisterClass@State_Calm@sr@@SAXXZ
void State_Calm::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00836c20 ??0State_Calm@sr@@QAE@PAVClassData@@@Z
State_Calm::State_Calm(ClassData* classData) : gaia::State(classData)
{
    m_unknown2C = 1000.0f;
    m_controlMode = 2;
    m_priority = 3;
    m_delay = 1.0f;
}

// FUNCTION: 00836c70 ??1State_Calm@sr@@UAE@XZ
// FUNCTION: 00836d00 ??_GState_Calm@sr@@UAEPAXI@Z
State_Calm::~State_Calm() {}

// Nothing of its own, only the function of the base class.
// FUNCTION: 00836c80 ?Leave@State_Calm@sr@@UAEXXZ
void State_Calm::Leave() { State::Leave(); }

// FUNCTION: 00836ca0 ?Create@State_Calm@sr@@SAPAXW4HandlePool@@@Z
void* State_Calm::Create(HandlePool pool) { return new (pool) State_Calm(s_class); }

// FUNCTION: 00836d30 ?RegisterClass@State_Calm@sr@@SAXXZ
void State_Calm::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Calm", gaia::State::s_class, kClassGroupShadowrun, 228, 2, s_versions, Create, 0, 0);
}

// FUNCTION: 00836e30 ?Load@State_Calm@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Calm::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_delay);
}

// FUNCTION: 00836e80 ?Save@State_Calm@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Calm::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_delay);
}

// Keeps the mood calm.
// FUNCTION: 00836eb0 ?Update@State_Calm@sr@@UAE_NXZ
bool State_Calm::Update()
{
    State::Update();
    if (m_isActive)
        ((srAI*)m_owner.Get())->GetSrEmotion()->ShowMood(1, 0, 0);
    return true;
}

// Rates how much a character wants to be calm: only when there has been no fight for a while.
// FUNCTION: 00836ee0 ?GetDesire@State_Calm@sr@@UAENXZ
double State_Calm::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(false);
    int mood = owner->GetEmotion()->GetMood();
    if (mood == 0)
        return m_unknown2C;
    if (mood == 1)
        return 0.0f;
    if (target && (target->GetLevel() < 9 || target->GetUnknown446()))
        return 0.0f;
    if (owner->GetOwnTime() - owner->GetStimulus()->GetAlarmTime() > m_delay)
        return m_unknown2C;
    return 0.0f;
}
}
// INLINE: 00836c90 ??$IsA@VState_Calm@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Calm>() const;
