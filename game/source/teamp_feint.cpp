// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_feint.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084d200-0x0084d5c5 in the exe.
#include "teamp_feint.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teamp_feint::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55dc8

// FUNCTION: 0084d200 ?UnregisterClass@teamp_feint@sr@@SAXXZ
void teamp_feint::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084d220 ??0teamp_feint@sr@@QAE@PAVClassData@@@Z
teamp_feint::teamp_feint(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084d250 ??1teamp_feint@sr@@UAE@XZ
// FUNCTION: 0084d2b0 ??_Gteamp_feint@sr@@UAEPAXI@Z
teamp_feint::~teamp_feint() {}

// FUNCTION: 0084d270 ?Create@teamp_feint@sr@@SAPAXW4HandlePool@@@Z
void* teamp_feint::Create(HandlePool pool) { return new (pool) teamp_feint(s_class); }

// FUNCTION: 0084d2e0 ?Load@teamp_feint@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_feint::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084d310 ?Save@teamp_feint@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_feint::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084d320 ?RegisterClass@teamp_feint@sr@@SAXXZ
void teamp_feint::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_feint", teamp_State::s_class, kClassGroupShadowrun, 603, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has the task to pretend an attack.
// FUNCTION: 0084d420 ?GetDesire@teamp_feint@sr@@UAENXZ
double teamp_feint::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (platoon->GetPhase() != srPlatoon::kPhaseFeint)
        return 0.0f;
    return m_unknown2C;
}

// Lets all squads fight on their own and puts all bots into the first one.
// FUNCTION: 0084d4a0 ?Enter@teamp_feint@sr@@UAEXXZ
void teamp_feint::Enter()
{
    srPlatoon* platoon = m_platoon.LookUp();
    State::Enter();
    ObjectList<gaia::AI>& squads = platoon->GetMembers();
    for (ObjectList<gaia::AI>::Iterator it(squads); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        squad->SetTask(srSquad::kOrderFight);
    }
    std::vector<srAI*, HeapAllocator<srAI*> > bots;
    platoon->CollectBots(&bots);
    for (std::vector<srAI*, HeapAllocator<srAI*> >::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
    {
        srSquad* first = (srSquad*)squads.GetAt(0);
        (*it)->SetSquad(first);
    }
}
}
// INLINE: 0084d260 ??$IsA@Vteamp_feint@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_feint>() const;
