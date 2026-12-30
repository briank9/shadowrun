// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teame_ctfAttack.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x00851700-0x00853b08 in the exe.
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
#include "GameMemory.h"
#include "teame_ctfAttack.h"
#include "AIMapData.h"
#include "AreaOfOperation.h"
#include "GameClock.h"
#include "GameConnection.h"
#include "interestAreaList.h"
#include "interestingAreaOfOp.h"
#include "NetLock.h"
#include "SrAI.h"
#include "SrAIEntity.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrEncounter.h"
#include "SrGameType.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeDeathMatch.h"
#include "SrGameTypeExtraction.h"
#include "SrMission.h"
#include "SrMissionCTF.h"
#include "SrMissionExtraction.h"
#include "SrPlayer.h"
#include "SrSitAware.h"
#include "SrTeamMapData.h"
#include "SrWeapon.h"
#include "WeightedDistance.h"
#include "WorldAI.h"

namespace sr
{
Adept::ReceiverClassData* teame_ctfAttack::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f56780

typedef std::vector<srAI*, HeapAllocator<srAI*> > Bots;

template <class T> static __forceinline T Limit(const T& value, T low, T high)
{
    if (value < low)
        return low;
    if (value > high)
        return high;
    return value;
}

// FUNCTION: 00851700 ?UnregisterClass@teame_ctfAttack@sr@@SAXXZ
void teame_ctfAttack::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00851720 ??1teame_ctfAttack@sr@@UAE@XZ
// FUNCTION: 00851820 ??_Gteame_ctfAttack@sr@@UAEPAXI@Z
teame_ctfAttack::~teame_ctfAttack() {}

// Starts without a plan.
// FUNCTION: 008517b0 ?Enter@teame_ctfAttack@sr@@UAEXXZ
void teame_ctfAttack::Enter()
{
    State::Enter();
    m_plan = kPlanNone;
    m_lastPickTime = 0.0;
    m_hasCall = false;
    m_isHelping = false;
}

// Only the common part.
// FUNCTION: 008517e0 ?Leave@teame_ctfAttack@sr@@UAEXXZ
void teame_ctfAttack::Leave() { State::Leave(); }

// FUNCTION: 00851850 ?Load@teame_ctfAttack@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teame_ctfAttack::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teame_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 00851880 ?Save@teame_ctfAttack@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teame_ctfAttack::Save(IO::Stream* stream, ErrorList* errors) { teame_State::Save(stream, errors); }

// Runs in a round while the artifact is there. In the mode Extraction not when an enemy has it.
// FUNCTION: 00851890 ?GetDesire@teame_ctfAttack@sr@@UAENXZ
double teame_ctfAttack::GetDesire()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false))
    {
        srGameType* gameType = (srGameType*)g_gameType;
        if (gameType->IsRoundRunning() && m_isThere)
        {
            if (gameType->IsA(srGameTypeCTF::s_class))
                return m_unknown2C;
            if (gameType->IsA(srGameTypeExtraction::s_class))
            {
                if (gameType->IsArtifactCarried())
                {
                    TeamId team(gameType->GetCarryingTeam());
                    if (!team.IsAlly(encounter->GetTeam()))
                        return 0.0f;
                }
                return m_unknown2C;
            }
            if (gameType->IsA(srGameTypeDeathMatch::s_class))
                return m_unknown2C;
        }
    }
    return 0.0f;
}

// Left out: 0x008519b0 UpdateCarrierOrder (best 92.8%, 263/263 bytes; the matched text needs barriers).

