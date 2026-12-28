// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Tech.cpp - the name is ours, the exe does not give the original one away.
// Script action: switches a tech of a character on or off, or puts it on a quick slot.
// The functions are at 0x00825520-0x00825a1d in the exe.
#include "Action_Tech.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Tech::s_class;

static unsigned short s_versions[] = { 0, 2 };                         // 0x01103864

// FUNCTION: 00825560 ?UnregisterClass@Action_Tech@sr@@SAXXZ
void Action_Tech::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00825580 ??0Action_Tech@sr@@QAE@PAVClassData@@@Z
Action_Tech::Action_Tech(ClassData* classData) : gaia::Action(classData) {}

// FUNCTION: 008255c0 ??1Action_Tech@sr@@UAE@XZ
// FUNCTION: 00825660 ??_GAction_Tech@sr@@UAEPAXI@Z
Action_Tech::~Action_Tech() {}

// FUNCTION: 00825620 ?Create@Action_Tech@sr@@SAPAXW4HandlePool@@@Z
void* Action_Tech::Create(HandlePool pool) { return new (pool) Action_Tech(s_class); }

// FUNCTION: 00825690 ?RegisterClass@Action_Tech@sr@@SAXXZ
void Action_Tech::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Tech", Action::s_class, kClassGroupShadowrun, 333, 2, s_versions, Create, 0, 0);
}

// Loads the settings of the script action for tech.
// FUNCTION: 00825790 ?Load@Action_Tech@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Tech::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_tech);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_quickSlot);
    }
}

// Saves the settings of the script action for tech.
// FUNCTION: 00825810 ?Save@Action_Tech@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Tech::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_tech);
        IO::Write(stream, m_quickSlot);
    }
}

// Mission script action for tech: switches a tech of the chosen characters on or off, or changes the quick slot of it.
// ORIGINAL BUG: nothing checks whether the character still exists; without one the game reads from address 0 and crashes.
// FUNCTION: 00825860 ?FinishStep@Action_Tech@sr@@UAEXXZ
void Action_Tech::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
    {
        if (m_kind == kNone)
        {
            m_isDone = true;
            return;
        }
        ObjectList<gaia::AI> characters;
        CollectCharacters(characters);
        ObjectList<gaia::AI>::Iterator i(characters);
        while (gaia::AI* character = i.Get())
        {
            ++i;
            if (character->IsA(gaia::MoverAI::s_class))
            {
                Biped* biped = (Biped*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().LookUp();
                if (biped->IsA(Biped::s_class))
                {
                    switch (m_kind)
                    {
                    case kSwitchOn:
                        biped->SwitchTechOn(m_tech);
                        break;
                    case kSwitchOff:
                        biped->SwitchTechOff(m_tech);
                        break;
                    case kSetQuickSlot:
                    {
                        srPlayer* player = biped->GetPlayer().Get();
                        if (player)
                        {
                            if (m_quickSlot != 3)
                                player->RequestQuickSlot(m_quickSlot, m_tech);
                            else
                                player->RemoveTechFromQuickSlots(m_tech);
                        }
                        break;
                    }
                    }
                }
            }
        }
        m_isDone = true;
    }
}
}
