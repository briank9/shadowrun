// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrSquad.cpp - the name is ours, the exe does not give the original one away.
// A squad of Shadowrun bots: chooses a common target, manages guard and defend places, applies squad order weights,
// and binds newly spawned characters to bot players.
#include "GameMemory.h"
#include "SrSquad.h"
#include "AdeptEntityManager.h"
#include "Application.h"
#include "Bot_MoveToUncover.h"
#include "Bot_Resurrection.h"
#include "Bot_Search.h"
#include "Encounter.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "OrderFormAI.h"
#include "RandomFloat.h"
#include "SrAI.h"
#include "SrBotPlayer.h"
#include "SrClassGroup.h"
#include "SrObjectManager.h"
#include "SrPlatoon.h"
#include "SrThreat.h"
#include "SrWorldChanges.h"
#include "State.h"
#include "State_Migrate.h"
#include "Stream.h"
#include "teams_State.h"
#include <string.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#pragma intrinsic(memset)

namespace sr
{
Adept::ReceiverClassData* srSquad::s_class = 0;                        // 0x01959704

static const unsigned short s_versions[] = { 0 };                      // 0x00f55434

// Takes back the registration of srSquad.
// FUNCTION: 00848190 ?UnregisterClass@srSquad@sr@@SAXXZ
void srSquad::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Adds a member to the squad by forwarding to gaia::Squad::AddMember.
// FUNCTION: 008481c0 ?AddMember@srSquad@sr@@UAEXPAVAI@gaia@@@Z
void srSquad::AddMember(gaia::AI* member)
{
    gaia::Squad::AddMember(member);
}

// Finishes the AI step by forwarding to gaia::Squad::FinishStep.
// FUNCTION: 008481d0 ?FinishStep@srSquad@sr@@UAEXXZ
void srSquad::FinishStep()
{
    gaia::Squad::FinishStep();
}

// Unused virtual hook.
// FUNCTION: 008481e0 ?Vf41@srSquad@sr@@UAEXHH@Z
void srSquad::Vf41(int unknown1, int unknown2)
{
}

// Returns the team of the squad from its first member, or g_noTeam when empty.
// FUNCTION: 00848880 ?GetTeam@srSquad@sr@@UAEABUTeamId@@XZ
const TeamId& srSquad::GetTeam()
{
    if (m_members.GetCount() == 0)
        return g_noTeam;
    return m_members.GetAt(0)->GetTeam();
}

// Loads the squad data and Shadowrun-specific bot player flag and resource id.
// FUNCTION: 00848f10 ?Load@srSquad@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srSquad::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::Squad::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors() && key.GetVersion() >= 1)
    {
        IO::Read(stream, m_usesBotPlayers);
        IO::Read(stream, m_unknown370);
    }
}

// Saves the squad data and Shadowrun-specific bot player flag and resource id.
// FUNCTION: 00848f80 ?Save@srSquad@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srSquad::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::Squad::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_usesBotPlayers);
        IO::Write(stream, m_unknown370);
    }
}

// Returns the goal areas for this squad from its owning platoon.
// FUNCTION: 00848fd0 ?GetAreas@srSquad@sr@@UAEAAV?$ObjectList@VAreaOfOperation@gaia@@@@XZ
ObjectList<gaia::AreaOfOperation>& srSquad::GetAreas()
{
    srPlatoon* platoon = (srPlatoon*)m_ownPlatoon.LookUp();
    return *platoon->GetGoalAreas(this);
}

// Forwards a movement obstacle notice to the squad's mode-3 states and active team squad state.
// FUNCTION: 00849320 ?Tell@srSquad@sr@@QAEXPAVsrAI@2@PAVState@gaia@@AAVPositionList@AIMap@5@@Z
void srSquad::Tell(srAI* character, gaia::State* state, gaia::AIMap::PositionList& obstacles)
{
    if (m_states.size() != 0)
    {
        for (States::iterator it = m_states.begin(); it != m_states.end(); ++it)
        {
            teams_State* squadState = (teams_State*)*it;
            if (squadState->GetControlMode() == 3)
                squadState->Tell(character, state, obstacles);
        }
    }
    teams_State* lower = (teams_State*)m_lower;
    if (lower && lower->IsA(teams_State::s_class))
        lower->Tell(character, state, obstacles);
}

