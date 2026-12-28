// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Control.cpp - the name is ours, the exe does not give the original one away.
// Script condition: a player has used a certain control.
// The functions are at 0x0089c990-0x0089ce18 in the exe.
#include "Condition_Control.h"
#include "ErrorList.h"
#include "MoverAI.h"
#include "SrBiped.h"
#include "SrAI.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_Control::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x01104cd4

// FUNCTION: 0089c990 ?UnregisterClass@Condition_Control@sr@@SAXXZ
void Condition_Control::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089c9b0 ??0Condition_Control@sr@@QAE@PAVClassData@@@Z
Condition_Control::Condition_Control(ClassData* classData) : gaia::Condition(classData), m_control(0), m_isFulfilled(false) {}

// FUNCTION: 0089c9f0 ??1Condition_Control@sr@@UAE@XZ
// FUNCTION: 0089ca60 ??_GCondition_Control@sr@@UAEPAXI@Z
Condition_Control::~Condition_Control() {}

// Creates a new mission script condition about the controls.
// FUNCTION: 0089ca20 ?Create@Condition_Control@sr@@SAPAXW4HandlePool@@@Z
void* Condition_Control::Create(HandlePool pool) { return new (pool) Condition_Control(s_class); }

// Saves the settings of the script condition about the controls.
// FUNCTION: 0089ca90 ?Save@Condition_Control@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Control::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_control);
}

// FUNCTION: 0089cac0 ?RegisterClass@Condition_Control@sr@@SAXXZ
void Condition_Control::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_Control", Condition::s_class, kClassGroupShadowrun, 35, 3, s_versions, Create, 0, 0);
}

// Loads the settings of the script condition about the controls. Older versions held other values, which are read and thrown away.
// FUNCTION: 0089cbc0 ?Load@Condition_Control@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Control::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (!key.IsFromVersion(3))
        {
            int unused1;
            IO::Read(stream, unused1);
            if (key.IsFromVersion(2))
            {
                int unused2;
                IO::Read(stream, unused2);
            }
        }
        else
            IO::Read(stream, m_control);
    }
}

// Mission script condition: tells whether one of the chosen players has used a certain control. Once it is so it stays so until
// the condition is shut down.
// ORIGINAL BUG: nothing checks whether the character still exists; without one the game reads from address 0 and crashes.
// FUNCTION: 0089cc50 ?FinishStep@Condition_Control@sr@@UAEXXZ
void Condition_Control::FinishStep()
{
    if (GetTargetKind() == gaia::kValueObject)
    {
        Biped* biped = (Biped*)GetTarget();
        if (biped->IsA(Biped::s_class))
            m_isFulfilled = m_isFulfilled || biped->HasUsedControl(m_control);
        return;
    }
    ObjectList<gaia::AI> characters;
    CollectCharacters(characters);
    ObjectList<gaia::AI>::Iterator i(characters);
    while (gaia::AI* character = i.Get())
    {
        ++i;
        if (character->IsA(srAI::s_class))
        {
            Biped* biped = (Biped*)((gaia::MoverAI*)character)->GetEntity()->GetCharacterHandle().LookUp();
            if (biped->IsA(Biped::s_class))
            {
                m_isFulfilled = m_isFulfilled || biped->HasUsedControl(m_control);
            }
        }
    }
}
}
