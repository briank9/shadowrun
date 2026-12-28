// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_BindingMenu.cpp - the name is ours, the exe does not give the original one away.
// Script action: allows or forbids the selection wheel, with which a player chooses magic and tech.
// The functions are at 0x00823bc0-0x00824096 in the exe.
#include "Action_BindingMenu.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_BindingMenu::s_class;

static unsigned short s_versions[2];                                   // 0x01959610

// FUNCTION: 00823c40 ?UnregisterClass@Action_BindingMenu@sr@@SAXXZ
void Action_BindingMenu::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00823c60 ??0Action_BindingMenu@sr@@QAE@PAVClassData@@@Z
Action_BindingMenu::Action_BindingMenu(ClassData* classData) : gaia::Action(classData)
{
    m_kind = kNone;
    m_command = kAllow;
}

// FUNCTION: 00823c90 ??1Action_BindingMenu@sr@@UAE@XZ
// FUNCTION: 00823d70 ??_GAction_BindingMenu@sr@@UAEPAXI@Z
Action_BindingMenu::~Action_BindingMenu() {}

// Creates a new mission script action that allows or forbids the selection wheel.
// FUNCTION: 00823d30 ?Create@Action_BindingMenu@sr@@SAPAXW4HandlePool@@@Z
void* Action_BindingMenu::Create(HandlePool pool) { return new (pool) Action_BindingMenu(s_class); }

// Loads the settings of the script action that allows or forbids the selection wheel.
// FUNCTION: 00823da0 ?Load@Action_BindingMenu@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_BindingMenu::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_command);
    }
}

// Saves the settings of the script action that allows or forbids the selection wheel.
// FUNCTION: 00823e00 ?Save@Action_BindingMenu@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_BindingMenu::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_command);
    }
}

// FUNCTION: 00823e40 ?RegisterClass@Action_BindingMenu@sr@@SAXXZ
void Action_BindingMenu::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_BindingMenu", Action::s_class, kClassGroupShadowrun, 675, 1, s_versions, Create, 0, 0);
}

// Mission script action that allows or forbids the selection wheel for the chosen players.
// FUNCTION: 00823f40 ?FinishStep@Action_BindingMenu@sr@@UAEXXZ
void Action_BindingMenu::FinishStep()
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
            if (character->IsA(srAI::s_class))
            {
                humanPlayer* player = (humanPlayer*)((srAI*)character)->GetPlayer().LookUp();
                if (player && player->IsA(humanPlayer::s_class))
                {
                    if (m_command == kAllow)
                        player->AllowWheel();
                    else
                        player->ForbidWheel();
                }
            }
        }
        m_isDone = true;
    }
}
}