// Finds the guard place belonging to a bot or claims an unoccupied or dead-owner guard place.
// FUNCTION: 008493c0 ?TakePlace@srSquad@sr@@QAE_NPAVsrAI@2@@Z
bool srSquad::TakePlace(srAI* character)
{
    if (m_defendGroups.size() == 0)
        return false;
    GuardPlaces::iterator end = m_guardPlaces.end();
    GuardPlaces::iterator found = end;
    for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end; ++it)
    {
        srAI* owner = (*it)->m_owner.LookUp();
        if (owner)
        {
            if (owner->IsNobodyAlive())
            {
                (*it)->m_owner = 0;
                found = it;
            }
        }
        else
        {
            found = it;
        }
        if (owner == character)
        {
            found = it;
            break;
        }
    }
    if (found == end)
        return false;
    (*found)->m_owner = character;
    return true;
}

// Left out: 0x008498a0 srSquad::PrepareStep (best 99.8%, 655/655 bytes; 1-byte diff, Threat::GetNearness returns double in Threat.h).

// Returns the first non-asleep member of the squad that currently has no active threats.
// FUNCTION: 00849b30 ?FindFreeMember@srSquad@sr@@QAEPAVsrAI@2@XZ
srAI* srSquad::FindFreeMember()
{
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    while (srAI* member = (srAI*)it.Get())
    {
        ++it;
        if (!member->IsAsleep() && !member->CountActiveThreats())
            return member;
    }
    return 0;
}

// Adjusts a member's state desire according to squad states and the current squad order.
// FUNCTION: 00849bb0 ?ApplyWeight@srSquad@sr@@QAEMPAVsrAI@2@PAVState@gaia@@MABUVec3@@@Z
float srSquad::ApplyWeight(srAI* character, gaia::State* state, float desire, const Vec3& place)
{
    if (m_states.size() != 0)
    {
        for (States::iterator it = m_states.begin(); it != m_states.end(); ++it)
        {
            teams_State* squadState = (teams_State*)*it;
            if (squadState->GetControlMode() == 3)
                desire = squadState->ApplyWeight(character, state, desire, place);
        }
    }
    teams_State* lower = (teams_State*)m_lower;
    if (lower && lower->IsA(teams_State::s_class))
        desire = lower->ApplyWeight(character, state, desire, place);
    if (m_order == kOrderHoldPlaces)
    {
        if ((state->IsA(Bot_MoveToUncover::s_class) || state->IsA(Bot_Search::s_class)) && TakePlace(character))
            return 0.0f;
        if (state->IsA(Bot_Resurrection::s_class) || state->IsA(gaia::State_Migrate::s_class))
        {
            gaia::AreaOfOperation* area = character->GetCurrentArea();
            if (area)
            {
                const Vec3& pos = character->GetTransform().position;
                if (!area->Contains(pos, 15.0f))
                {
                    if (state->IsA(Bot_Resurrection::s_class))
                        return desire *= 0.5;
                    return desire *= 2.0;
                }
            }
        }
    }
    return desire;
}

// Counts the members of the squad, optionally only living ones.
// FUNCTION: 00849d50 ?CountMembers@srSquad@sr@@QAEH_N@Z
int srSquad::CountMembers(bool onlyAlive)
{
    if (!onlyAlive)
        return m_members.GetCount();
    int count = 0;
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    while (gaia::AI* member = it.Get())
    {
        ++it;
        if (!member->IsNobodyAlive())
            ++count;
    }
    return count;
}

// Finds the living member of the squad nearest to a point.
// FUNCTION: 00849dd0 ?FindNearestMember@srSquad@sr@@QAEPAVsrAI@2@ABUVec3@@@Z
srAI* srSquad::FindNearestMember(const Vec3& point)
{
    srAI* best = 0;
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    float bestDist = 3.402823466e+38F;
    for (srAI* member = (srAI*)it.Get(); member != 0; member = (srAI*)it.Get())
    {
        ++it;
        if (!member->IsNobodyAlive())
        {
            Vec3 diff = point - member->GetTransform().position;
            float dist = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
            if (bestDist > dist)
            {
                bestDist = dist;
                best = member;
            }
        }
    }
    return best;
}

