// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_defend.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084d5d0-0x0084e740 in the exe.
#include "teamp_defend.h"
#include "AdeptGameTypeRounds.h"
#include "AIMapData.h"
#include "AreaOfOperation.h"
#include "interestingAreaOfOp.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* teamp_defend::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55efc

// FUNCTION: 0084d5d0 ?UnregisterClass@teamp_defend@sr@@SAXXZ
void teamp_defend::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084d5f0 ??0teamp_defend@sr@@QAE@PAVClassData@@@Z
teamp_defend::teamp_defend(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084d620 ??1teamp_defend@sr@@UAE@XZ
// FUNCTION: 0084d8a0 ??_Gteamp_defend@sr@@UAEPAXI@Z
teamp_defend::~teamp_defend() {}

// FUNCTION: 0084d860 ?Create@teamp_defend@sr@@SAPAXW4HandlePool@@@Z
void* teamp_defend::Create(HandlePool pool) { return new (pool) teamp_defend(s_class); }

// FUNCTION: 0084d8d0 ?Load@teamp_defend@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_defend::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084d900 ?Save@teamp_defend@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_defend::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084da90 ?RegisterClass@teamp_defend@sr@@SAXXZ
void teamp_defend::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_defend", teamp_State::s_class, kClassGroupShadowrun, 599, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has one of the four tasks to defend.
// FUNCTION: 0084db90 ?GetDesire@teamp_defend@sr@@UAENXZ
double teamp_defend::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    switch (platoon->GetPhase())
    {
    case srPlatoon::kPhaseDefend6:
    case srPlatoon::kPhaseDefend7:
    case srPlatoon::kPhaseDefend8:
    case srPlatoon::kPhaseDefend9:
        return m_unknown2C;
    }
    return 0.0f;
}

// Does nothing beyond the common part; the platoon is only looked up.
// FUNCTION: 0084dc20 ?Update@teamp_defend@sr@@UAE_NXZ
bool teamp_defend::Update()
{
    if (!State::Update())
        return false;
    m_platoon.Get();
    return true;
}

// Lets the squads look at the middle of each of their areas, a bit above the ground.
// FUNCTION: 0084ddd0 ?AddPlacesOfAreas@teamp_defend@sr@@AAEXXZ
void teamp_defend::AddPlacesOfAreas()
{
    srPlatoon* platoon = m_platoon.LookUp();
    gaia::AIMap_Data* map = gaia::g_worldAI->GetMap()->GetData();
    for (ObjectList<gaia::AI>::Iterator it(platoon->GetMembers()); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        ObjectList<gaia::AreaOfOperation>* areas = platoon->GetGoalAreas(squad);
        if (areas->GetCount())
        {
            for (ObjectList<gaia::AreaOfOperation>::Iterator areaIt(*areas); gaia::AreaOfOperation* area = areaIt.Get();)
            {
                ++areaIt;
                Vec3 place = map->GetNearestNode(area, area->GetFirstCenter(), 0);
                place.y += 0.25;
                squad->AddAreaLookPlace(place, true);
            }
        }
    }
}

// Gives the squads the places that the plan names, or those of their areas when it names none.
// FUNCTION: 0084e440 ?AddPlaces@teamp_defend@sr@@AAEXXZ
void teamp_defend::AddPlaces()
{
    srPlatoon* platoon = m_platoon.LookUp();
    interestingAreaOfOp* step = platoon->GetPlanStep().LookUp();
    if (!step)
    {
        AddPlacesOfAreas();
        return;
    }
    if (step->GetGuardPoints().begin() == step->GetGuardPoints().end() && step->GetDefendPoints().begin() == step->GetDefendPoints().end())
    {
        AddPlacesOfAreas();
        return;
    }
    for (ObjectList<gaia::AI>::Iterator it(platoon->GetMembers()); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        interestingAreaOfOp::GuardPoints::iterator end = step->GetGuardPoints().end();
        for (interestingAreaOfOp::GuardPoints::iterator place = step->GetGuardPoints().begin(); place != end; ++place)
            squad->AddGuardPlace(*place);
        interestingAreaOfOp::DefendPoints::iterator end2 = step->GetDefendPoints().end();
        for (interestingAreaOfOp::DefendPoints::iterator place = step->GetDefendPoints().begin(); place != end2; ++place)
            squad->AddDefendGroup(*place);
    }
}

