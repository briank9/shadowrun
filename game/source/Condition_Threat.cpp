// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Threat.cpp - the name is ours, the exe does not give the original one away.
// Script condition: AI characters have noticed opponents.
// The functions are at 0x005ac6c0-0x005acc52 in the exe.
#include "Condition_Threat.h"
#include "ErrorList.h"
#include "MoverAI.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_Threat::s_class;

static unsigned short s_versions[2];                                   // 0x01279d40

// FUNCTION: 005ac700 ?UnregisterClass@Condition_Threat@gaia@@SAXXZ
void Condition_Threat::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the script condition that asks for an opponent.
// FUNCTION: 005ac720 ??0Condition_Threat@gaia@@QAE@PAVClassData@@@Z
Condition_Threat::Condition_Threat(ClassData* classData) : Condition(classData) {}

// Destroys the script condition that asks for an opponent.
// FUNCTION: 005ac780 ??1Condition_Threat@gaia@@UAE@XZ
// FUNCTION: 005ac8a0 ??_GCondition_Threat@gaia@@UAEPAXI@Z
Condition_Threat::~Condition_Threat() {}

// Creates an object of its class: gets 152 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005ac870 ?Create@Condition_Threat@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_Threat::Create(HandlePool pool) { return new (pool) Condition_Threat(s_class); }

// Loads the settings of the mission script condition about opponents that were noticed.
// FUNCTION: 005ac8d0 ?Load@Condition_Threat@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Threat::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_kind);
        IO::Read(stream, m_opponents);
    }
}

// Saves the settings of the mission script condition about opponents that were noticed.
// FUNCTION: 005ac930 ?Save@Condition_Threat@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Threat::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_kind);
        IO::Write(stream, m_opponents);
    }
}

// FUNCTION: 005ac970 ?RegisterClass@Condition_Threat@gaia@@SAXXZ
void Condition_Threat::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_Threat", Condition::s_class, kClassGroupGaia, 88, 1, s_versions, Create, 0, 0);
}

// Mission script condition: tells whether AI characters know about given characters, or are fully aware of any opponent.
// FUNCTION: 005aca70 ?Update@Condition_Threat@gaia@@UAE_NXZ
bool Condition_Threat::Update()
{
    if (!Condition::Update())
        return false;
    ObjectList<AI> characters;
    ObjectList<AI> opponents;
    CollectCharacters(characters);
    m_opponents.CollectCharacters(opponents, GetOwner().Get());
    ObjectList<AI>::Iterator i(characters);
    m_isMet = false;
    while (AI* character = i.Get())
    {
        ++i;
        switch (m_kind)
        {
        case kKnowsOpponent:
            if (character->IsA(MoverAI::s_class))
            {
                ObjectList<AI>::Iterator j(opponents);
                for (AI* opponent = j.Get(); opponent && !m_isMet; opponent = j.Get())
                {
                    ++j;
                    if (opponent->IsA(MoverAI::s_class) && ((MoverAI*)character)->FindThreat(opponent, false))
                        m_isMet = true;
                }
            }
            break;
        case kIsAwareOfAny:
            if (character->IsA(MoverAI::s_class) && ((MoverAI*)character)->IsFullyAwareOfAny())
                m_isMet = true;
            break;
        }
    }
    return m_isMet;
}
}
