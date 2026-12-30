// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Bot_Search.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0080a510-0x0080b2d4 in the exe.
#include "Bot_Search.h"
#include "ErrorList.h"
#include "SrClassGroup.h"
#include "AreaOfOperation.h"
#include "HandlePlace.h"
#include "RandomFloat.h"
#include "RandomNumber.h"
#include "SrAI.h"
#include "SrGameType.h"
#include "SrWeapon.h"
#include "SrSquad.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* Bot_Search::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f4f8a0
static Adept::ReceiverClassData::MessageEntry s_messages[] =           // 0x011032b8
{
    { 6, "reachedDestination", (Adept::ReceiverClassData::MessageHandler)&Bot_Search::OnReachedDestination },
    { 7, "noPath", (Adept::ReceiverClassData::MessageHandler)&Bot_Search::OnNoPath },
};

extern HeapReference g_effectHeap;                                     // 0x01942e4c

static __forceinline void AskForPlace(gaia::SearchRequest& request, const Vec3& position, const Matrix4x3& goal, gaia::AIEntity* entity,
                                      srAI* owner, gaia::AreaOfOperation* area)
{
    request.Begin(position, goal.position, gaia::AIMap::AsObjectSize(entity->GetSize()), 3, owner->GetTeam(), owner->GetPathFlags(), area, 0, 0, 25.0f, 0);
}

// FUNCTION: 0080a510 ?UnregisterClass@Bot_Search@sr@@SAXXZ
void Bot_Search::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0080a530 ??1Bot_Search@sr@@UAE@XZ
// FUNCTION: 0080a6e0 ??_GBot_Search@sr@@UAEPAXI@Z
Bot_Search::~Bot_Search()
{
    if (m_search)
        m_search->Delete();
}

// FUNCTION: 0080a5a0 ?Leave@Bot_Search@sr@@UAEXXZ
void Bot_Search::Leave() { State::Leave(); }

// FUNCTION: 0080a5b0 ?Vf41@Bot_Search@sr@@UAEXHH@Z
void Bot_Search::Vf41(int unknown1, int unknown2) {}

// FUNCTION: 0080a610 ??0Bot_Search@sr@@QAE@PAVClassData@@@Z
Bot_Search::Bot_Search(ClassData* classData) : gaia::State(classData)
{
    m_controlMode = 1;
    m_priority = 0;
    m_unknown2C = 1000.0f;
    m_isSearching = false;
    m_search = ::new (g_effectHeap) gaia::Search;
    m_nextTime = 0.0f;
}

// FUNCTION: 0080a710 ?Load@Bot_Search@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Bot_Search::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0080a740 ?Save@Bot_Search@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Bot_Search::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0080a760 ?Create@Bot_Search@sr@@SAPAXW4HandlePool@@@Z
void* Bot_Search::Create(HandlePool pool) { return new (pool) Bot_Search(s_class); }

// Rates how much a bot wants to search: when it knows of no enemy and its squad has a leader.
// FUNCTION: 0080a790 ?GetDesire@Bot_Search@sr@@UAENXZ
double Bot_Search::GetDesire()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Threat* target = owner->GetTarget(true);
    if (!(target && target->GetTeam().IsEnemy(owner->GetTeam())) || (!target->IsAlive() && target->GetUnknown495()))
    {
        gaia::Squad* squad = owner->GetSquad().LookUp();
        if (squad && GetPlaceInTable(squad->GetArea()))
        {
            const Vec3& nowhere = gaia::GetNowhere();
            float weight = m_unknown2C;
            return owner->ApplySquadWeight(this, weight, nowhere);
        }
    }
    return 0.0f;
}

// When a searching bot has reached a place, sets the time of its next step: the present time plus a small random share.
// FUNCTION: 0080a8d0 ?OnReachedDestination@Bot_Search@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Search::OnReachedDestination(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    float time = (float)owner->GetOwnTime();
    m_nextTime = (float)(time + 3.0 - RandomFloat() * 3.0);
}

// Forgets the area, so that another one is picked.
// FUNCTION: 0080a980 ?OnNoPath@Bot_Search@sr@@UAEXPBVReceiverMessage@Adept@@@Z
void Bot_Search::OnNoPath(const Adept::ReceiverMessage* message)
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Squad* squad = owner->GetSquad().LookUp();
    if (squad)
        squad->ForgetArea();
}

// FUNCTION: 0080aa10 ?RegisterClass@Bot_Search@sr@@SAXXZ
void Bot_Search::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Bot_Search", gaia::State::s_class, kClassGroupShadowrun, 534, 2, s_versions, Create,
                                           sizeof(s_messages) / sizeof(s_messages[0]), s_messages);
}

