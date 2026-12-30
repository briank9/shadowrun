// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teamp_flag.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084ef20-0x0084f41a in the exe.
#include "teamp_flag.h"
#include "AdeptGameTypeRounds.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrPlatoon.h"
#include "SrSquad.h"
#include "SrWeapon.h"

namespace sr
{
Adept::ReceiverClassData* teamp_flag::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f562a0

// FUNCTION: 0084ef20 ?UnregisterClass@teamp_flag@sr@@SAXXZ
void teamp_flag::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084ef40 ??0teamp_flag@sr@@QAE@PAVClassData@@@Z
teamp_flag::teamp_flag(ClassData* classData) : teamp_State(classData)
{
    m_unknown2C = 1000.0f;
}

// FUNCTION: 0084ef70 ??1teamp_flag@sr@@UAE@XZ
// FUNCTION: 0084efd0 ??_Gteamp_flag@sr@@UAEPAXI@Z
teamp_flag::~teamp_flag() {}

// FUNCTION: 0084ef90 ?Create@teamp_flag@sr@@SAPAXW4HandlePool@@@Z
void* teamp_flag::Create(HandlePool pool) { return new (pool) teamp_flag(s_class); }

// FUNCTION: 0084f000 ?Load@teamp_flag@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teamp_flag::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teamp_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084f030 ?Save@teamp_flag@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teamp_flag::Save(IO::Stream* stream, ErrorList* errors) { teamp_State::Save(stream, errors); }

// FUNCTION: 0084f040 ?RegisterClass@teamp_flag@sr@@SAXXZ
void teamp_flag::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teamp_flag", teamp_State::s_class, kClassGroupShadowrun, 611, 2, s_versions, Create, 0, 0);
}

// Runs while the platoon has one of the two tasks for the artifact.
// FUNCTION: 0084f140 ?GetDesire@teamp_flag@sr@@UAENXZ
double teamp_flag::GetDesire()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!platoon->CountBots(true))
        return 0.0f;
    if (!((Adept::GameTypeRounds*)g_gameType)->IsRoundRunning())
        return 0.0f;
    int phase = platoon->GetPhase();
    if (phase == srPlatoon::kPhaseGetArtifact)
        return m_unknown2C;
    if (phase == srPlatoon::kPhaseCarryArtifact)
        return m_unknown2C;
    return 0.0f;
}

// Splits the bots: the first squad takes care of the artifact, one bot at a time, and the others fight in the second one.
// FUNCTION: 0084f1d0 ?Update@teamp_flag@sr@@UAE_NXZ
bool teamp_flag::Update()
{
    srPlatoon* platoon = m_platoon.LookUp();
    if (!State::Update())
        return false;
    bool isAttack = platoon->GetPhase() == srPlatoon::kPhaseGetArtifact;
    srSquad* first = (srSquad*)platoon->GetMembers().GetAt(0);
    srSquad* second = (srSquad*)platoon->GetMembers().GetAt(1);
    if (isAttack)
    {
        if (first->GetOrder() != srSquad::kOrderGetArtifact)
        {
            first->SetTask(srSquad::kOrderGetArtifact);
            platoon->SetSquadGoal(0, first);
        }
    }
    else if (first->GetOrder() != srSquad::kOrderCarryArtifact)
    {
        first->SetTask(srSquad::kOrderCarryArtifact);
        platoon->SetSquadGoal(0, first);
    }
    if (second->GetOrder() != srSquad::kOrderFight)
    {
        second->SetTask(srSquad::kOrderFight);
        platoon->SetSquadGoal(1, second);
    }
    if (!isAttack)
    {
        if (second->CountMembers(true) > 1)
        {
            Vec3 place = ((srGameType*)g_gameType)->GetCarriedThing(0).Get()->GetTransform().position;
            srAI* bot = second->FindFarthestMember(place);
            if (bot)
                bot->SetSquad(first);
        }
    }
    else
    {
        if (first->CountMembers(true) == 0)
        {
            Vec3 place = ((srGameType*)g_gameType)->GetCarriedThing(0).Get()->GetTransform().position;
            srAI* bot = second->FindNearestMember(place);
            if (bot)
                bot->SetSquad(first);
        }
        if (first->CountMembers(true) > 1)
        {
            Vec3 place = ((srGameType*)g_gameType)->GetCarriedThing(0).Get()->GetTransform().position;
            srAI* bot = first->FindFarthestMember(place);
            if (bot)
                bot->SetSquad(second);
        }
    }
    return true;
}
}
// INLINE: 0084ef80 ??$IsA@Vteamp_flag@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teamp_flag>() const;
