// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_regroup.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084eb10-0x0084ef1c in the exe.
#include "teamp_regroup.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teamp_regroup::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f56168

// FUNCTION: 0084eb10 ?UnregisterClass@teamp_regroup@sr@@SAXXZ
void teamp_regroup::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084eb30 ??0teamp_regroup@sr@@QAE@PAVClassData@@@Z
teamp_regroup::teamp_regroup(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084eb60 ??1teamp_regroup@sr@@UAE@XZ
// FUNCTION: 0084ebc0 ??_Gteamp_regroup@sr@@UAEPAXI@Z
teamp_regroup::~teamp_regroup() {}

// FUNCTION: 0084eb80 ?Create@teamp_regroup@sr@@SAPAXW4HandlePool@@@Z
void* teamp_regroup::Create(HandlePool pool) { return new (pool) teamp_regroup(s_class); }

// FUNCTION: 0084ebf0 ?Load@teamp_regroup@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_regroup::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084ec20 ?Save@teamp_regroup@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_regroup::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084ec30 ?RegisterClass@teamp_regroup@sr@@SAXXZ
void teamp_regroup::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_regroup", teamp_State::s_class, kClassGroupShadowrun, 595, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has the task to gather.
// FUNCTION: 0084ed30 ?GetDesire@teamp_regroup@sr@@UAENXZ
double teamp_regroup::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (platoon->GetPhase() != srPlatoon::kPhaseRegroup)
        return 0.0f;
    return m_unknown2C;
}

// Gives all squads the same goal and lets them fight on their own.
// FUNCTION: 0084edb0 ?Enter@teamp_regroup@sr@@UAEXXZ
void teamp_regroup::Enter()
{
    srPlatoon* platoon = m_platoon.LookUp();
    State::Enter();
    for (ObjectList<gaia::AI>::Iterator it(platoon->GetMembers()); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        squad->SetTask(srSquad::kOrderFight);
        platoon->SetSquadGoal(1, squad);
    }
}

// Squads that joined later get the same order and goal.
// FUNCTION: 0084ee60 ?Update@teamp_regroup@sr@@UAE_NXZ
bool teamp_regroup::Update()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!State::Update())
        return false;
    for (ObjectList<gaia::AI>::Iterator it(platoon->GetMembers()); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        if (squad->GetOrder() != srSquad::kOrderFight)
        {
            squad->SetTask(srSquad::kOrderFight);
            platoon->SetSquadGoal(1, squad);
        }
    }
    return true;
}
}
// INLINE: 0084eb70 ??$IsA@Vteamp_regroup@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_regroup>() const;
