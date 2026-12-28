// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Magic.cpp - the name is ours, the exe does not give the original one away.
// Script action: makes a character use a magic or stop it, or puts it on a quick slot.
// The functions are at 0x008263e0-0x00826a20 in the exe.
#include "Action_Magic.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "SrBiped.h"
#include "SrPlayer.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_Magic::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x011038b4

// FUNCTION: 00826420 ?UnregisterClass@Action_Magic@sr@@SAXXZ
void Action_Magic::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destroys the script action for magic with its script value.
// FUNCTION: 00826440 ??1Action_Magic@sr@@UAE@XZ
// FUNCTION: 00826580 ??_GAction_Magic@sr@@UAEPAXI@Z
Action_Magic::~Action_Magic() {}

// Creates the script action for magic with an empty script value.
// FUNCTION: 00826520 ??0Action_Magic@sr@@QAE@PAVClassData@@@Z
Action_Magic::Action_Magic(ClassData* classData) : gaia::Action(classData) {}

// FUNCTION: 008265b0 ?Create@Action_Magic@sr@@SAPAXW4HandlePool@@@Z
void* Action_Magic::Create(HandlePool pool) { return new (pool) Action_Magic(s_class); }

// Loads the settings of the script action for magic.
// FUNCTION: 008265e0 ?Load@Action_Magic@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Magic::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_magic);
        if (key.IsFromVersion(2))
            IO::ReadPlace(stream, m_target);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_quickSlot);
    }
}

// Saves the settings of the script action for magic.
// FUNCTION: 00826680 ?Save@Action_Magic@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Magic::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_magic);
        IO::WritePlace(stream, m_target);
        IO::Write(stream, m_quickSlot);
    }
}

// FUNCTION: 008266e0 ?RegisterClass@Action_Magic@sr@@SAXXZ
void Action_Magic::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_Magic", Action::s_class, kClassGroupShadowrun, 329, 3, s_versions, Create, 0, 0);
}

// Mission script action for magic: lets the chosen characters use a magic, if the script names one at a given place, ends it, or
// changes the quick slot of it.
// ORIGINAL BUG: nothing checks whether the character still exists; without one the game reads from address 0 and crashes.
// FUNCTION: 008267e0 ?FinishStep@Action_Magic@sr@@UAEXXZ
void Action_Magic::FinishStep()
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
                    case kUse:
                    {
                        Vec3 target = gaia::GetNowhere();
                        if (!m_target.IsBlank())
                        {
                            Matrix4x3 transform;
                            const Matrix4x3& place = m_target.GetTransform(transform, GetOwner().Get());
                            target = place.position;
                        }
                        biped->UseMagic(m_magic, target);
                        break;
                    }
                    case kStop:
                        biped->StopMagic(m_magic);
                        break;
                    case kSetQuickSlot:
                    {
                        srPlayer* player = biped->GetPlayer().Get();
                        if (player)
                        {
                            if (m_quickSlot != 3)
                                player->RequestQuickSlot(m_quickSlot, m_magic);
                            else
                                player->RemoveMagicFromQuickSlots(m_magic);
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