// Puts all bots into the first squad and gives the squads their order: to hold places when the plan names some, else to fight.
// FUNCTION: 0084e570 ?Enter@teamp_defend@sr@@UAEXXZ
void teamp_defend::Enter()
{
    srPlatoon* platoon = m_platoon.LookUp();
    State::Enter();
    int order = 0;
    std::vector<srAI*, HeapAllocator<srAI*> > bots;
    platoon->CollectBots(&bots);
    ObjectList<gaia::AI>& squads = platoon->GetMembers();
    for (std::vector<srAI*, HeapAllocator<srAI*> >::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
    {
        srSquad* first = (srSquad*)squads.GetAt(0);
        (*it)->SetSquad(first);
    }
    switch (platoon->GetPhase())
    {
    case srPlatoon::kPhaseDefend6:
    case srPlatoon::kPhaseDefend9:
        order = srSquad::kOrderFight;
        break;
    case srPlatoon::kPhaseDefend7:
    case srPlatoon::kPhaseDefend8:
        if (platoon->GetPlanStep().LookUp() == 0)
            order = srSquad::kOrderFight;
        else
            order = srSquad::kOrderHoldPlaces;
        break;
    }
    for (ObjectList<gaia::AI>::Iterator it(squads); srSquad* squad = (srSquad*)it.Get();)
    {
        ++it;
        squad->SetTask(order);
    }
    switch (platoon->GetPhase())
    {
    case srPlatoon::kPhaseDefend6:
    case srPlatoon::kPhaseDefend7:
    case srPlatoon::kPhaseDefend8:
    case srPlatoon::kPhaseDefend9:
        AddPlaces();
    }
}
}
// INLINE: 0084d850 ??$IsA@Vteamp_defend@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_defend>() const;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INLINE: 00845060 ?Get@?$ObjectHandle@VsrPlatoon@sr@@@@QBEPAVsrPlatoon@sr@@XZ
// INSTANTIATE: template class ObjectHandle<sr::srPlatoon>;
// INLINE: 0084d9a0 ??Y?$_Vector_const_iterator@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@QAEAAV01@H@Z
// INLINE: 0084d9c0 ??$_Fill@PAPAUDefendGroup@srSquad@sr@@PAU123@@std@@YAXPAPAUDefendGroup@srSquad@sr@@0ABQAU123@@Z
// INLINE: 0084d9e0 ??$_Copy_backward_opt@PAPAUDefendGroup@srSquad@sr@@PAPAU123@Urandom_access_iterator_tag@std@@@std@@YAPAPAUDefendGroup@srSquad@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084da10 ??$_Fill_n@PAPAUDefendGroup@srSquad@sr@@IPAU123@Urandom_access_iterator_tag@std@@@std@@YAXPAPAUDefendGroup@srSquad@sr@@IABQAU123@Urandom_access_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084da40 ??$_Uninit_copy@PAPAUDefendGroup@srSquad@sr@@PAPAU123@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@YAPAPAUDefendGroup@srSquad@sr@@PAPAU123@00AAV?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084dc80 ??H?$_Vector_iterator@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@QBE?AV01@H@Z
// INLINE: 0084dca0 ??$_Move_backward_opt@PAPAUDefendGroup@srSquad@sr@@PAPAU123@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@5@@std@@YAPAPAUDefendGroup@srSquad@sr@@PAPAU123@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084dcd0 ??$unchecked_fill_n@PAPAUDefendGroup@srSquad@sr@@IPAU123@@stdext@@YAXPAPAUDefendGroup@srSquad@sr@@IABQAU123@@Z
// INLINE: 0084dd00 ??$unchecked_uninitialized_copy@PAPAUDefendGroup@srSquad@sr@@PAPAU123@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@stdext@@YAPAPAUDefendGroup@srSquad@sr@@PAPAU123@00AAV?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@Z
// INLINE: 0084dd70 ??$_Uninit_fill_n@PAPAUDefendGroup@srSquad@sr@@IPAU123@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@YAXPAPAUDefendGroup@srSquad@sr@@IABQAU123@AAV?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084dda0 ??$_Uninit_move@PAPAUDefendGroup@srSquad@sr@@PAPAU123@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@U_Undefined_move_tag@std@@@std@@YAPAPAUDefendGroup@srSquad@sr@@PAPAU123@00AAV?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 0084df20 ??$unchecked_uninitialized_fill_n@PAPAUDefendGroup@srSquad@sr@@IPAU123@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@stdext@@YAXPAPAUDefendGroup@srSquad@sr@@IABQAU123@AAV?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@Z
// INLINE: 0084df50 ??$_Ucopy@PAPAUDefendGroup@srSquad@sr@@@?$vector@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@IAEPAPAUDefendGroup@srSquad@sr@@PAPAU234@00@Z
// INLINE: 0084df90 ?_Ufill@?$vector@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@IAEPAPAUDefendGroup@srSquad@sr@@PAPAU345@IABQAU345@@Z
// INLINE: 0084e180 ?insert@?$vector@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@QAE?AV?$_Vector_iterator@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@2@V32@ABQAUDefendGroup@srSquad@sr@@@Z
// INLINE: 0084e210 ?push_back@?$vector@PAUDefendGroup@srSquad@sr@@V?$HeapAllocator@PAUDefendGroup@srSquad@sr@@@@@std@@QAEXABQAUDefendGroup@srSquad@sr@@@Z
