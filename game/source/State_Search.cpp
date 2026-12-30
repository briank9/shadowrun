// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_Search.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0083df50-0x0083e832 in the exe.
#include "State_Search.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "RandomNumber.h"
#include "SrAI.h"

namespace sr
{
Adept::ReceiverClassData* State_Search::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 0 };             // 0x00f547fc
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x01103ee4
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&State_Search::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&State_Search::OnNoPath },
};

// FUNCTION: 0083df50 ?UnregisterClass@State_Search@sr@@SAXXZ
void State_Search::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0083df70 ??1State_Search@sr@@UAE@XZ
// FUNCTION: 0083e130 ??_GState_Search@sr@@UAEPAXI@Z
State_Search::~State_Search()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 0083dfe0 ?OnNoPath@State_Search@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Search::OnNoPath(const Adept::ReceiverMessage* message) {}

// FUNCTION: 0083dff0 ?Vf41@State_Search@sr@@UAEXHH@Z
void State_Search::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0083e050 ??0State_Search@sr@@QAE@PAVClassData@@@Z
State_Search::State_Search(ClassData* classData) : gaia::State(classData)
{
    m_radius = 10.0f;
    m_controlMode = 1;
    m_priority = 1;
    m_isOnlyFrightened = false;
    m_unknown2C = 1000.0f;
    m_search = ::new gaia::Search;
}

// FUNCTION: 0083e160 ?Create@State_Search@sr@@SAPAXW4HandlePool@@@Z
void* State_Search::Create(HandlePool pool) { return new (pool) State_Search(s_class); }

// FUNCTION: 0083e190 ?Load@State_Search@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_Search::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(1))
            IO::Read(stream, m_isOnlyFrightened);
        if (key.IsFromVersion(2))
            IO::Read(stream, m_radius);
    }
}

// FUNCTION: 0083e210 ?Save@State_Search@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_Search::Save(IO::Stream* stream, ErrorList* errors)
{
    State::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isOnlyFrightened);
        IO::Write(stream, m_radius);
    }
}

// Rates how much a character wants to search: in some moods, when it has no target or has lost it.
// FUNCTION: 0083e250 ?GetDesire@State_Search@sr@@UAENXZ
double State_Search::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (!target || (!target->IsAlive() && target->GetUnknown495()) || target->GetUnknown460() <= 0.5f)
    {
        int mood = owner->GetEmotion()->GetMood();
        if (mood == 4 || (!m_isOnlyFrightened && (mood == 2 || mood == 6 || mood == 5)))
            return m_unknown2C;
    }
    return 0.0f;
}

// Leaves the state and lets the character move freely again.
// FUNCTION: 0083e300 ?Leave@State_Search@sr@@UAEXXZ
void State_Search::Leave()
{
    State::Leave();
    ((srAI*)m_owner.LookUp())->SetCanMove(true);
}

// Lets a searching bot look around when it has reached a place.
// FUNCTION: 0083e360 ?OnReachedDestination@State_Search@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void State_Search::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    owner->GetSrEntity()->PlayAction(13, 0, 1, 1.0f, 1.0f);
}

// Asks the path manager for places around that it can reach.
// FUNCTION: 0083e3d0 ?StartSearch@State_Search@sr@@AAEXXZ
void State_Search::StartSearch()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::SearchRequest request;
    gaia::AIEntity* entity = owner->GetEntity();
    const Matrix4x3& to = owner->GetTransform();
    const Matrix4x3& from = owner->GetTransform();
    request.Begin(from.position, to.position, gaia::AIMap::AsObjectSize(entity->GetSize()), 11, owner->GetTeam(), owner->GetPathFlags(), 0, 0, 0, m_radius, 0);
    gaia::AIEntity* now = owner->GetEntity();
    m_search->Submit(request, now->GetUnknown20(), now->GetUnknown14C());
}

// FUNCTION: 0083e520 ?RegisterClass@State_Search@sr@@SAXXZ
void State_Search::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::State_Search", gaia::State::s_class, kClassGroupShadowrun, 206, 4, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Enters the state. In the moods 1 and 5 the character first shows the mood 6. Then the search begins.
// FUNCTION: 0083e620 ?Enter@State_Search@sr@@UAEXXZ
void State_Search::Enter()
{
    State::Enter();
    srAIEmotion* emotion = ((srAI*)m_owner.LookUp())->GetSrEmotion();
    if (emotion->GetMood() == 1 || emotion->GetMood() == 5)
        emotion->ShowMood(6, 0, 0);
    StartSearch();
}

__forceinline void State_Search::GoToResult(srAI* owner)
{
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    int count = m_search->CountResults();
    int index = RandomNumber() % count;
    const gaia::AIMap::Cell& cell = m_search->LookUpResult(index);
    const Matrix4x3& transform = owner->GetTransform();
    owner->GetMovement()->Start(transform.position, cell.m_place, 6, owner->GetPathFlags(), obstacles, m_radius, 0, 0, 0);
}

// Goes to one of the places that were found, or searches again when there was none.
// FUNCTION: 0083e6a0 ?Update@State_Search@sr@@UAE_NXZ
bool State_Search::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (!owner->GetMovement()->GetState() && m_search->TryLock())
        {
            if (m_search->GetState() == 3)
                GoToResult(owner);
            else if (m_search->GetState() == 2)
                StartSearch();
            m_search->Unlock();
        }
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovementAndTurn(speed, false);
    }
    return true;
}
}
// INLINE: 0083e020 ??_9State_Search@sr@@$BFM@AE
// INLINE: 0083e030 ??_9State_Search@sr@@$BGA@AE
// INLINE: 0083e040 ??$IsA@VState_Search@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::State_Search>() const;
