// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Alignment.cpp - the name is ours, the exe does not give the original one away.
// Script action: gives characters another team, or changes how two teams stand to each other.
// The functions are at 0x005a9d00-0x005aa1ef in the exe.
#include "Action_Alignment.h"
#include "ErrorList.h"
#include "Stream.h"
#include "AI.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Alignment::s_class;

static unsigned short s_versions[2];                                   // 0x01279d00

// FUNCTION: 005a9d80 ?UnregisterClass@Action_Alignment@gaia@@SAXXZ
void Action_Alignment::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005a9da0 ??0Action_Alignment@gaia@@QAE@PAVClassData@@@Z
Action_Alignment::Action_Alignment(ClassData* classData) : Action(classData) { m_command = kSetTeam; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 005a9de0 ??1Action_Alignment@gaia@@UAE@XZ
// FUNCTION: 005a9eb0 ??_GAction_Alignment@gaia@@UAEPAXI@Z
Action_Alignment::~Action_Alignment() {}

// Creates a new mission script action that changes teams.
// FUNCTION: 005a9df0 ?Create@Action_Alignment@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Alignment::Create(HandlePool pool) { return new (pool) Action_Alignment(s_class); }

// FUNCTION: 005a9ef0 ?RegisterClass@Action_Alignment@gaia@@SAXXZ
void Action_Alignment::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Alignment", Action::s_class, kClassGroupGaia, 43, 1, s_versions, Create, 0, 0);
}

// Saves the settings of the mission script action that changes teams.
// FUNCTION: 005a9ff0 ?Save@Action_Alignment@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Alignment::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_team);
        IO::Write(stream, m_command);
        IO::Write(stream, m_otherTeam);
        IO::Write(stream, m_relation);
    }
}

// Loads the settings of the mission script action that changes teams.
// FUNCTION: 005aa050 ?Load@Action_Alignment@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Alignment::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_team);
        IO::Read(stream, m_command);
        IO::Read(stream, m_otherTeam);
        IO::Read(stream, m_relation);
    }
}

// Mission script action that gives characters another team or sets how two teams stand to each other.
// FUNCTION: 005aa0d0 ?Update@Action_Alignment@gaia@@UAE_NXZ
bool Action_Alignment::Update()
{
    if (!Action::Update())
    {
        switch (m_command)
        {
        case kSetTeam:
        {
            ObjectList<AI> characters;
            CollectCharacters(characters);
            ObjectList<AI>::Iterator i(characters);
            while (AI* character = i.Get())
            {
                ++i;
                character->SetTeam(m_team);
            }
            break;
        }
        case kSetRelation:
            SetTeamRelation(m_team, m_otherTeam, m_relation);
            break;
        }
        m_isDone = true;
    }
    return true;
}
}
