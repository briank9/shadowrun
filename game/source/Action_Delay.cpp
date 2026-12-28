// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Delay.cpp - the name is ours, the exe does not give the original one away.
// Script action: waits for some time or until a condition holds.
// The functions are at 0x005aad20-0x005ab458 in the exe.
#include "Action_Delay.h"
#include "Condition.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "Node.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Delay::s_class;

static unsigned short s_versions[2];                                   // 0x01279d20

// FUNCTION: 005aad90 ?UnregisterClass@Action_Delay@gaia@@SAXXZ
void Action_Delay::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005aadb0 ?GetDelay@Action_Delay@gaia@@UBEMXZ
float Action_Delay::GetDelay() const
{
    if (m_kind != kTime)
        return 0.0f;
    return m_time;
}

// Saves the settings of the mission script action that waits.
// FUNCTION: 005aaf50 ?Save@Action_Delay@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Delay::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_time);
        if (m_kind == kCondition)
        {
            Condition* condition = m_condition.Get();
            ((Node*)condition)->SaveWithLength(stream, errors);
        }
    }
}

// Loads the settings of the mission script action that waits.
// FUNCTION: 005aafb0 ?Load@Action_Delay@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Delay::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_time);
        if (m_kind == kCondition)
            m_condition = (Condition*)CreateFromStream(stream, errors, (HandlePool)4, Condition::s_class);
    }
}

// Lets the condition that a waiting script action depends on look up its objects by name.
// FUNCTION: 005ab040 ?ResolveNames@Action_Delay@gaia@@UAEXXZ
void Action_Delay::ResolveNames()
{
    if (m_condition.LookUp())
        m_condition.Get()->ResolveNames();
}

// Destroys the mission script action that waits.
// FUNCTION: 005ab0a0 ??1Action_Delay@gaia@@UAE@XZ
// FUNCTION: 005ab430 ??_GAction_Delay@gaia@@UAEPAXI@Z
Action_Delay::~Action_Delay()
{
    Condition* condition = m_condition.LookUp();
    if (condition)
        condition->Release();
}

// Puts a waiting script action back to its start, with its condition.
// FUNCTION: 005ab140 ?Shutdown@Action_Delay@gaia@@UAEXXZ
void Action_Delay::Shutdown()
{
    Action::Shutdown();
    m_beginTime = -1.0f;
    Condition* condition = m_condition.LookUp();
    if (condition)
        condition->Shutdown();
}

// Switches a waiting script action on or off, with its condition.
// FUNCTION: 005ab1b0 ?SetActive@Action_Delay@gaia@@UAEX_N@Z
void Action_Delay::SetActive(bool isActive)
{
    Condition* condition = m_condition.LookUp();
    if (condition)
        condition->SetActive(isActive);
}

// Notes the trigger that a waiting script action belongs to, also in its condition.
// FUNCTION: 005ab210 ?SetTrigger@Action_Delay@gaia@@UAEXPAVTrigger@2@@Z
void Action_Delay::SetTrigger(Trigger* trigger)
{
    m_trigger = trigger;
    Condition* condition = m_condition.LookUp();
    if (condition)
    {
        condition->SetTrigger(trigger);
        condition->SetAction(this);
    }
}

// Prepares a step of a waiting script action: lets the condition it waits for prepare itself.
// FUNCTION: 005ab270 ?PrepareStep@Action_Delay@gaia@@UAEXXZ
void Action_Delay::PrepareStep()
{
    Action::PrepareStep();
    if (!m_isDone && m_kind == kCondition)
        m_condition.Get()->PrepareStep();
}

// Mission script action that waits: ends when a time has passed or when a condition is met.
// FUNCTION: 005ab2a0 ?Update@Action_Delay@gaia@@UAE_NXZ
bool Action_Delay::Update()
{
    if (Action::Update())
        return true;
    if (m_beginTime < 0.0f)
        m_beginTime = g_gameClock->GetTime();
    switch (m_kind)
    {
    case kTime:
        if ((double)m_time + (double)m_beginTime < g_gameClock->GetExactTime())
            m_isDone = true;
        break;
    case kCondition:
    {
        Condition* condition = m_condition.Get();
        condition->Update();
        return m_isDone = condition->IsMet();
    }
    }
    return m_isDone;
}

// FUNCTION: 005ab330 ?RegisterClass@Action_Delay@gaia@@SAXXZ
void Action_Delay::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Delay", Action::s_class, kClassGroupGaia, 13, 1, s_versions, Create, 0, 0);
}
}
