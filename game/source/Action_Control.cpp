// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Control.cpp - the name is ours, the exe does not give the original one away.
// Script action: allows or blocks one kind of action for the character of a player.
// The functions are at 0x0082cb10-0x0082d03f in the exe.
#include "Action_Control.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Control::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x01103a08

// FUNCTION: 0082cb70 ?UnregisterClass@Action_Control@sr@@SAXXZ
void Action_Control::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0082cb90 ??0Action_Control@sr@@QAE@PAVClassData@@@Z
Action_Control::Action_Control(ClassData* classData) : gaia::Action(classData)
{
    m_isAllowed = true;
    m_action = kFirstAction;
}

// FUNCTION: 0082cbe0 ??1Action_Control@sr@@UAE@XZ
// FUNCTION: 0082cca0 ??_GAction_Control@sr@@UAEPAXI@Z
Action_Control::~Action_Control() {}

// Creates a new mission script action that blocks what a player may do.
// FUNCTION: 0082cc60 ?Create@Action_Control@sr@@SAPAXW4HandlePool@@@Z
void* Action_Control::Create(HandlePool pool) { return new (pool) Action_Control(s_class); }

// FUNCTION: 0082ccd0 ?RegisterClass@Action_Control@sr@@SAXXZ
void Action_Control::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Control", Action::s_class, kClassGroupShadowrun, 319, 3, s_versions, Create, 0, 0);
}

// Loads the settings of the script action that blocks what a player may do. Older versions held three other values, which are read
// and thrown away.
// FUNCTION: 0082cdd0 ?Load@Action_Control@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Control::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(3))
        {
            IO::Read(stream, m_isAllowed);
            IO::Read(stream, m_action);
        }
        else
        {
            OldKind kind;
            int unused1;
            int unused2;
            IO::Read(stream, kind);
            IO::Read(stream, unused1);
            IO::Read(stream, unused2);
        }
    }
}

// Saves the settings of the script action that blocks what a player may do.
// FUNCTION: 0082ce70 ?Save@Action_Control@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Control::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isAllowed);
        IO::Write(stream, m_action);
    }
}

// Mission script action that allows or blocks one kind of action, by number, for the characters of the chosen players.
// FUNCTION: 0082ceb0 ?FinishStep@Action_Control@sr@@UAEXXZ
void Action_Control::FinishStep()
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
            srPlayer* player = ((srAI*)character)->GetPlayer().LookUp();
            if (player && player->IsHuman())
            {
                Biped* biped = (Biped*)player->GetCharacter().LookUp();
                if (biped)
                {
                    if (m_isAllowed)
                        biped->AllowAction(m_action);
                    else
                        biped->BlockAction(m_action);
                }
            }
        }
        m_isDone = true;
    }
}
}