// Finds the living member of the squad farthest from a point.
// FUNCTION: 00849f00 ?FindFarthestMember@srSquad@sr@@QAEPAVsrAI@2@ABUVec3@@@Z
srAI* srSquad::FindFarthestMember(const Vec3& point)
{
    srAI* best = 0;
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    float bestDist = 0.0f;
    for (srAI* member = (srAI*)it.Get(); member != 0; member = (srAI*)it.Get())
    {
        ++it;
        if (!member->IsNobodyAlive())
        {
            const Vec3& pos = member->GetTransform().position;
            float dx = point.x - pos.x;
            float dy = point.y - pos.y;
            float dz = point.z - pos.z;
            float dist = dx * dx + dy * dy + dz * dz;
            if (bestDist < dist)
            {
                bestDist = dist;
                best = member;
            }
        }
    }
    return best;
}

// Lets the member nearest to the squad's center call out an order when the squad has reached its first goal area.
// FUNCTION: 0084a020 ?CallOutOrderAtGoal@srSquad@sr@@QAE_NXZ
bool srSquad::CallOutOrderAtGoal()
{
    if (CountMembers(true) > 0)
    {
        ObjectList<gaia::AreaOfOperation>::Iterator it(GetAreas());
        gaia::AreaOfOperation* area = it.Get();
        if (area)
        {
            ++it;
            Vec3 center = GetAveragePosition();
            if (area->Contains(center, 0.0f))
            {
                srAI* member = FindNearestMember(center);
                if (member)
                {
                    member->CallOutHere(0);
                    return true;
                }
            }
        }
    }
    return false;
}

// Left out: 0x0084a350 srSquad::Update (best 70.5%, 684/688 bytes; exe codegen needs volatile on best->m_count += 1, disallowed by rule 4).

// Constructs an empty Shadowrun squad.
// FUNCTION: 0084a9e0 ??0srSquad@sr@@QAE@PAVClassData@@@Z
srSquad::srSquad(ClassData* classData)
    : gaia::Squad(classData)
{
    m_order = 0;
    m_usesBotPlayers = false;
}

// Destroys the squad and frees its guard places and defend groups.
// FUNCTION: 0084aaa0 ??1srSquad@sr@@UAE@XZ
// FUNCTION: 0084b250 ??_GsrSquad@sr@@UAEPAXI@Z
srSquad::~srSquad()
{
    GuardPlaces::iterator end1 = m_guardPlaces.end();
    for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end1; ++it)
        delete *it;
    DefendGroups::iterator end2 = m_defendGroups.end();
    for (DefendGroups::iterator it = m_defendGroups.begin(); it != end2; ++it)
        delete *it;
}

// Clears all look places, guard places, and defend groups of the squad.
// FUNCTION: 0084ac30 ?ClearPlaces@srSquad@sr@@QAEXXZ
void srSquad::ClearPlaces()
{
    m_lookPlaces.clear();
    GuardPlaces::iterator end1 = m_guardPlaces.end();
    for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end1; ++it)
        delete *it;
    DefendGroups::iterator end2 = m_defendGroups.end();
    for (DefendGroups::iterator it = m_defendGroups.begin(); it != end2; ++it)
        delete *it;
    m_defendGroups.clear();
    m_guardPlaces.clear();
}

// Assigns a new order to the squad, clears its places, and makes members forget vehement threats.
// FUNCTION: 0084ad40 ?SetTask@srSquad@sr@@QAEXH@Z
void srSquad::SetTask(int order)
{
    ++m_areaVersion;
    m_order = order;
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    while (srAI* member = (srAI*)it.Get())
    {
        ++it;
        member->ForgetVehementThreats();
    }
    ClearPlaces();
}

static __forceinline botPlayer* FindFreeBotPlayer(gaia::Encounter* encounter)
{
    ObjectList<Adept::Player>::Iterator it(g_entityManager->GetPlayers());
    botPlayer* found = 0;
    while (botPlayer* candidate = (botPlayer*)it.Get())
    {
        ++it;
        int team = candidate->GetTeam().m_value;
        if (team == encounter->GetTeam().m_value &&
            candidate->IsA(botPlayer::s_class) && !candidate->m_hasCharacter)
        {
            found = candidate;
            break;
        }
    }
    return found;
}

