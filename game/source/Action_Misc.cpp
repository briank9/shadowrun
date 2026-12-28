// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Misc.cpp - the name is ours, the exe does not give the original one away.
// Script action: various things, such as the end of the mission.
// The functions are at 0x005aa940-0x005aad13 in the exe.
#include "Action_Misc.h"
#include "ErrorList.h"
#include "Stream.h"
#include "GaiaGameType.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Misc::s_class;

static unsigned short s_versions[2];                                   // 0x01279d18

// FUNCTION: 005aa980 ?UnregisterClass@Action_Misc@gaia@@SAXXZ
void Action_Misc::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Loads the settings of the mission script action for the course of the match.
// FUNCTION: 005aa9f0 ?Load@Action_Misc@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Misc::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_command);
        IO::Read(stream, m_text);
    }
}

// Saves the settings of the mission script action for the course of the match.
// FUNCTION: 005aaa50 ?Save@Action_Misc@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Misc::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_command);
        IO::Write(stream, m_text);
    }
}

// Mission script action that ends the match or switches a setting of the game mode on or off.
// FUNCTION: 005aaa90 ?FinishStep@Action_Misc@gaia@@UAEXXZ
void Action_Misc::FinishStep()
{
    AICoreObject::FinishStep();
    if (!m_isDone)
    {
        switch (m_command)
        {
        case kUnknown4:
        case kUnknown5:
            ((gaiaGameType*)g_gameType)->Vf7C(m_command == kUnknown5);
            break;
        case kUnknown3:
            g_gameType->EndMatch(true);
            break;
        }
        m_isDone = true;
    }
}

// FUNCTION: 005aaaf0 ??0Action_Misc@gaia@@QAE@PAVClassData@@@Z
Action_Misc::Action_Misc(ClassData* classData) : Action(classData) { m_command = kNone; }

// Destroys the mission script action for the course of the match.
// FUNCTION: 005aab40 ??1Action_Misc@gaia@@UAE@XZ
// FUNCTION: 005aabc0 ??_GAction_Misc@gaia@@UAEPAXI@Z
Action_Misc::~Action_Misc() { m_command = kNone; }

// Creates a new mission script action for the course of the match.
// FUNCTION: 005aab80 ?Create@Action_Misc@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Misc::Create(HandlePool pool) { return new (pool) Action_Misc(s_class); }

// FUNCTION: 005aac20 ?RegisterClass@Action_Misc@gaia@@SAXXZ
void Action_Misc::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Misc", Action::s_class, kClassGroupGaia, 20, 1, s_versions, Create, 0, 0);
}
}