// Asks the path manager for a place in an area of the squad: the way into it, one around a free artifact nearby, or any.
// FUNCTION: 0080ab10 ?StartSearch@Bot_Search@sr@@AAEXXZ
void Bot_Search::StartSearch()
{
    srAI* owner = (srAI*)m_owner.LookUp();
    gaia::Squad* squad = owner->GetSquad().LookUp();
    if (!squad)
        return;
    gaia::AreaOfOperation* area = 0;
    if (squad->GetAreas().GetCount() > 0)
    {
        int count = squad->GetAreas().GetCount();
        int index = RandomNumber() % count;
        ObjectList<gaia::AreaOfOperation>& areas = squad->GetAreas();
        area = (gaia::AreaOfOperation*)areas.GetObjectAt(index);
    }
    if (!area)
    {
        area = squad->GetArea().Get();
        if (!area)
            return;
    }
    const Matrix4x3& transform = owner->GetTransform();
    Vec3 position;
    position.x = transform.position.x;
    position.y = transform.position.y;
    position.z = transform.position.z;
    gaia::AIMap::PositionList obstacles;
    owner->CollectObstacles(obstacles);
    srGameType* gameType = ((srGameType*)g_gameType);
    Weapon* artifact = !gameType->GetNumCarriedThings() ? 0 : gameType->GetCarriedThing(0).Get();
    if (!area->Contains(position, 0.0f))
    {
        gaia::SearchRequest request;
        gaia::AIEntity* entity = owner->GetEntity();
        gaia::AIMap::Data* map = gaia::g_worldAI->GetMap()->GetData();
        request.Begin(position, map->GetNearestNode(area, position, entity->GetSize()), gaia::AIMap::AsObjectSize(entity->GetSize()), 12, owner->GetTeam(), owner->GetPathFlags(), area, 0, 0, 10.0f, 0);
        m_search->Submit(request, owner->GetEntity()->GetUnknown20(), owner->GetEntity()->GetUnknown14C());
    }
    else if (artifact && !artifact->IsCarried() && gaia::GetWeightedDistanceSquared(position, artifact->GetTransform().position) < 400.0f)
    {
        gaia::SearchRequest request;
        gaia::AIEntity* entity = owner->GetEntity();
        AskForPlace(request, position, artifact->GetTransform(), entity, owner, area);
        m_search->Submit(request, owner->GetEntity()->GetUnknown20(), owner->GetEntity()->GetUnknown14C());
    }
    else
    {
        gaia::SearchRequest request;
        gaia::AIEntity* entity = owner->GetEntity();
        request.Begin(position, position, gaia::AIMap::AsObjectSize(entity->GetSize()), 11, owner->GetTeam(), owner->GetPathFlags(), area, 0, 0, 20.0f, 0);
        m_search->Submit(request, owner->GetEntity()->GetUnknown20(), owner->GetEntity()->GetUnknown14C());
    }
    m_isSearching = true;
    double time = owner->GetOwnTime();
    m_nextTime = (float)(RandomNumber() % 5) + (float)time;
}

// Runs the function of the base class and then a second function for the same object.
// FUNCTION: 0080aff0 ?Enter@Bot_Search@sr@@UAEXXZ
void Bot_Search::Enter()
{
    State::Enter();
    StartSearch();
}

// Starts a search for the next place when it has waited long enough, and goes to one of the places that were found.
// FUNCTION: 0080b000 ?Update@Bot_Search@sr@@UAE_NXZ
bool Bot_Search::Update()
{
    State::Update();
    if (m_isActive)
    {
        srAI* owner = (srAI*)m_owner.Get();
        if (!owner->GetMovement()->GetState())
        {
            if (!m_isSearching)
            {
                double time = owner->GetTimeNow();
                Adept::Application* application = g_application;
                if (application->GetFactor(27, owner->GetTeam()) + m_nextTime < (float)time)
                    StartSearch();
            }
            else if (m_search->TryLock())
            {
                if (m_search->GetState() == 3)
                {
                    gaia::AIMap::PositionList obstacles;
                    owner->CollectObstacles(obstacles);
                    {
                        TeamId team(TeamId::kNoTeam);
                        const Vec3& place = owner->GetTransform().position;
                        obstacles.Add(gaia::AIMap::PositionInfo(place, 10.0f, 3, team));
                    }
                    int count = m_search->CountResults();
                    const gaia::AIMap::Cell& cell = m_search->GetResult(RandomNumber() % count);
                    owner->GetMovement()->Start(owner->GetEntity()->m_transform.position, cell.m_place, 12, owner->GetPathFlags(), obstacles, 10.0f, 0, 0, 0);
                    m_isSearching = false;
                }
                else if (m_search->GetState() == 2)
                {
                    gaia::AIMap::PositionList obstacles;
                    owner->CollectObstacles(obstacles);
                    owner->GetMovement()->Start(owner->GetEntity()->m_transform.position, owner->GetEntity()->m_transform.position, 7, owner->GetPathFlags(), obstacles, 20.0f, 0, 0, 0);
                    m_isSearching = false;
                    gaia::Squad* squad = owner->GetSquad().Get();
                    if (squad)
                        squad->ForgetArea();
                }
                m_search->Unlock();
            }
        }
        float speed = GetSpeed(owner->GetTeam());
        owner->UpdateMovement(speed);
    }
    return true;
}
}
// INLINE: 0080a5e0 ??_9Bot_Search@sr@@$BFM@AE
// INLINE: 0080a5f0 ??_9Bot_Search@sr@@$BGA@AE
// INLINE: 0080a600 ??$IsA@VBot_Search@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Bot_Search>() const;