// Binds a newly spawned character to an unassigned bot player of the encounter's team and adds it to the squad.
// FUNCTION: 0084adc0 ?OnMemberCreated@srSquad@sr@@CA_NPAVOrderFormAI@gaia@@PAVEntity@Adept@@PAVSquad@4@@Z
bool srSquad::OnMemberCreated(gaia::OrderFormAI* order, Adept::Entity* character, gaia::Squad* baseSquad)
{
    srSquad* squad = (srSquad*)baseSquad;
    gaia::Encounter* encounter = squad->m_ownEncounter.LookUp();
    botPlayer* player = FindFreeBotPlayer(encounter);
    if (!player)
        return false;

    srAI* member = (srAI*)character->GetAI().Get();
    squad->m_spawned += member;
    member->m_player = player;
    player->SetUnknown8FB3E0(order->m_model);
    player->m_hasCharacter = true;
    player->m_startData.m_unknown08 = squad->m_unknown370;
    player->SetAI(member);
    GetObjectManager()->QueueChange(new PlayerBindBipedChange(player, character, true, false));
    squad->AddMember(member);
    member->SetSquad(squad);
    member->SetLeader(order->IsLeader());
    --squad->m_numOrdered;
    return true;
}

// Picks a defend group with the fewest assigned members for a bot, keeping its previous group for 2.5 seconds.
// FUNCTION: 0084b010 ?GetLookPlace@srSquad@sr@@QAEABUVec3@@PAVsrAI@2@AAN@Z
const Vec3& srSquad::GetLookPlace(srAI* character, double& time)
{
    int best = 0x7fffffff;
    if (!(g_gameClock->GetExactTime() - time > 2.5))
    {
        DefendGroups::iterator end = m_defendGroups.end();
        for (DefendGroups::iterator it = m_defendGroups.begin(); it != end; ++it)
            if ((*it)->m_members.Contains(character))
                return (*it)->m_position;
    }
    int count = 0;
    DefendGroups::iterator end = m_defendGroups.end();
    for (DefendGroups::iterator it = m_defendGroups.begin(); it != end; ++it)
    {
        if ((*it)->m_members.Contains(character))
            (*it)->m_members -= character;
        int n = (*it)->m_members.GetCount();
        if (n < best)
            best = n;
    }
    for (DefendGroups::iterator it = m_defendGroups.begin(); it != end; ++it)
        if ((*it)->m_members.GetCount() == best)
            count++;
    int choice = RandomNumber() % count;
    for (DefendGroups::iterator it = m_defendGroups.begin(); it != end; ++it)
    {
        int n = (*it)->m_members.GetCount();
        if (best > 0)
        {
            if (n == best)
                choice--;
        }
        else
        {
            if (n == best)
                choice--;
        }
        if (choice < 0)
        {
            end = it;
            break;
        }
    }
    (*end)->m_members += character;
    time = g_gameClock->GetExactTime();
    return (*end)->m_position;
}

// Creates a new srSquad instance from the given handle pool.
// FUNCTION: 0084b220 ?Create@srSquad@sr@@SAPAXW4HandlePool@@@Z
void* srSquad::Create(HandlePool pool)
{
    return new (pool) srSquad(s_class);
}

// Copies all members of the squad into the given vector.
// FUNCTION: 0084b280 ?CollectMembers@srSquad@sr@@QAEXPAV?$vector@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@@Z
void srSquad::CollectMembers(std::vector<srAI*, HeapAllocator<srAI*> >* out)
{
    __declspec(align(8)) ObjectList<gaia::AI>::Iterator it(m_members);
    srAI* member = (srAI*)it.Get();
    while (member != 0)
    {
        ++it;
        srAI* copy = member;
        out->push_back(copy);
        member = (srAI*)it.Get();
    }
}

