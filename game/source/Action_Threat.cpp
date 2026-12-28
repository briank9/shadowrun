// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Threat.cpp - the name is ours, the exe does not give the original one away.
// Script action: tells AI characters whom to fight and whom to leave alone.
// The functions are at 0x00824fd0-0x0082551f in the exe.
#include "Action_Threat.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Threat::s_class;

static unsigned short s_versions[] = { 0, 2 };                         // 0x0110383c

// FUNCTION: 00825010 ?UnregisterClass@Action_Threat@sr@@SAXXZ
void Action_Threat::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates a script action about a threat with an empty script value.
// FUNCTION: 00825030 ??0Action_Threat@sr@@QAE@PAVClassData@@@Z
Action_Threat::Action_Threat(ClassData* classData) : gaia::Action(classData) {}

// Destroys the script action for opponents of the AI with its script value.
// FUNCTION: 008250b0 ??1Action_Threat@sr@@UAE@XZ
// FUNCTION: 008251b0 ??_GAction_Threat@sr@@UAEPAXI@Z
Action_Threat::~Action_Threat() {}

// FUNCTION: 00825180 ?Create@Action_Threat@sr@@SAPAXW4HandlePool@@@Z
void* Action_Threat::Create(HandlePool pool) { return new (pool) Action_Threat(s_class); }

// Loads the settings of the script action that tells AI characters whom to fight.
// FUNCTION: 008251e0 ?Load@Action_Threat@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Threat::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
        {
            IO::Read(stream, m_opponent);
            IO::Read(stream, m_command);
        }
    }
}

// Saves the settings of the script action that tells AI characters whom to fight.
// FUNCTION: 00825250 ?Save@Action_Threat@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Threat::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_opponent);
        IO::Write(stream, m_command);
    }
}

// FUNCTION: 00825290 ?RegisterClass@Action_Threat@sr@@SAXXZ
void Action_Threat::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Threat", Action::s_class, kClassGroupShadowrun, 335, 2, s_versions, Create, 0, 0);
}

// Mission script action that tells the chosen AI characters whom to fight: sets or clears a fixed target, adds characters to the
// list of those they ignore or removes them, or makes one known to them.
// FUNCTION: 00825390 ?Update@Action_Threat@sr@@UAE_NXZ
bool Action_Threat::Update()
{
    if (!Action::Update())
    {
        gaia::AI* opponent = GetOpponent();
        ObjectList<gaia::AI> characters;
        CollectCharacters(characters);
        ObjectList<gaia::AI>::Iterator i(characters);
        while (gaia::AI* character = i.Get())
        {
            ++i;
            if (character->IsA(gaia::MoverAI::s_class))
            {
                switch (m_command)
                {
                case kIgnore:
                    ((gaia::MoverAI*)character)->Ignore(opponent);
                    break;
                case kSetTarget:
                    ((gaia::MoverAI*)character)->SetScriptTarget(opponent);
                    break;
                case kStopIgnoring:
                    ((gaia::MoverAI*)character)->StopIgnoring(opponent);
                    break;
                case kForgetTarget:
                    ((gaia::MoverAI*)character)->SetScriptTarget(0);
                    break;
                case kMakeKnown:
                    ((gaia::MoverAI*)character)->MakeThreatKnown(opponent);
                    break;
                case kForgetAll:
                    ((gaia::MoverAI*)character)->SetScriptTarget(0);
                    ((gaia::MoverAI*)character)->StopIgnoringAll();
                    break;
                }
            }
        }
        m_isDone = true;
    }
    return true;
}
}