// Picks a plan for the second platoon that fits the one of the first. Without one the remaining bots fight on their own.
// FUNCTION: 00851ac0 ?PickSecondPlan@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::PickSecondPlan()
{
    srEncounter* encounter = m_encounter.LookUp();
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(0);
    if (!first->CountBots(true))
        return;
    srPlatoon* second = (srPlatoon*)encounter->GetMembers().GetAt(1);
    srPlatoon* reserve = (srPlatoon*)encounter->GetMembers().GetAt(2);
    srMission* mission = (srMission*)g_gameType->GetMission();
    m_plans[1] = 0;
    m_steps[1] = -1;
    m_numSecond = reserve->CountBots(true);
    if (m_steps[0] != -1 && m_numSecond)
    {
        reserve->GetBots().GetAt(0);
        if (m_plan == kPlanFetch)
            m_plans[1] = mission->GetPlans()->PickMatchingAttackPlan(m_plans[0]);
        else
            m_plans[1] = mission->GetPlans()->PickMatchingCarryPlan(m_plans[0]);
        if (m_plans[1])
        {
            const int& step = m_steps[1];
            interestAreaList* const& plan = m_plans[1];
            int numBots = encounter->CountBots(true, true);
            m_numSecond = (int)Limit(m_plans[1]->GetBotShare() * numBots, (float)m_plans[1]->GetMinBots(), (float)m_plans[1]->GetMaxBots());
            m_numSecond = Limit(m_numSecond, 0, reserve->CountBots(true));
            m_stepTimes[1] = g_gameClock->GetExactTime();
            m_steps[1] = 0;
            if (m_plans[1]->GetGroup() > 0)
                m_hasSecondPlan = true;
            while (second->CountBots(true) < m_numSecond)
            {
                srAI* bot = reserve->FindFirstBot(1);
                second->AddMember(bot);
            }
            second->SetTask(srPlatoon::kPhaseDefend6);
            second->SetGoalFromPlan(plan->GetSteps()[step]);
            return;
        }
    }
    reserve->SetTask(srPlatoon::kPhaseFight);
}

// Counts the living bots of the first platoon.
// FUNCTION: 00851d10 ?CountFirstPlatoon@teame_ctfAttack@sr@@AAEHXZ
int teame_ctfAttack::CountFirstPlatoon()
{
    srEncounter* encounter = m_encounter.LookUp();
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(0);
    return first->CountBots(true);
}

// Looks for an area right at the place first, then within a metre.
// FUNCTION: 00851d70 ?FindArtifactArea@teame_ctfAttack@sr@@AAEPAVAreaOfOperation@gaia@@XZ
gaia::AreaOfOperation* teame_ctfAttack::FindArtifactArea()
{
    srMission* mission = (srMission*)g_gameType->GetMission();
    gaia::AreaOfOperation* area = mission->FindAreaAt(m_artifactPlace, 0.0f, 0);
    if (!area)
        area = mission->FindAreaAt(m_artifactPlace, 1.0f, 0);
    return area;
}

// Sends the reserve to the area.
// FUNCTION: 00851dc0 ?StartHelp@teame_ctfAttack@sr@@AAEXHPAVAreaOfOperation@gaia@@H_N@Z
void teame_ctfAttack::StartHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent)
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false))
    {
        srPlatoon* reserve = (srPlatoon*)encounter->GetMembers().GetAt(2);
        reserve->ClearGoals();
        reserve->AddGoalArea(area);
        m_helpArea = area;
        m_hadCarrierAtCall = m_carrier.Get() != 0;
        m_helpUnknown3 = unknown3;
        m_isHelpUrgent = isUrgent;
        m_isHelping = true;
        m_helpTime = g_gameClock->GetExactTime();
    }
}

