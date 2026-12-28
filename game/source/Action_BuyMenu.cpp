// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_BuyMenu.cpp - the name is ours, the exe does not give the original one away.
// Script action: opens or closes the buy screen of a player, or allows and forbids goods on it.
// The functions are at 0x008240a0-0x0082461c in the exe.
#include "Action_BuyMenu.h"
#include "ErrorList.h"
#include "HUDBuy.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_BuyMenu::s_class;

static unsigned short s_versions[2];                                   // 0x01959618

// FUNCTION: 00824120 ?UnregisterClass@Action_BuyMenu@sr@@SAXXZ
void Action_BuyMenu::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the mission script action for the buy screen with its standard values.
// FUNCTION: 00824140 ??0Action_BuyMenu@sr@@QAE@PAVClassData@@@Z
Action_BuyMenu::Action_BuyMenu(ClassData* classData) : gaia::Action(classData), m_page(kWeapons), m_command(kForbid) { m_index = 0; }

// FUNCTION: 00824170 ??1Action_BuyMenu@sr@@UAE@XZ
// FUNCTION: 00824260 ??_GAction_BuyMenu@sr@@UAEPAXI@Z
Action_BuyMenu::~Action_BuyMenu() {}

// Creates a new mission script action for the buy screen.
// FUNCTION: 00824210 ?Create@Action_BuyMenu@sr@@SAPAXW4HandlePool@@@Z
void* Action_BuyMenu::Create(HandlePool pool) { return new (pool) Action_BuyMenu(s_class); }

// FUNCTION: 00824290 ?RegisterClass@Action_BuyMenu@sr@@SAXXZ
void Action_BuyMenu::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_BuyMenu", Action::s_class, kClassGroupShadowrun, 664, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the script action for the buy screen.
// FUNCTION: 00824390 ?Load@Action_BuyMenu@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_BuyMenu::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_page);
        IO::Read(stream, m_command);
        IO::Read(stream, m_index);
    }
}

// Saves the settings of the script action for the buy screen.
// FUNCTION: 00824400 ?Save@Action_BuyMenu@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_BuyMenu::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_page);
        IO::Write(stream, m_command);
        IO::Write(stream, m_index);
    }
}

// Mission script action for the buy screen of the chosen players: opens or closes the whole screen, or allows or forbids one entry
// of a page.
// FUNCTION: 00824450 ?FinishStep@Action_BuyMenu@sr@@UAEXXZ
void Action_BuyMenu::FinishStep()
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
                    HUDBuy* screen = player->GetBuyScreen();
                    if (screen)
                    {
                        if (m_command == kOpen)
                            screen->SetVisible(true);
                        else if (m_command == kClose)
                            screen->SetVisible(false);
                        else
                        {
                            switch (m_page)
                            {
                            case kWeapons:
                                screen->AllowWeapon(m_command == kAllow, m_index);
                                break;
                            case kTech:
                                screen->AllowTech(m_command == kAllow, m_index);
                                break;
                            case kMagic:
                                screen->AllowMagic(m_command == kAllow, m_index);
                                break;
                            }
                        }
                    }
                }
            }
        }
        m_isDone = true;
    }
}
}
