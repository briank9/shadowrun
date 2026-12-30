// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_capture.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084e740-0x0084eb05 in the exe.
#include "teamp_capture.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teamp_capture::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f56030

// FUNCTION: 0084e740 ?UnregisterClass@teamp_capture@sr@@SAXXZ
void teamp_capture::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084e760 ??0teamp_capture@sr@@QAE@PAVClassData@@@Z
teamp_capture::teamp_capture(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084e790 ??1teamp_capture@sr@@UAE@XZ
// FUNCTION: 0084e7f0 ??_Gteamp_capture@sr@@UAEPAXI@Z
teamp_capture::~teamp_capture() {}

// FUNCTION: 0084e7b0 ?Create@teamp_capture@sr@@SAPAXW4HandlePool@@@Z
void* teamp_capture::Create(HandlePool pool) { return new (pool) teamp_capture(s_class); }

// FUNCTION: 0084e820 ?Load@teamp_capture@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_capture::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084e850 ?Save@teamp_capture@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_capture::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084e860 ?RegisterClass@teamp_capture@sr@@SAXXZ
void teamp_capture::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_capture", teamp_State::s_class, kClassGroupShadowrun, 597, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has the task to capture.
// FUNCTION: 0084e960 ?GetDesire@teamp_capture@sr@@UAENXZ
double teamp_capture::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (platoon->GetPhase() != srPlatoon::kPhaseCapture)
        return 0.0f;
    return m_unknown2C;
}

// Lets all squads fight on their own and puts all bots into the first one.
// FUNCTION: 0084e9e0 ?Enter@teamp_capture@sr@@UAEXXZ
void teamp_capture::Enter()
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
// INLINE: 0084e7a0 ??$IsA@Vteamp_capture@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_capture>() const;
