// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_GameType.cpp - the name is ours, the exe does not give the original one away.
// Script condition: the present game is in a certain state, such as the time for buying.
// The functions are at 0x0089a6e0-0x0089a944 in the exe.
#include "Condition_GameType.h"
#include "ErrorList.h"
#include "AdeptGameTypeRounds.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Condition_GameType::s_class;

static unsigned short s_versions[2];                                   // 0x01959da0

// FUNCTION: 0089a6e0 ?UnregisterClass@Condition_GameType@sr@@SAXXZ
void Condition_GameType::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0089a700 ??0Condition_GameType@sr@@QAE@PAVClassData@@@Z
Condition_GameType::Condition_GameType(ClassData* classData) : gaia::Condition(classData) { m_state = Adept::kGameNotRunning; }

// FUNCTION: 0089a720 ??1Condition_GameType@sr@@UAE@XZ
// FUNCTION: 0089a780 ??_GCondition_GameType@sr@@UAEPAXI@Z
Condition_GameType::~Condition_GameType() {}

// Creates a new mission script condition about the game mode.
// FUNCTION: 0089a740 ?Create@Condition_GameType@sr@@SAPAXW4HandlePool@@@Z
void* Condition_GameType::Create(HandlePool pool) { return new (pool) Condition_GameType(s_class); }

// FUNCTION: 0089a7b0 ?RegisterClass@Condition_GameType@sr@@SAXXZ
void Condition_GameType::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Condition_GameType", Condition::s_class, kClassGroupShadowrun, 670, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the script condition about the state of the game.
// FUNCTION: 0089a8b0 ?Load@Condition_GameType@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_GameType::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_state);
}

// Saves the settings of the script condition about the state of the game.
// FUNCTION: 0089a900 ?Save@Condition_GameType@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_GameType::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_state);
}

// The condition is met when the game is in the wanted state at the end of the step.
// FUNCTION: 0089a930 ?FinishStep@Condition_GameType@sr@@UAEXXZ
void Condition_GameType::FinishStep()
{ m_isMet = ((Adept::GameTypeRounds*)g_gameType)->GetState() == m_state; }
}
