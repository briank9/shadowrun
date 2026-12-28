// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_AI.cpp - the name is ours, the exe does not give the original one away.
// Script action: wakes AI characters up, puts them to sleep, or takes the control over them away from the AI.
// The functions are at 0x005aa520-0x005aa933 in the exe.
#include "Action_AI.h"
#include "ErrorList.h"
#include "Stream.h"
#include "AI.h"

namespace gaia
{
Adept::ReceiverClassData* Action_AI::s_class;

static unsigned short s_versions[2];                                   // 0x01279d10

// FUNCTION: 005aa560 ?UnregisterClass@Action_AI@gaia@@SAXXZ
void Action_AI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005aa580 ??0Action_AI@gaia@@QAE@PAVClassData@@@Z
Action_AI::Action_AI(ClassData* classData) : Action(classData) { m_command = kNone; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 005aa5c0 ??1Action_AI@gaia@@UAE@XZ
// FUNCTION: 005aa660 ??_GAction_AI@gaia@@UAEPAXI@Z
Action_AI::~Action_AI() {}

// Creates a new mission script action that wakes AI characters up or puts them to sleep.
// FUNCTION: 005aa620 ?Create@Action_AI@gaia@@SAPAXW4HandlePool@@@Z
void* Action_AI::Create(HandlePool pool) { return new (pool) Action_AI(s_class); }

// Loads the settings of the mission script action that wakes AI characters up or puts them to sleep.
// FUNCTION: 005aa690 ?Load@Action_AI@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_AI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_command);
}

// Saves the settings of the mission script action that wakes AI characters up or puts them to sleep.
// FUNCTION: 005aa6e0 ?Save@Action_AI@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_AI::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_command);
}

// FUNCTION: 005aa710 ?RegisterClass@Action_AI@gaia@@SAXXZ
void Action_AI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_AI", Action::s_class, kClassGroupGaia, 19, 1, s_versions, Create, 0, 0);
}

// Mission script action that wakes AI characters up, puts them to sleep, or takes away and gives back their free will.
// FUNCTION: 005aa810 ?Update@Action_AI@gaia@@UAE_NXZ
bool Action_AI::Update()
{
    if (!Action::Update())
    {
        ObjectList<AI> characters;
        CollectCharacters(characters);
        ObjectList<AI>::Iterator i(characters);
        while (AI* character = i.Get())
        {
            ++i;
            switch (m_command)
            {
            case kWakeUp:
                character->WakeUp();
                break;
            case kSleep:
                character->Sleep();
                break;
            case kBlock:
                character->SetBlocked(true);
                break;
            case kUnblock:
                character->SetBlocked(false);
                break;
            }
        }
        m_isDone = true;
    }
    return true;
}
}
