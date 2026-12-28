// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CinemaTrigger.cpp - the name is ours, the exe does not give the original one away.
// A trigger that runs a cinema: its actions come at fixed times. The functions are at 0x005b2ca0-0x005b465d in the exe.
#include "CinemaTrigger.h"
#include "AI.h"
#include "Action.h"
#include "Condition.h"
#include "GameClock.h"
#include "RandomFloat.h"
#include <algorithm>

namespace gaia
{
Adept::ReceiverClassData* CinemaTrigger::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2c878

// FUNCTION: 005b2ca0 ?UnregisterClass@CinemaTrigger@gaia@@SAXXZ
void CinemaTrigger::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a trigger that starts a cinema scene.
// FUNCTION: 005b2cc0 ??0CinemaTrigger@gaia@@QAE@PAVClassData@@@Z
CinemaTrigger::CinemaTrigger(ClassData* classData) : Trigger(classData) {}

// Destroys a trigger that starts a cinema scene.
// FUNCTION: 005b2d20 ??1CinemaTrigger@gaia@@UAE@XZ
// FUNCTION: 005b31a0 ??_GCinemaTrigger@gaia@@UAEPAXI@Z
CinemaTrigger::~CinemaTrigger() {}

// For sorting: 1 when the first action begins before the second, else 0.
// FUNCTION: 005b2d90 ?ComesEarlier@gaia@@YAHPAVAction@1@0@Z
int ComesEarlier(Action* a, Action* b)
{
    if ((double)a->GetStartTime() < (double)b->GetStartTime())
        return 1;
    return 0;
}

// Creates an object of the class gaia::CinemaTrigger: gets 240 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 005b3170 ?Create@CinemaTrigger@gaia@@SAPAXW4HandlePool@@@Z
void* CinemaTrigger::Create(HandlePool pool) { return new (pool) CinemaTrigger(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 005b31d0 ?Load@CinemaTrigger@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void CinemaTrigger::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Trigger::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 005b34e0 ?SetOwner@Trigger@gaia@@UAEXPBVAI@2@@Z
void Trigger::SetOwner(const AI* owner) { m_owner = owner; }

// FUNCTION: 005b3570 ?RegisterClass@CinemaTrigger@gaia@@SAXXZ
void CinemaTrigger::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::CinemaTrigger", Trigger::s_class, kClassGroupGaia, 18, 0, s_versions, Create, 0, 0);
}

// From 0 to 1.
// FUNCTION: 005b4230 ?Update@CinemaTrigger@gaia@@UAE_NXZ
bool CinemaTrigger::Update()
{
    AICoreObject::Update();
    if (m_isStartDue)
        Start();
    m_runningActions.clear();
    m_hasJustFired = false;
    if (!m_isActive)
        return true;
    if (m_nextTime > 0.0 && m_nextTime <= g_gameClock->GetExactTime())
        Shutdown();
    if (!m_areActionsRunning)
    {
        for (Conditions::iterator i = m_activeConditions.begin(); i != m_activeConditions.end(); ++i)
            (*i)->Update();
        bool areAllMet = true;
        for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
            areAllMet &= (*i)->IsMet();
        if (areAllMet && !m_areActionsRunning)
        {
            for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
                (*i)->Shutdown();
            m_areActionsRunning = true;
            m_hasJustFired = true;
        }
    }
    if (m_firesNow)
    {
        m_areActionsRunning = true;
        m_hasJustFired = true;
        m_firesNow = false;
    }
    if (m_hasJustFired)
    {
        m_timer.Stop();
        m_timer.Start();
        m_currentAction = m_actions.begin();
    }
    if (m_areActionsRunning)
    {
        while ((*m_currentAction)->GetStartTime() < m_timer.GetTime())
        {
            m_runningActions.push_back(*m_currentAction);
            (*m_currentAction)->Update();
            ++m_currentAction;
            if (m_currentAction == m_actions.end())
                break;
        }
        if (m_currentAction == m_actions.end())
        {
            double now = g_gameClock->GetExactTime();
            float part = RandomFloat();
            m_nextTime = (m_maximumPause - m_minimumPause) * part + m_minimumPause + now;
            m_areActionsRunning = false;
            if (m_firesOnlyOnce)
                m_isActive = false;
        }
    }
    return true;
}

// Sorts the actions by the time at which they begin.
// FUNCTION: 005b4600 ?SortActions@CinemaTrigger@gaia@@QAEXXZ
void CinemaTrigger::SortActions() { std::sort(m_actions.begin(), m_actions.end(), ComesEarlier); }

// Starts a cut scene script after loading; first sorts its actions by time.
// FUNCTION: 005b4630 ?Start@CinemaTrigger@gaia@@UAEXXZ
void CinemaTrigger::Start()
{
    std::sort(m_actions.begin(), m_actions.end(), ComesEarlier);
    Trigger::Start();
}
}
