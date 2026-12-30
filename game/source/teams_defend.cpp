// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teams_defend.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084bce0-0x0084c091 in the exe.
#include "teams_defend.h"
#include "AdeptGameTypeRounds.h"
#include "Bot_Close.h"
#include "Bot_Flag.h"
#include "interestingAreaOfOp.h"
#include "SrClassGroup.h"
#include "SrPlatoon.h"
#include "SrSquad.h"
#include "State_Migrate.h"

namespace sr
{
Adept::ReceiverClassData* teams_defend::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55664

// FUNCTION: 0084bce0 ?UnregisterClass@teams_defend@sr@@SAXXZ
void teams_defend::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084bd00 ??0teams_defend@sr@@QAE@PAVClassData@@@Z
teams_defend::teams_defend(ClassData* classData) : teams_State(classData) {}

// FUNCTION: 0084bd20 ??1teams_defend@sr@@UAE@XZ
// FUNCTION: 0084bd90 ??_Gteams_defend@sr@@UAEPAXI@Z
teams_defend::~teams_defend() {}

// FUNCTION: 0084bd30 ?Tell@teams_defend@sr@@UAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void teams_defend::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles) {}

// FUNCTION: 0084bd50 ?Create@teams_defend@sr@@SAPAXW4HandlePool@@@Z
void* teams_defend::Create(HandlePool pool) { return new (pool) teams_defend(s_class); }

// FUNCTION: 0084bdc0 ?Load@teams_defend@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teams_defend::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teams_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084bdf0 ?Save@teams_defend@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teams_defend::Save(IO::Stream* stream, ErrorList* errors) { teams_State::Save(stream, errors); }

// FUNCTION: 0084be50 ?RegisterClass@teams_defend@sr@@SAXXZ
void teams_defend::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teams_defend", teams_State::s_class, kClassGroupShadowrun, 650, 2, s_versions, Create, 0, 0);
}

// Runs while the squad has the order to hold its places.
// FUNCTION: 0084bf50 ?GetDesire@teams_defend@sr@@UAENXZ
double teams_defend::GetDesire()
{
    srSquad* squad = m_squad.LookUp();
    if (!squad->CountMembers(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (squad->GetOrder() != srSquad::kOrderHoldPlaces)
        return 0.0f;
    return m_unknown2C;
}

// Changes the wish of a member: no flag, close combat only inside the areas of the plan, and walking to the goal counts more.
// FUNCTION: 0084bfd0 ?ApplyWeight@teams_defend@sr@@UAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float teams_defend::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    if (state->IsA(Bot_Flag::s_class))
        return 0.0f;
    if (state->IsA(Bot_Close::s_class))
    {
        srPlatoon* platoon = (srPlatoon*)m_squad.Get()->GetPlatoon().Get();
        if (platoon->GetPlanStep().Get())
        {
            if (!platoon->GetPlanStep().Get()->Contains(place))
                return 0.0f;
            return desire * 1.5;
        }
    }
    if (state->IsA(gaia::State_Migrate::s_class))
        return desire * 1.5;
    return desire;
}
}
// INLINE: 0084bd40 ??$IsA@Vteams_defend@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teams_defend>() const;
// INSTANTIATE: template <class T> T* ObjectHandle<T>::Get() const { return LookUp(); }
// INLINE: 00771df0 ?Get@?$ObjectHandle@VsrSquad@sr@@@@QBEPAVsrSquad@sr@@XZ
// INSTANTIATE: template class ObjectHandle<sr::srSquad>;
// INLINE: 0084be00 ?Get@?$ObjectHandle@VinterestingAreaOfOp@sr@@@@QBEPAVinterestingAreaOfOp@sr@@XZ
// INSTANTIATE: template class ObjectHandle<sr::interestingAreaOfOp>;
