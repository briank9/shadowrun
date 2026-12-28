// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Vocalization.cpp - the name is ours, the exe does not give the original one away.
// Script action: makes a character say a line.
// The functions are at 0x00828450-0x0082887b in the exe.
#include "Action_Vocalization.h"
#include "ErrorList.h"
#include "AI.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Vocalization::s_class;

static unsigned short s_versions[2];                                   // 0x01959638

// FUNCTION: 00828490 ?UnregisterClass@Action_Vocalization@sr@@SAXXZ
void Action_Vocalization::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 008284b0 ??1Action_Vocalization@sr@@UAE@XZ
// FUNCTION: 00828560 ??_GAction_Vocalization@sr@@UAEPAXI@Z
Action_Vocalization::~Action_Vocalization() {}

// FUNCTION: 00828530 ??0Action_Vocalization@sr@@QAE@PAVClassData@@@Z
Action_Vocalization::Action_Vocalization(ClassData* classData) : gaia::Action(classData) { m_kind = kNone; }

// Creates a new mission script action that makes a character speak.
// FUNCTION: 00828590 ?Create@Action_Vocalization@sr@@SAPAXW4HandlePool@@@Z
void* Action_Vocalization::Create(HandlePool pool) { return new (pool) Action_Vocalization(s_class); }

// Loads the settings of the script action that makes a character speak.
// FUNCTION: 008285e0 ?Load@Action_Vocalization@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Vocalization::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_line);
    }
}

// Saves the settings of the script action that makes a character speak.
// FUNCTION: 00828640 ?Save@Action_Vocalization@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Vocalization::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_line);
    }
}

// FUNCTION: 00828680 ?RegisterClass@Action_Vocalization@sr@@SAXXZ
void Action_Vocalization::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Vocalization", Action::s_class, kClassGroupShadowrun, 426, 1, s_versions, Create, 0, 0);
}

// Mission script action that makes the chosen characters say a given line.
// FUNCTION: 00828780 ?FinishStep@Action_Vocalization@sr@@UAEXXZ
void Action_Vocalization::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        ObjectList<gaia::AI> characters;
        CollectCharacters(characters);
        ObjectList<gaia::AI>::Iterator i(characters);
        while (gaia::AI* character = i.Get())
        {
            ++i;
            switch (m_kind)
            {
            case kSpeak:
                character->Vf44(m_line);
                break;
            }
        }
        m_isDone = true;
    }
}
}
