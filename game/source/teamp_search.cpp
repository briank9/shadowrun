// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_search.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084cca0-0x0084d1f5 in the exe.
#include "teamp_search.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teamp_search::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55c94

// FUNCTION: 0084cca0 ?UnregisterClass@teamp_search@sr@@SAXXZ
void teamp_search::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084ccc0 ??0teamp_search@sr@@QAE@PAVClassData@@@Z
teamp_search::teamp_search(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084ccf0 ??1teamp_search@sr@@UAE@XZ
// FUNCTION: 0084cdc0 ??_Gteamp_search@sr@@UAEPAXI@Z
teamp_search::~teamp_search() {}

// FUNCTION: 0084cd80 ?Create@teamp_search@sr@@SAPAXW4HandlePool@@@Z
void* teamp_search::Create(HandlePool pool) { return new (pool) teamp_search(s_class); }

// FUNCTION: 0084cdf0 ?Load@teamp_search@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_search::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084ce20 ?Save@teamp_search@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_search::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084ce90 ?RegisterClass@teamp_search@sr@@SAXXZ
void teamp_search::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_search", teamp_State::s_class, kClassGroupShadowrun, 605, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has the task to search.
// FUNCTION: 0084cf90 ?GetDesire@teamp_search@sr@@UAENXZ
double teamp_search::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (platoon->GetPhase() != srPlatoon::kPhaseSearch)
        return 0.0f;
    return m_unknown2C;
}

// Lets all squads fight on their own and puts all bots into the first one.
// FUNCTION: 0084d0d0 ?Enter@teamp_search@sr@@UAEXXZ
void teamp_search::Enter()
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
// INLINE: 0084cd70 ??$IsA@Vteamp_search@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_search>() const;
// INLINE: 0084cd40 ??8?$_Vector_const_iterator@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@QBE_NABV01@@Z
// INLINE: 0084d060 ?_Tidy@?$vector@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@IAEXXZ
// INLINE: 0084d090 ??0?$vector@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@QAE@XZ
