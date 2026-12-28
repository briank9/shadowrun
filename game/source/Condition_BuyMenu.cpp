// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_BuyMenu.cpp - the name is ours, the exe does not give the original one away.
// Script condition: the buy screen of a player is open on a certain page, or closed.
// The functions are at 0x00899e90-0x0089a355 in the exe.
#include "Condition_BuyMenu.h"
#include "ErrorList.h"
#include "HUDBuy.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_BuyMenu::s_class;

static unsigned short s_versions[2];                                   // 0x01959d90

// FUNCTION: 00899ed0 ?UnregisterClass@Condition_BuyMenu@sr@@SAXXZ
void Condition_BuyMenu::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00899ef0 ??0Condition_BuyMenu@sr@@QAE@PAVClassData@@@Z
Condition_BuyMenu::Condition_BuyMenu(ClassData* classData) : gaia::Condition(classData), m_state(kOpen), m_page(kMain), m_isFulfilled(false) {}

// FUNCTION: 00899f20 ??1Condition_BuyMenu@sr@@UAE@XZ
// FUNCTION: 00899fe0 ??_GCondition_BuyMenu@sr@@UAEPAXI@Z
Condition_BuyMenu::~Condition_BuyMenu() {}

// Creates a new mission script condition about the buy menu.
// FUNCTION: 00899f90 ?Create@Condition_BuyMenu@sr@@SAPAXW4HandlePool@@@Z
void* Condition_BuyMenu::Create(HandlePool pool) { return new (pool) Condition_BuyMenu(s_class); }

// Loads the settings of the script condition about the buy screen.
// FUNCTION: 0089a010 ?Load@Condition_BuyMenu@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_BuyMenu::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_state);
        IO::Read(stream, m_page);
    }
}

// Saves the settings of the script condition about the buy screen.
// FUNCTION: 0089a070 ?Save@Condition_BuyMenu@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_BuyMenu::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_state);
        IO::Write(stream, m_page);
    }
}

// FUNCTION: 0089a0b0 ?RegisterClass@Condition_BuyMenu@sr@@SAXXZ
void Condition_BuyMenu::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_BuyMenu", Condition::s_class, kClassGroupShadowrun, 662, 1, s_versions, Create, 0, 0);
}

// Mission script condition: tells whether the buy screen of the first chosen player is open on the wanted page, or closed.
// FUNCTION: 0089a1b0 ?FinishStep@Condition_BuyMenu@sr@@UAEXXZ
void Condition_BuyMenu::FinishStep()
{
    m_isFulfilled = false;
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
                int page;
                if (player->IsBuyScreenOpen(&page))
                {
                    if (m_state == kOpen)
                    {
                        if (page == HUDBuy::kPageMain)
                        {
                            if (m_page == kMain)
                                m_isFulfilled = true;
                        }
                        else if (page == HUDBuy::kPageWeapons)
                        {
                            if (m_page == kWeapons)
                                m_isFulfilled = true;
                        }
                        else if (page == HUDBuy::kPageMagic)
                        {
                            if (m_page == kMagic)
                                m_isFulfilled = true;
                        }
                        else if (page == HUDBuy::kPageTech)
                        {
                            if (m_page == kTech)
                                m_isFulfilled = true;
                        }
                        else if (page == HUDBuy::kPageUnknown4)
                        {
                            if (m_page == kUnknown4)
                                m_isFulfilled = true;
                        }
                    }
                    else
                        m_isFulfilled = false;
                }
                else
                    m_isFulfilled = m_state != kOpen;
                break;
            }
        }
    }
}
}
