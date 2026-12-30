// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teams_cowboy.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084c2d0-0x0084c5ee in the exe.
#include "teams_cowboy.h"
#include "AdeptGameTypeRounds.h"
#include "Bot_Close.h"
#include "Bot_Flag.h"
#include "Bot_Resurrection.h"
#include "SrClassGroup.h"
#include "SrSquad.h"

namespace sr
{
Adept::ReceiverClassData* teams_cowboy::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f558e0

// FUNCTION: 0084c2d0 ?UnregisterClass@teams_cowboy@sr@@SAXXZ
void teams_cowboy::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084c2f0 ??0teams_cowboy@sr@@QAE@PAVClassData@@@Z
teams_cowboy::teams_cowboy(ClassData* classData) : teams_State(classData) {}

// FUNCTION: 0084c310 ??1teams_cowboy@sr@@UAE@XZ
// FUNCTION: 0084c380 ??_Gteams_cowboy@sr@@UAEPAXI@Z
teams_cowboy::~teams_cowboy() {}

// FUNCTION: 0084c320 ?Tell@teams_cowboy@sr@@UAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void teams_cowboy::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles) {}

// FUNCTION: 0084c340 ?Create@teams_cowboy@sr@@SAPAXW4HandlePool@@@Z
void* teams_cowboy::Create(HandlePool pool) { return new (pool) teams_cowboy(s_class); }

// FUNCTION: 0084c3b0 ?Load@teams_cowboy@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teams_cowboy::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teams_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084c3e0 ?Save@teams_cowboy@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teams_cowboy::Save(IO::Stream* stream, ErrorList* errors) { teams_State::Save(stream, errors); }

// Changes the wish of a member: no flag, close combat 1.5 times and resurrection twice.
// FUNCTION: 0084c3f0 ?ApplyWeight@teams_cowboy@sr@@UAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float teams_cowboy::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    if (state->IsA(Bot_Flag::s_class))
        return 0.0f;
    if (state->IsA(Bot_Close::s_class))
        return desire * 1.5f;
    if (state->IsA(Bot_Resurrection::s_class))
        return desire * 2.0f;
    return desire;
}

// FUNCTION: 0084c470 ?RegisterClass@teams_cowboy@sr@@SAXXZ
void teams_cowboy::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teams_cowboy", teams_State::s_class, kClassGroupShadowrun, 593, 2, s_versions, Create, 0, 0);
}

// Runs while the members have the order to fight on their own.
// FUNCTION: 0084c570 ?GetDesire@teams_cowboy@sr@@UAENXZ
double teams_cowboy::GetDesire()
{
    srSquad* squad = m_squad.LookUp();
    if (!squad->CountMembers(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    if (squad->GetOrder() != srSquad::kOrderFight)
        return 0.0f;
    return m_unknown2C;
}
}
// INLINE: 0084c330 ??$IsA@Vteams_cowboy@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teams_cowboy>() const;
