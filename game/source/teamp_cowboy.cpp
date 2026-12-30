// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_cowboy.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084f420-0x0084f7e5 in the exe.
#include "teamp_cowboy.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teamp_cowboy::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f563d4

// FUNCTION: 0084f420 ?UnregisterClass@teamp_cowboy@sr@@SAXXZ
void teamp_cowboy::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084f440 ??0teamp_cowboy@sr@@QAE@PAVClassData@@@Z
teamp_cowboy::teamp_cowboy(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084f470 ??1teamp_cowboy@sr@@UAE@XZ
// FUNCTION: 0084f4d0 ??_Gteamp_cowboy@sr@@UAEPAXI@Z
teamp_cowboy::~teamp_cowboy() {}

// FUNCTION: 0084f490 ?Create@teamp_cowboy@sr@@SAPAXW4HandlePool@@@Z
void* teamp_cowboy::Create(HandlePool pool) { return new (pool) teamp_cowboy(s_class); }

// FUNCTION: 0084f500 ?Load@teamp_cowboy@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_cowboy::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084f530 ?Save@teamp_cowboy@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_cowboy::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084f540 ?RegisterClass@teamp_cowboy@sr@@SAXXZ
void teamp_cowboy::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_cowboy", teamp_State::s_class, kClassGroupShadowrun, 591, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has the task to fight freely.
// FUNCTION: 0084f640 ?GetDesire@teamp_cowboy@sr@@UAENXZ
double teamp_cowboy::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (platoon->GetPhase() != srPlatoon::kPhaseFight)
        return 0.0f;
    return m_unknown2C;
}

// Lets all squads fight on their own and puts all bots into the first one.
// FUNCTION: 0084f6c0 ?Enter@teamp_cowboy@sr@@UAEXXZ
void teamp_cowboy::Enter()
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
// INLINE: 0084f480 ??$IsA@Vteamp_cowboy@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_cowboy>() const;