// Ends the help when the artifact has changed hands or after some time.
// FUNCTION: 00851e90 ?UpdateHelp@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::UpdateHelp()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (!encounter->CountBots(true, false))
        return;
    srPlatoon* reserve = (srPlatoon*)encounter->GetMembers().GetAt(2);
    if (m_helpArea == 0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    srAI* carrier = m_carrier.Get();
    if (m_hadCarrierAtCall && carrier == 0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    if (!m_hadCarrierAtCall && carrier != 0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    if (g_gameClock->GetExactTime() - m_helpTime > 30.0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
    }
}

// Also tells the players where the carrier goes.
// FUNCTION: 00851f50 ?FinishStep@teame_ctfAttack@sr@@UAEXXZ
void teame_ctfAttack::FinishStep()
{
    State::FinishStep();
    UpdateCarrierOrder();
}

// Puts the carrier and the bots nearest to him into the first platoon and picks a plan for the way to the goal.
// FUNCTION: 00851f60 ?PlanWithCarrier@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::PlanWithCarrier()
{
    srEncounter* encounter = m_encounter.LookUp();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    m_hasSecondPlan = false;
    m_isReady[1] = false;
    m_isReady[0] = false;
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srMission* mission = (srMission*)g_gameType->GetMission();
    Vec3 goal = m_goalPlace;
    MoveBots(reserve, second);
    MoveBots(reserve, first);
    srAI* carrier = m_carrier.LookUp();
    if (!carrier)
        return;
    carrier->GetSrPlatoon().Get();
    first->AddMember(carrier);
    if (m_wasAtHome)
        m_plans[0] = mission->GetPlans()->PickCarryPlan(carrier, &m_steps[0], true, goal, true, 1);
    else
        m_plans[0] = mission->GetPlans()->PickCarryPlan(carrier, &m_steps[0], false, goal, true, 1);
    m_numEscorts = encounter->CountBots(true, true);
    if (m_plans[0])
    {
        int numBots = encounter->CountBots(true, true);
        m_numEscorts = (int)Limit(m_plans[0]->GetBotShare() * numBots, (float)m_plans[0]->GetMinBots(), (float)m_plans[0]->GetMaxBots());
        m_numEscorts = Limit(m_numEscorts, 1, encounter->CountBots(true, true));
    }
    while (first->CountBots(true) < m_numEscorts && reserve->CountBots(true) > 0)
    {
        srAI* bot = reserve->FindNearestBot(m_artifactPlace, 4);
        if (!bot)
            break;
        first->AddMember(bot);
    }
    if (m_steps[0] == -1)
    {
        first->SetTask(srPlatoon::kPhaseCarryArtifact);
        first->AddGoalAreas(&m_goalAreas);
    }
    else
    {
        m_stepTimes[0] = g_gameClock->GetExactTime();
        first->SetTask(srPlatoon::kPhaseDefend6);
        first->SetGoalFromPlan(m_plans[0]->GetSteps()[m_steps[0]]);
    }
    FillHelpers(reserve, 3, 4, m_isPublic);
    m_plan = kPlanCarry;
    if (!g_gameType->IsA(srGameTypeDeathMatch::s_class))
        PickSecondPlan();
}

// Picks a plan and enough bots to fetch the artifact while nobody of the team has it. The last bot does not go while players live.
// FUNCTION: 008522f0 ?PlanWithoutCarrier@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::PlanWithoutCarrier()
{
    srEncounter* encounter = m_encounter.LookUp();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    Adept::GameType* allTeams = g_gameType;
    Adept::Team* team = allTeams->FindTeam(encounter->GetTeam());
    if (!team)
        return;
    m_hasSecondPlan = false;
    m_isReady[1] = false;
    m_isReady[0] = false;
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srGameType* gameType = (srGameType*)g_gameType;
    srMission* mission = (srMission*)gameType->GetMission();
    MoveBots(reserve, second);
    MoveBots(reserve, first);
    FillHelpers(reserve, 3, 4, m_isPublic);
    if (!reserve->CountBots(true))
        return;
    srAI* bot = reserve->GetBots().GetAt(0);
    if (reserve->CountBots(true) == 1 && ((srGameType*)g_gameType)->CountAlive(team) > 1)
    {
        m_plan = kPlanNone;
        return;
    }
    m_steps[0] = -1;
    m_plans[0] = 0;
    if (gameType->IsArtifactAtHome())
        m_plans[0] = mission->GetPlans()->PickAttackPlan(bot, &m_steps[0], true, m_artifactPlace, 1);
    if (m_plans[0])
    {
        int numBots = encounter->CountBots(true, true);
        m_numFetchers = (int)Limit(m_plans[0]->GetBotShare() * numBots, (float)m_plans[0]->GetMinBots(), (float)m_plans[0]->GetMaxBots());
    }
    else
    {
        m_numFetchers = (int)((float)encounter->CountBots(true, true) * 0.75);
        if (m_numFetchers < 3)
            m_numFetchers = 3;
    }
    int numLeft = reserve->CountBots(true);
    if (m_numFetchers < 1)
        numLeft = 1;
    else if (m_numFetchers <= numLeft)
        numLeft = m_numFetchers;
    m_numFetchers = numLeft;
    while (first->CountBots(true) < m_numFetchers)
    {
        srAI* next = reserve->FindNearestBot(m_artifactPlace, 4);
        first->AddMember(next);
    }
    interestAreaList*& plan = m_plans[0];
    const int& step = m_steps[0];
    if (step == -1)
    {
        first->SetTask(srPlatoon::kPhaseGetArtifact);
        if (gameType->IsArtifactAtHome())
            first->AddGoalAreas(&m_homeAreas);
        else
            first->AddGoalArea(FindArtifactArea());
    }
    else
    {
        m_stepTimes[0] = g_gameClock->GetExactTime();
        first->SetTask(srPlatoon::kPhaseDefend6);
        first->SetGoalFromPlan(plan->GetSteps()[step]);
    }
    m_plan = kPlanFetch;
    PickSecondPlan();
}

// Whether enough bots of the platoon are in the areas, and the carrier with them. After 30 seconds one less is enough for each five more.
// FUNCTION: 00852680 ?HasReachedArea@teame_ctfAttack@sr@@AAE_NAAV?$ObjectList@VAreaOfOperation@gaia@@@@PAVsrPlatoon@2@MNPAVsrAI@2@@Z
bool teame_ctfAttack::HasReachedArea(ObjectList<gaia::AreaOfOperation>& areas, srPlatoon* platoon, float share, double elapsed, srAI* carrier)
{
    float numThere = 0.0f;
    float numBots = (float)platoon->CountBots(true);
    if (numBots == 0.0f)
        return true;
    Bots bots;
    platoon->CollectBots(&bots);
    for (Bots::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
    {
        srAI* bot = *it;
        if (!bot->IsNobodyAlive())
        {
            if (bot->IsNearArea(areas))
                numThere += 1.0;
            else if (bot == carrier)
                return false;
        }
    }
    int wanted = (int)(numBots * share);
    if (wanted < 1)
        wanted = 1;
    if (elapsed > 30.0)
        wanted += (int)((elapsed - 30.0) / -5.0);
    if (numThere >= (float)wanted)
        return true;
    return false;
}

// Goes on to the next step of the plan when the first platoon is there. After the last one it gets the artifact.
// FUNCTION: 00852800 ?AdvanceFirstPlatoon@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::AdvanceFirstPlatoon()
{
    if (m_steps[0] == -1)
        return;
    srEncounter* encounter = m_encounter.Get();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srGameType* gameType = (srGameType*)g_gameType;
    if (first->CountBots(true) == 0)
        return;
    double now = g_gameClock->GetExactTime();
    interestingAreaOfOp* step = m_plans[0]->GetSteps()[m_steps[0]];
    if (!HasReachedArea(m_plans[0]->GetSteps()[m_steps[0]]->m_areas, first, step->GetValue(), now - m_stepTimes[0], 0))
        return;
    if (m_hasSecondPlan && m_plans[0]->GetSteps()[m_steps[0]]->GetUnknown27())
    {
        m_isReady[0] = true;
        if (!m_isReady[1])
            return;
    }
    m_steps[0]++;
    if (m_steps[0] >= (int)m_plans[0]->GetSteps().size())
    {
        m_steps[0] = -1;
        m_plans[0] = 0;
        first->SetTask(srPlatoon::kPhaseGetArtifact);
        if (gameType->IsArtifactAtHome())
            first->AddGoalAreas(&m_homeAreas);
        else
            first->AddGoalArea(FindArtifactArea());
        return;
    }
    m_stepTimes[0] = g_gameClock->GetExactTime();
    first->SetTask(srPlatoon::kPhaseDefend6);
    first->SetGoalFromPlan(m_plans[0]->GetSteps()[m_steps[0]]);
}

// The same for the platoon with the carrier. It goes straight to the goal after the last step or when only two bots are left.
// FUNCTION: 00852990 ?AdvanceCarrierPlatoon@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::AdvanceCarrierPlatoon()
{
    if (m_steps[0] == -1)
        return;
    srEncounter* encounter = m_encounter.Get();
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(0);
    if (!first->CountBots(true))
        return;
    srAI* carrier = m_carrier.Get();
    if (!carrier)
        return;
    if (!m_isCarrierAtStep)
    {
        const Matrix4x3& transform = carrier->GetTransform();
        if (m_plans[0]->GetSteps()[m_steps[0]]->Contains(transform.position))
            m_isCarrierAtStep = true;
    }
    if (encounter->CountBots(true, false) <= 2)
    {
        m_steps[0] = -1;
        m_plans[0] = 0;
        first->SetTask(srPlatoon::kPhaseCarryArtifact);
        first->AddGoalAreas(&m_goalAreas);
        m_isCarrierAtStep = false;
        return;
    }
    double now = g_gameClock->GetExactTime();
    float share = m_plans[0]->GetSteps()[m_steps[0]]->GetValue();
    if (!HasReachedArea(m_plans[0]->GetSteps()[m_steps[0]]->m_areas, first, share, now - m_stepTimes[0], carrier))
        return;
    if (m_hasSecondPlan && m_plans[0]->GetSteps()[m_steps[0]]->GetUnknown27())
    {
        m_isReady[0] = true;
        if (!m_isReady[1])
            return;
    }
    m_steps[0]++;
    int step = m_steps[0];
    if (step >= (int)m_plans[0]->GetSteps().size())
    {
        m_steps[0] = -1;
        m_plans[0] = 0;
        first->SetTask(srPlatoon::kPhaseCarryArtifact);
        first->AddGoalAreas(&m_goalAreas);
        m_isCarrierAtStep = false;
        return;
    }
    m_stepTimes[0] = g_gameClock->GetExactTime();
    first->SetTask(srPlatoon::kPhaseDefend6);
    first->SetGoalFromPlan(m_plans[0]->GetSteps()[m_steps[0]]);
    m_isCarrierAtStep = false;
}

// The same for the second platoon. It fights on its own after the last step.
// FUNCTION: 00852b90 ?AdvanceSecondPlatoon@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::AdvanceSecondPlatoon()
{
    if (m_steps[1] == -1)
    {
        m_isReady[1] = true;
        return;
    }
    srEncounter* encounter = m_encounter.Get();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    if (second->CountBots(true) == 0)
    {
        m_isReady[1] = true;
        return;
    }
    double now = g_gameClock->GetExactTime();
    interestingAreaOfOp* step = m_plans[1]->GetSteps()[m_steps[1]];
    if (!HasReachedArea(m_plans[1]->GetSteps()[m_steps[1]]->m_areas, second, step->GetValue(), now - m_stepTimes[1], 0))
        return;
    if (m_hasSecondPlan && m_plans[1]->GetSteps()[m_steps[1]]->GetUnknown27())
    {
        m_isReady[1] = true;
        if (!m_isReady[0])
            return;
    }
    m_steps[1]++;
    if (m_steps[1] >= (int)m_plans[1]->GetSteps().size())
    {
        m_steps[1] = -1;
        m_plans[1] = 0;
        second->SetTask(srPlatoon::kPhaseFight);
        return;
    }
    m_stepTimes[1] = g_gameClock->GetExactTime();
    second->SetTask(srPlatoon::kPhaseDefend6);
    second->SetGoalFromPlan(m_plans[1]->GetSteps()[m_steps[1]]);
}

// Twice in a second at most: the bot nearest to an artifact that nobody has gets it, up to 20 metres away. A bot that can walk
// straight to it seems nearer, one whose load-out does not suit seems farther away.
// FUNCTION: 00852cf0 ?PickArtifactFetcher@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::PickArtifactFetcher()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (((srGameType*)g_gameType)->IsArtifactCarried())
        return;
    if (m_steps[0] != -1)
        return;
    double now = g_gameClock->GetExactTime();
    double elapsed = now - m_lastPickTime;
    if (elapsed < 0.5)
        return;
    m_lastPickTime = now;
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(0);
    encounter->GetMembers().GetAt(1);
    if (first->CountBots(true) == 0)
        return;
    float bestDistance = 20.0f;
    srAI* best = 0;
    Bots bots;
    encounter->CollectBots(&bots);
    for (Bots::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
    {
        srAI* bot = *it;
        int size = bot->GetEntity()->GetSize();
        gaia::PathFlags flags = bot->GetPathFlags();
        Vec3 place(bot->GetTransform().position);
        gaia::AIMap_Data* map = gaia::g_worldAI->GetMap()->GetData();
        float distance = gaia::GetWeightedDistanceSquared(place, m_artifactPlace);
        if (map->CanWalkStraight(place, m_artifactPlace, size, 0))
            distance = distance / 1.5;
        if (!bot->GetLoadOutUnknown5E())
            distance = distance * 3.0;
        if (distance >= 0.0f && distance < bestDistance)
        {
            bestDistance = distance;
            best = bot;
        }
    }
    if (best)
    {
        if (best->GetSrPlatoon().Get() != first)
            first->AddMember(best);
        first->MoveBotToSquad(best, 0);
    }
}

// FUNCTION: 00852f90 ??0teame_ctfAttack@sr@@QAE@PAVClassData@@@Z
teame_ctfAttack::teame_ctfAttack(ClassData* classData) : teame_State(classData)
{
    m_carrier = 0;
    m_unknown2C = 1000.0f;
    m_hasCall = false;
    m_isHelping = false;
    memset(m_plans, 0, sizeof(m_plans));
}

// Looks up the areas of the own team, the artifact and the goal, and who has the artifact. Then it answers a call for help.
// FUNCTION: 00853080 ?UpdateKnowledge@teame_ctfAttack@sr@@UAEXXZ
void teame_ctfAttack::UpdateKnowledge()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (m_ownAreas.GetCount() == 0)
    {
        Adept::GameType* gameType = g_gameType;
        srMission* mission = (srMission*)gameType->GetMission();
        Vec3 place;
        Angles angles;
        gameType->PickSpawnPoint(encounter->GetTeam(), 0, place, angles, true);
        gaia::AreaOfOperation* area = mission->FindAreaAt(place, 0.0f, 0);
        if (area || (area = mission->FindAreaAt(place, 1.0f, 0)) != 0)
            m_ownAreas += area;
    }
    srGameType* gameType = (srGameType*)g_gameType;
    {
        Netlib::NetworkLockHolder lock;
        if (g_gameConnection.m_state == Netlib::DyconetConnection::kJoined)
            m_isPublic = g_gameConnection.IsPublic();
        else
            m_isPublic = false;
    }
    if (m_homeAreas.GetCount() == 0)
    {
        gaia::AreaOfOperation* area;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            srMissionCTF* mission = (srMissionCTF*)gameType->GetMission();
            area = mission->FindAreaAt(mission->GetArtifactPlace(), 0.0f, 0);
            if (!area)
                area = mission->FindAreaAt(mission->GetArtifactPlace(), 1.0f, 0);
        }
        else if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            srMissionExtraction* mission = (srMissionExtraction*)gameType->GetMission();
            area = mission->FindAreaAt(mission->GetArtifactPlace(), 0.0f, 0);
            if (!area)
                area = mission->FindAreaAt(mission->GetArtifactPlace(), 1.0f, 0);
        }
        else
            goto next;
        if (area)
            m_homeAreas += area;
    }
next:
    if ((gameType->IsA(srGameTypeCTF::s_class) || gameType->IsA(srGameTypeExtraction::s_class)) && m_goalAreas.GetCount() == 0)
    {
        srMission* mission = (srMission*)gameType->GetMission();
        Vec3 place;
        place = Vec3::NullVector();
        gaia::AreaOfOperation* goal = gameType->GetGoalArea(encounter->GetTeam());
        if (goal)
            place = goal->GetFirstCenter();
        m_goalPlace = place;
        gaia::AreaOfOperation* area = mission->FindAreaAt(place, 0.0f, 0);
        if (area || (area = mission->FindAreaAt(place, 1.0f, 0)) != 0)
            m_goalAreas += area;
    }
    m_carrier = 0;
    Weapon* artifact = ((srGameType*)g_gameType)->GetCarriedThing(0).LookUp();
    m_isCarriedByUs = false;
    m_isThere = false;
    if (artifact)
    {
        m_isThere = true;
        m_artifactPlace = artifact->GetTransform().position;
        if (artifact->IsCarried())
        {
            Biped* holder = artifact->GetHolder().Get();
            srPlayer* player = holder->GetPlayer().Get();
            if (player && player->GetTeam().IsAlly(encounter->GetTeam()))
            {
                m_carrier = (srAI*)player->GetAI().Get();
                m_isCarriedByUs = true;
            }
        }
    }
    if (m_hasCall)
    {
        StartHelp(m_callUnknown1, m_callArea, m_callUnknown3, m_isCallUrgent);
        m_hasCall = false;
        m_isHelping = true;
    }
}

