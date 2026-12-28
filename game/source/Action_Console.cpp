// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Console.cpp - the name is ours, the exe does not give the original one away.
// Script action: was meant to run a console command. In this version it does nothing.
// The functions are at 0x005aa1f0-0x005aa513 in the exe.
#include "Action_Console.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Console::s_class;

static unsigned short s_versions[2];                                   // 0x01279d08

// FUNCTION: 005aa1f0 ?UnregisterClass@Action_Console@gaia@@SAXXZ
void Action_Console::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs the version of the base class and then finishes the step of this class.
// FUNCTION: 005aa210 ?FinishStep@Action_Console@gaia@@UAEXXZ
void Action_Console::FinishStep()
{
    AICoreObject::FinishStep();
    if (!m_isDone)
        m_isDone = true;
}

// Loads the settings of the mission script action for console commands.
// FUNCTION: 005aa240 ?Load@Action_Console@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Console::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_command);
}

// FUNCTION: 005aa290 ?Save@Action_Console@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Console::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_command);
}

// Creates the mission script action for console commands with its standard values.
// FUNCTION: 005aa2c0 ??0Action_Console@gaia@@QAE@PAVClassData@@@Z
Action_Console::Action_Console(ClassData* classData) : Action(classData) { m_command = L""; }

// Destroys the mission script action for console commands.
// FUNCTION: 005aa350 ??1Action_Console@gaia@@UAE@XZ
// FUNCTION: 005aa3c0 ??_GAction_Console@gaia@@UAEPAXI@Z
Action_Console::~Action_Console() {}

// Creates an object of the class gaia::Action_Console: gets 92 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 005aa390 ?Create@Action_Console@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Console::Create(HandlePool pool) { return new (pool) Action_Console(s_class); }

// FUNCTION: 005aa420 ?RegisterClass@Action_Console@gaia@@SAXXZ
void Action_Console::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Console", Action::s_class, kClassGroupGaia, 15, 1, s_versions, Create, 0, 0);
}
}