// Orders a new character for the squad at one of its spawn places, binding it to a bot player when configured.
// FUNCTION: 0084b330 ?SpawnMember@srSquad@sr@@UAEX_N@Z
void srSquad::SpawnMember(bool isLeader)
{
    if (!m_usesBotPlayers)
    {
        gaia::Squad::SpawnMember(isLeader);
        return;
    }
    if (s_isSpawningOff)
        return;
    SharedWString unused1;
    SharedWString unused2;
    Angles angles;
    Vec3 place;
    m_ownEncounter.Get()->FindSpawnPlace(m_ownEncounter.Get()->GetTeam(), place, angles, m_spawnPlaces, m_unknown1B8, false);
    ResourceId model = m_memberId;
    if (isLeader && m_hasLeader)
    {
        ResourceId leaderModel = m_leaderId;
        if (!(leaderModel == g_noResource))
            model = leaderModel;
    }
    gaia::OrderFormAI* order = gaia::OrderFormAI::Create(this, OnMemberCreated, model, place, angles, false,
                                                         m_ownEncounter.Get()->GetTeam(), true, m_unknown370, 0, 0, 0, true);
    order->SetLeader(isLeader);
    order->Submit();
    m_numSpawned++;
    m_numOrdered++;
}

// Assigns a random free guard place to a bot, keeping its previous place until the configured interval passes.
// FUNCTION: 0084b4b0 ?GetPlace@srSquad@sr@@QAEABUVec3@@PAVsrAI@2@AAN@Z
const Vec3& srSquad::GetPlace(srAI* character, double& time)
{
    double now = g_gameClock->GetExactTime();
    double elapsed = now - time;
    Adept::Application* app = g_application;
    if (!(elapsed > app->GetFactor(27, GetTeam())))
    {
        GuardPlaces::iterator end = m_guardPlaces.end();
        for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end; ++it)
            if ((*it)->m_owner.LookUp() == character)
                return (*it)->m_position;
    }
    GuardPlaces::iterator end = m_guardPlaces.end();
    for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end; ++it)
    {
        if ((*it)->m_owner.LookUp() == character)
        {
            (*it)->m_owner = 0;
            break;
        }
    }
    std::vector<GuardPlace*, HeapAllocator<GuardPlace*> > available;
    for (GuardPlaces::iterator it = m_guardPlaces.begin(); it != end; ++it)
        if (!(*it)->m_owner.LookUp())
            available.push_back(*it);

    int count = (int)available.size();
    GuardPlace* chosen = available[RandomNumber() % count];
    chosen->m_owner = character;
    time = g_gameClock->GetExactTime();
    return chosen->m_position;
}

// Registers the class srSquad so that instances can be created by name.
// FUNCTION: 0084ba10 ?RegisterClass@srSquad@sr@@SAXXZ
void srSquad::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srSquad", gaia::Squad::s_class, kClassGroupShadowrun, 0x237, 1, s_versions, Create, 0, 0);
}

// Adds a place that the squad looks at.
// FUNCTION: 0084bc10 ?AddLookPlace@srSquad@sr@@QAEXABUVec3@@_N@Z
void srSquad::AddLookPlace(const Vec3& position, bool isReady)
{
    m_lookPlaces.push_back(LookPlace(position, isReady));
}

// The same for the places in the middle of the areas.
// FUNCTION: 0084bc70 ?AddAreaLookPlace@srSquad@sr@@QAEXABUVec3@@_N@Z
void srSquad::AddAreaLookPlace(const Vec3& position, bool isReady)
{
    m_lookPlaces.push_back(LookPlace(position, isReady));
}
}
// INLINE: 0084bb10 ?insert@?$vector@ULookPlace@srSquad@sr@@V?$HeapAllocator@ULookPlace@srSquad@sr@@@@@std@@QAE?AV?$_Vector_iterator@ULookPlace@srSquad@sr@@V?$HeapAllocator@ULookPlace@srSquad@sr@@@@@2@V32@ABULookPlace@srSquad@sr@@@Z
// INLINE: 0084bb80 ?push_back@?$vector@ULookPlace@srSquad@sr@@V?$HeapAllocator@ULookPlace@srSquad@sr@@@@@std@@QAEXABULookPlace@srSquad@sr@@@Z
