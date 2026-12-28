// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_MoveToUncover.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080e180-0x0080e9ef in the exe.
// Not here: Update (0x0080e9f0), because of how the state of the movement (AIMovement::m_state) is read, and StartSearch (0x0080e630),
// which needs the classes of the game types.
#include "Bot_MoveToUncover.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_MoveToUncover::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4fd6c
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x0110339c
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_MoveToUncover::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_MoveToUncover::OnNoPath },
};

extern HeapReference g_effectHeap;                                     // 0x01942e4c

// FUNCTION: 0080e180 ?UnregisterClass@Bot_MoveToUncover@sr@@SAXXZ
void Bot_MoveToUncover::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080e1a0 ??1Bot_MoveToUncover@sr@@UAE@XZ
// FUNCTION: 0080e350 ??_GBot_MoveToUncover@sr@@UAEPAXI@Z
Bot_MoveToUncover::~Bot_MoveToUncover()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 0080e210 ?Leave@Bot_MoveToUncover@sr@@UAEXXZ
void Bot_MoveToUncover::Leave() { State::Leave(); }

// FUNCTION: 0080e220 ?OnNoPath@Bot_MoveToUncover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_MoveToUncover::OnNoPath(const Adept::ReceiverMessage* message)
{
}

// FUNCTION: 0080e230 ?Vf41@Bot_MoveToUncover@sr@@UAEXHH@Z
void Bot_MoveToUncover::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080e290 ??0Bot_MoveToUncover@sr@@QAE@PAVClassData@@@Z
Bot_MoveToUncover::Bot_MoveToUncover(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 1;
    m_unknown2C = 500.0f;
    m_search = ::new (g_effectHeap) gaia::Search;
}

// FUNCTION: 0080e380 ?Load@Bot_MoveToUncover@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_MoveToUncover::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0080e3b0 ?Save@Bot_MoveToUncover@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_MoveToUncover::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0080e3c0 ?Create@Bot_MoveToUncover@sr@@SAPAXW4HandlePool@@@Z
void* Bot_MoveToUncover::Create(HandlePool pool) { return new (pool) Bot_MoveToUncover(s_class); }

// Rates how much a bot wants to do it: when it has an enemy that it does not see.
// FUNCTION: 0080e3f0 ?GetDesire@Bot_MoveToUncover@sr@@UAENXZ
double Bot_MoveToUncover::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (owner->GetUnknown159() && target && target->GetTeam().IsEnemy(owner->GetTeam()) && target->GetKind() != gaia::Threat::kKindPlace
        && (!target->IsVisible() || !target->GetUnknown495()))
    {
        float desire = m_unknown2C;
        return owner->ApplySquadWeight(this, desire, gaia::GetNowhere());
    }
    return 0.0f;
}

// Notes the time for the target, which is forgotten some time later.
// FUNCTION: 0080e4c0 ?OnReachedDestination@Bot_MoveToUncover@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_MoveToUncover::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (target)
        target->IsExpired(0.0);
}

// FUNCTION: 0080e530 ?RegisterClass@Bot_MoveToUncover@sr@@SAXXZ
void Bot_MoveToUncover::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_MoveToUncover", gaia::State::s_class, kClassGroupShadowrun, 503, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0080e9e0 ?Enter@Bot_MoveToUncover@sr@@UAEXXZ
void Bot_MoveToUncover::Enter()
{
    State::Enter();
    StartSearch();
}
}
// INLINE: 0080e260 ??_9Bot_MoveToUncover@sr@@$BFM@AE
// INLINE: 0080e270 ??_9Bot_MoveToUncover@sr@@$BGA@AE
// INLINE: 0080e280 ??$IsA@VBot_MoveToUncover@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_MoveToUncover>() const;
