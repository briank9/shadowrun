// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_BindingMenu.cpp - the name is ours, the exe does not give the original one away.
// Script condition: the selection wheel of a player is open with a certain choice, or closed.
// The functions are at 0x008999e0-0x00899e8a in the exe.
#include "Condition_BindingMenu.h"
#include "ErrorList.h"
#include "SrAI.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_BindingMenu::s_class;

static unsigned short s_versions[2];                                   // 0x01959d88

// FUNCTION: 00899a20 ?UnregisterClass@Condition_BindingMenu@sr@@SAXXZ
void Condition_BindingMenu::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00899a40 ??0Condition_BindingMenu@sr@@QAE@PAVClassData@@@Z
Condition_BindingMenu::Condition_BindingMenu(ClassData* classData) : gaia::Condition(classData), m_state(kOpen), m_choice(kNothing), m_isFulfilled(false) {}

// FUNCTION: 00899a70 ??1Condition_BindingMenu@sr@@UAE@XZ
// FUNCTION: 00899b30 ??_GCondition_BindingMenu@sr@@UAEPAXI@Z
Condition_BindingMenu::~Condition_BindingMenu() {}

// Creates a new mission script condition about the selection wheel.
// FUNCTION: 00899ae0 ?Create@Condition_BindingMenu@sr@@SAPAXW4HandlePool@@@Z
void* Condition_BindingMenu::Create(HandlePool pool) { return new (pool) Condition_BindingMenu(s_class); }

// Loads the settings of the script condition about the selection wheel.
// FUNCTION: 00899b60 ?Load@Condition_BindingMenu@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_BindingMenu::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_state);
        IO::Read(stream, m_choice);
    }
}

// Saves the settings of the script condition about the selection wheel.
// FUNCTION: 00899bc0 ?Save@Condition_BindingMenu@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_BindingMenu::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_state);
        IO::Write(stream, m_choice);
    }
}

// FUNCTION: 00899c00 ?RegisterClass@Condition_BindingMenu@sr@@SAXXZ
void Condition_BindingMenu::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_BindingMenu", Condition::s_class, kClassGroupShadowrun, 666, 1, s_versions, Create, 0, 0);
}

// Mission script condition: tells whether the selection wheel of the first chosen player is open with the wanted choice, or
// closed.
// FUNCTION: 00899d00 ?FinishStep@Condition_BindingMenu@sr@@UAEXXZ
void Condition_BindingMenu::FinishStep()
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
                bool isMagic = false;
                bool isOther = false;
                bool isNothing = false;
                if (player->GetWheelSelection(&isMagic, &isOther, &isNothing))
                {
                    if (m_state == kOpen)
                    {
                        if (m_choice == kNothing)
                            m_isFulfilled = isNothing;
                        else if (m_choice == kMagic)
                            m_isFulfilled = isMagic;
                        else if (m_choice == kOther)
                            m_isFulfilled = isOther;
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
