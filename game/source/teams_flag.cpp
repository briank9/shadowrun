// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teams_flag.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084c5f0-0x0084c915 in the exe.
#include "teams_flag.h"
#include "AdeptGameTypeRounds.h"
#include "Bot_Flag.h"
#include "Bot_Resurrection.h"
#include "Bot_Search.h"
#include "SrClassGroup.h"
#include "SrSquad.h"
#include "State_Tree.h"

namespace sr
{
Adept::ReceiverClassData* teams_flag::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f55a20

// FUNCTION: 0084c5f0 ?UnregisterClass@teams_flag@sr@@SAXXZ
void teams_flag::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084c610 ??0teams_flag@sr@@QAE@PAVClassData@@@Z
teams_flag::teams_flag(ClassData* classData) : teams_State(classData) {}

// FUNCTION: 0084c630 ??1teams_flag@sr@@UAE@XZ
// FUNCTION: 0084c6a0 ??_Gteams_flag@sr@@UAEPAXI@Z
teams_flag::~teams_flag() {}

// FUNCTION: 0084c640 ?Tell@teams_flag@sr@@UAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void teams_flag::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles) {}

// FUNCTION: 0084c660 ?Create@teams_flag@sr@@SAPAXW4HandlePool@@@Z
void* teams_flag::Create(HandlePool pool) { return new (pool) teams_flag(s_class); }

// FUNCTION: 0084c6d0 ?Load@teams_flag@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teams_flag::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teams_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084c700 ?Save@teams_flag@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teams_flag::Save(IO::Stream* stream, ErrorList* errors) { teams_State::Save(stream, errors); }

// Changes the wish of a member: a bit more for the flag; no search, no resurrection and no tree.
// FUNCTION: 0084c710 ?ApplyWeight@teams_flag@sr@@UAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float teams_flag::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    if (state->IsA(Bot_Flag::s_class))
        return desire * 1.2f;
    if (state->IsA(Bot_Search::s_class))
        return 0.0f;
    if (state->IsA(Bot_Resurrection::s_class))
        return 0.0f;
    if (state->IsA(State_Tree::s_class))
        return 0.0f;
    return desire;
}

// FUNCTION: 0084c790 ?RegisterClass@teams_flag@sr@@SAXXZ
void teams_flag::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teams_flag", teams_State::s_class, kClassGroupShadowrun, 578, 2, s_versions, Create, 0, 0);
}

// Runs while the squad has one of the two orders for the artifact.
// FUNCTION: 0084c890 ?GetDesire@teams_flag@sr@@UAENXZ
double teams_flag::GetDesire()
{
    srSquad* squad = m_squad.LookUp();
    if (!squad->CountMembers(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    int order = squad->GetOrder();
    if (order == srSquad::kOrderGetArtifact)
        return m_unknown2C;
    if (order == srSquad::kOrderCarryArtifact)
        return m_unknown2C;
    return 0.0f;
}
}
// INLINE: 0084c650 ??$IsA@Vteams_flag@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teams_flag>() const;