// Gathers all bots in the first platoon at an area that is worth something, or where the team comes to life.
// FUNCTION: 00853530 ?Regroup@teame_ctfAttack@sr@@AAEXXZ
void teame_ctfAttack::Regroup()
{
    srEncounter* encounter = m_encounter.LookUp();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    if (encounter->CountBots(true, false) == 0)
        return;
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srPlatoon* helper1 = (srPlatoon*)platoons.GetAt(3);
    srPlatoon* helper2 = (srPlatoon*)platoons.GetAt(4);
    helper1->SetTask(srPlatoon::kPhaseHelper);
    helper2->SetTask(srPlatoon::kPhaseHelper);
    MoveBots(first, reserve);
    MoveBots(first, second);
    FillHelpers(first, 3, 4, m_isPublic);
    if (first->CountBots(true) == 0)
    {
        m_plan = kPlanNone;
        return;
    }
    first->SetTask(srPlatoon::kPhaseRegroup);
    srAI* bot = first->GetBots().GetAt(0);
    m_regroupAreas.Clear();
    interestingAreaOfOp* step = ((srMission*)g_gameType->GetMission())->GetPlans()->PickValuableArea(bot, 0);
    int i = 0;
    if (step != 0)
    {
        m_regroupTime = g_gameClock->GetExactTime();
        m_regroupStep = step;
        ObjectList<gaia::AreaOfOperation>& areas = step->GetAreas();
        first->AddGoalAreas(&areas);
        int count = areas.GetCount();
        for (; i < count; i++)
            m_regroupAreas += areas.GetAt(i);
    }
    else
    {
        m_regroupStep = step;
        ObjectList<gaia::AreaOfOperation>& areas = m_ownAreas;
        first->AddGoalAreas(&areas);
        int count = areas.GetCount();
        for (; i < count; i++)
            m_regroupAreas += areas.GetAt(i);
    }
    Bots bots;
    encounter->CollectBots(&bots);
    for (Bots::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
    {
        if ((*it)->GetSrPlatoon().LookUp() != first)
            first->AddMember(*it);
    }
    m_plan = kPlanRegroup;
}

// FUNCTION: 00853840 ?Create@teame_ctfAttack@sr@@SAPAXW4HandlePool@@@Z
void* teame_ctfAttack::Create(HandlePool pool) { return new (pool) teame_ctfAttack(s_class); }

// Makes a new plan when the artifact has changed hands or the old plan is over, else lets the platoons go on with their steps.
// FUNCTION: 00853870 ?Update@teame_ctfAttack@sr@@UAE_NXZ
bool teame_ctfAttack::Update()
{
    if (!State::Update())
        return false;
    srEncounter* encounter = m_encounter.Get();
    srGameType* gameType = (srGameType*)g_gameType;
    srPlatoon* first = (srPlatoon*)encounter->GetMembers().GetAt(0);
    if (!m_isThere)
        return false;
    if (m_isHelping)
        UpdateHelp();
    if (m_isCarriedByUs)
    {
        switch (m_plan)
        {
        case kPlanCarry:
            AdvanceCarrierPlatoon();
            break;
        case kPlanRegroup:
            if (!HasReachedArea(m_regroupAreas, first, 0.8f, g_gameClock->GetExactTime() - m_regroupTime, 0))
                break;
        case kPlanNone:
        case kPlanFetch:
            PlanWithCarrier();
            break;
        }
    }
    else
    {
        m_wasAtHome = false;
        if (gameType->IsArtifactAtHome())
            m_wasAtHome = true;
        switch (m_plan)
        {
        case kPlanFetch:
            PickArtifactFetcher();
            if (CountFirstPlatoon() == 0)
                Regroup();
            else
                AdvanceFirstPlatoon();
            break;
        case kPlanRegroup:
            if (!HasReachedArea(m_regroupAreas, first, 0.8f, g_gameClock->GetExactTime() - m_regroupTime, 0))
                break;
        case kPlanNone:
        case kPlanCarry:
            PlanWithoutCarrier();
            break;
        }
    }
    AdvanceSecondPlatoon();
    return true;
}

// FUNCTION: 00853a10 ?RegisterClass@teame_ctfAttack@sr@@SAXXZ
void teame_ctfAttack::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teame_ctfAttack", teame_State::s_class, kClassGroupShadowrun, 580, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 00851810 ??$IsA@Vteame_ctfAttack@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teame_ctfAttack>() const;
// INLINE: 008517f0 ?size@?$vector@PAVinterestingAreaOfOp@sr@@V?$HeapAllocator@PAVinterestingAreaOfOp@sr@@@@@std@@QBEIXZ
