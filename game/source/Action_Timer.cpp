// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Timer.cpp - the name is ours, the exe does not give the original one away.
// Script action: starts, stops or pauses a timer.
// The functions are at 0x005abcc0-0x005ac13a in the exe.
#include "Action_Timer.h"
#include "ErrorList.h"
#include "Stream.h"
#include "ScriptTimer.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Timer::s_class;

static unsigned short s_versions[] = { 0, 2 };                      // 0x010f3b40

// FUNCTION: 005abd00 ?UnregisterClass@Action_Timer@gaia@@SAXXZ
void Action_Timer::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the script action for timers with an empty script value.
// FUNCTION: 005abd20 ??0Action_Timer@gaia@@QAE@PAVClassData@@@Z
Action_Timer::Action_Timer(ClassData* classData) : Action(classData), m_command(kStart) {}

// FUNCTION: 005abdb0 ??1Action_Timer@gaia@@UAE@XZ
// FUNCTION: 005abea0 ??_GAction_Timer@gaia@@UAEPAXI@Z
Action_Timer::~Action_Timer() {}

// Creates an object of the class gaia::Action_Timer: gets 136 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 005abe70 ?Create@Action_Timer@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Timer::Create(HandlePool pool) { return new (pool) Action_Timer(s_class); }

// Saves the settings of the mission script action for timers.
// FUNCTION: 005abed0 ?Save@Action_Timer@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Timer::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_timer);
        IO::Write(stream, m_command);
    }
}

// Mission script action that starts, stops, pauses, resumes or restarts a timer.
// FUNCTION: 005abf10 ?Update@Action_Timer@gaia@@UAE_NXZ
bool Action_Timer::Update()
{
    if (Action::Update())
        return true;
    if (!m_timer.IsBlank())
    {
        Timer* timer = m_timer.GetTimer(GetOwner().Get());
        switch (m_command)
        {
        case kStop:
            timer->Stop();
            break;
        case kPause:
            timer->Pause(true);
            break;
        case kContinue:
            timer->Pause(false);
            break;
        case kRestart:
            timer->Stop();
        case kStart:
            timer->Start();
            break;
        }
    }
    m_isDone = true;
    return true;
}

// FUNCTION: 005abfc0 ?RegisterClass@Action_Timer@gaia@@SAXXZ
void Action_Timer::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Timer", Action::s_class, kClassGroupGaia, 5, 2, s_versions, Create, 0, 0);
}

// Loads the settings of the mission script action for timers.
// FUNCTION: 005ac0c0 ?Load@Action_Timer@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Timer::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(2))
        {
            int unused;
            IO::Read(stream, unused);
        }
        else
            IO::Read(stream, m_timer);
        IO::Read(stream, m_command);
    }
}
}
