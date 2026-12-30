// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// teame_ctfDefend.cpp - the name is ours, the exe does not give the original one away.
// The functions are at 0x0084fa20-0x008516c8 in the exe.
#include "GameMemory.h"
#include "teame_ctfDefend.h"
#include "AreaOfOperation.h"
#include "GameClock.h"
#include "interestAreaList.h"
#include "interestingAreaOfOp.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrEncounter.h"
#include "SrGameType.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeExtraction.h"
#include "SrMission.h"
#include "SrMissionCTF.h"
#include "SrMissionExtraction.h"
#include "SrTeamMapData.h"
#include "SrWeapon.h"

namespace sr
{
Adept::ReceiverClassData* teame_ctfDefend::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f5663c

typedef std::vector<srAI*, HeapAllocator<srAI*> > Bots;

template <class T> static __forceinline T Limit(T value, T low, T high)
{
    if (value < low)
        return low;
    if (value > high)
        return high;
    return value;
}

// FUNCTION: 0084fa20 ?UnregisterClass@teame_ctfDefend@sr@@SAXXZ
void teame_ctfDefend::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0084fa40 ??1teame_ctfDefend@sr@@UAE@XZ
// FUNCTION: 0084fb20 ??_Gteame_ctfDefend@sr@@UAEPAXI@Z
teame_ctfDefend::~teame_ctfDefend() {}

// FUNCTION: 0084fac0 ?Leave@teame_ctfDefend@sr@@UAEXXZ
void teame_ctfDefend::Leave() { State::Leave(); }

// FUNCTION: 0084fad0 ?FinishStep@teame_ctfDefend@sr@@UAEXXZ
void teame_ctfDefend::FinishStep() {}

// FUNCTION: 0084fb50 ?Load@teame_ctfDefend@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void teame_ctfDefend::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors) { teame_State::Load(stream, ClassKey(key, s_class), errors); }

// FUNCTION: 0084fb80 ?Save@teame_ctfDefend@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void teame_ctfDefend::Save(IO::Stream* stream, ErrorList* errors) { teame_State::Save(stream, errors); }

// Starts without a plan, as if the artifact were at home.
// FUNCTION: 0084fb90 ?Enter@teame_ctfDefend@sr@@UAEXXZ
void teame_ctfDefend::Enter()
{
    m_plan = kPlanNone;
    m_isCarried = false;
    m_wasCarried = false;
    m_isAtHome = true;
    m_artifactPlace = Vec3::Origin();
    m_hasCall = false;
    m_isHelping = false;
    State::Enter();
}

__forceinline void teame_ctfDefend::PickArea(srPlatoon* source, srPlatoon* platoon, srMission* mission, int number)
{
    if (source->CountBots(true) > 0)
    {
        srAI* bot = source->GetBots().GetAt(0);
        interestingAreaOfOp* area = mission->GetPlans()->PickArea25(bot, 0);
        if (area)
        {
            m_steps[number] = area;
            platoon->SetGoalFromPlan(area);
        }
        else
        {
            m_steps[number] = 0;
            platoon->AddGoalAreas(&m_goalAreas);
        }
    }
}

// Spreads the bots when nothing is known: up to half of them go where the artifact may be taken, the others to one more area.
// FUNCTION: 0084fc80 ?SplitToSearch@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::SplitToSearch()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false) == 0)
        return;
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srPlatoon* helper1 = (srPlatoon*)platoons.GetAt(3);
    srPlatoon* helper2 = (srPlatoon*)platoons.GetAt(4);
    first->SetTask(srPlatoon::kPhaseDefend8);
    second->SetTask(srPlatoon::kPhaseDefend8);
    reserve->SetTask(srPlatoon::kPhaseDefend8);
    MoveBots(reserve, second);
    MoveBots(reserve, first);
    FillHelpers(reserve, 3, 4, false);
    if (reserve->CountBots(true) > 0)
    {
        int numBots = encounter->CountBots(true, true);
        int wanted = (int)((float)numBots * 0.5 + 0.5);
        if (wanted < 2)
            wanted = 2;
        if (wanted > numBots)
            wanted = numBots;
        while (first->CountBots(true) < wanted && reserve->CountBots(true) > 0)
        {
            srAI* bot = reserve->FindNearestBot(m_goalPlace, 1);
            if (!bot)
                break;
            first->AddMember(bot);
        }
    }
    srMission* mission = (srMission*)g_gameType->GetMission();
    if (reserve->CountBots(true) > 0)
    {
        srAI* bot = reserve->GetBots().GetAt(0);
        int step;
        interestAreaList* plan = mission->GetPlans()->PickPlan60(bot, &step, 1);
        if (plan)
        {
            m_steps[2] = plan->GetSteps()[0];
            reserve->SetGoalFromPlan(m_steps[2]);
        }
        else
        {
            m_steps[2] = 0;
            reserve->AddGoalAreas(&m_goalAreas);
        }
    }
    PickArea(first, first, mission, 0);
    PickArea(second, first, mission, 1);
    PickArea(helper1, helper1, mission, 3);
    PickArea(helper2, helper2, mission, 4);
    m_plan = kPlanSearch;
}

// Runs in a round while the artifact is there and an enemy has it, or always in the mode Raid.
// FUNCTION: 00850020 ?GetDesire@teame_ctfDefend@sr@@UAENXZ
double teame_ctfDefend::GetDesire()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false))
    {
        srGameType* gameType = (srGameType*)g_gameType;
        if (gameType->IsRoundRunning() && m_isThere)
        {
            if (gameType->IsA(srGameTypeCTF::s_class))
                return m_unknown2C;
            if (gameType->IsA(srGameTypeExtraction::s_class) && m_isCarried)
            {
                TeamId team(gameType->GetCarryingTeam());
                if (team.IsEnemy(encounter->GetTeam()))
                    return m_unknown2C;
            }
        }
    }
    return 0.0f;
}

// Looks for an area right at the place first, then within a metre.
// FUNCTION: 00850110 ?FindArtifactArea@teame_ctfDefend@sr@@AAEPAVAreaOfOperation@gaia@@XZ
gaia::AreaOfOperation* teame_ctfDefend::FindArtifactArea()
{
    srMission* mission = (srMission*)g_gameType->GetMission();
    gaia::AreaOfOperation* area = mission->FindAreaAt(m_artifactPlace, 0.0f, 0);
    if (!area)
        area = mission->FindAreaAt(m_artifactPlace, 1.0f, 0);
    return area;
}

// Sends the reserve to the area.
// FUNCTION: 00850160 ?StartHelp@teame_ctfDefend@sr@@AAEXHPAVAreaOfOperation@gaia@@H_N@Z
void teame_ctfDefend::StartHelp(int unknown1, gaia::AreaOfOperation* area, int unknown3, bool isUrgent)
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false))
    {
        srPlatoon* reserve = (srPlatoon*)encounter->GetMembers().GetAt(2);
        reserve->ClearGoals();
        reserve->AddGoalArea(area);
        m_helpArea = area;
        m_wasCarriedAtCall = m_isCarried;
        m_helpUnknown3 = unknown3;
        m_isHelpUrgent = isUrgent;
        m_helpTime = g_gameClock->GetExactTime();
        m_isHelping = true;
    }
}

// Ends the help when the artifact has changed hands or, unless it is urgent, after 30 seconds.
// FUNCTION: 00850220 ?UpdateHelp@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::UpdateHelp()
{
    srEncounter* encounter = m_encounter.LookUp();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    if (!encounter->CountBots(true, false))
        return;
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    if (m_helpArea == 0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    if (!encounter->CountBots(true, false))
        return;
    platoons.GetAt(0);
    if (m_wasCarriedAtCall && !m_isCarried)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    if (!m_wasCarriedAtCall && m_isCarried)
    {
        reserve->ClearGoals();
        m_isHelping = false;
        return;
    }
    if (m_isHelpUrgent)
        return;
    if (g_gameClock->GetExactTime() - m_helpTime > 30.0)
    {
        reserve->ClearGoals();
        m_isHelping = false;
    }
}

// Spreads the bots while the artifact is at home: two platoons guard the first areas of two plans that fit together.
// FUNCTION: 00850310 ?SplitByPlan@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::SplitByPlan()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (encounter->CountBots(true, false) == 0)
        return;
    {
        Bots bots;
        encounter->CollectBots(&bots);
        for (Bots::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
            (*it)->SetScriptTarget(0);
    }
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srPlatoon* helper1 = (srPlatoon*)platoons.GetAt(3);
    srPlatoon* helper2 = (srPlatoon*)platoons.GetAt(4);
    first->SetTask(srPlatoon::kPhaseDefend7);
    second->SetTask(srPlatoon::kPhaseDefend7);
    reserve->SetTask(srPlatoon::kPhaseFight);
    MoveBots(reserve, second);
    MoveBots(reserve, first);
    FillHelpers(reserve, 3, 4, false);
    srAI* bot;
    if (!reserve->CountBots(true))
    {
        if (!helper1->CountBots(true))
        {
            if (!helper2->CountBots(true))
                return;
            bot = helper2->GetBots().GetAt(0);
        }
        else
            bot = helper1->GetBots().GetAt(0);
    }
    else
        bot = reserve->GetBots().GetAt(0);
    srMission* mission = (srMission*)g_gameType->GetMission();
    int step;
    interestAreaList* plan = mission->GetPlans()->PickPlan50(bot, &step, 1);
    int numBots = encounter->CountBots(true, true);
    int wanted;
    if (plan)
    {
        interestingAreaOfOp* area = plan->GetSteps()[0];
        m_homeSteps[0] = area;
        first->SetGoalFromPlan(area);
        wanted = (int)Limit(plan->GetBotShare() * numBots, (float)plan->GetMinBots(), (float)plan->GetMaxBots());
        if (reserve->CountBots(true) > 0)
            wanted = Limit(wanted, 1, reserve->CountBots(true));
        helper1->SetGoalFromPlan(area);
        helper2->SetGoalFromPlan(area);
    }
    else
    {
        m_homeSteps[0] = 0;
        first->AddGoalAreas(&m_homeAreas);
        wanted = numBots / 2;
        if (reserve->CountBots(true) > 0)
            wanted = Limit(wanted, 1, reserve->CountBots(true));
    }
    while (first->CountBots(true) < wanted && reserve->CountBots(true) > 0)
    {
        srAI* next = reserve->FindFirstBot(1);
        first->AddMember(next);
    }
    interestAreaList* other = mission->GetPlans()->PickMatchingPlan50(plan);
    if (other)
    {
        m_homeSteps[1] = other->GetSteps()[0];
        second->SetGoalFromPlan(m_homeSteps[1]);
        wanted = (int)Limit(other->GetBotShare() * numBots, (float)other->GetMinBots(), (float)other->GetMaxBots());
    }
    else
    {
        m_homeSteps[1] = 0;
        second->AddGoalAreas(&m_homeAreas);
        wanted = numBots / 2;
    }
    if (reserve->CountBots(true) > 0)
        wanted = Limit(wanted, 0, reserve->CountBots(true));
    while (second->CountBots(true) < wanted && reserve->CountBots(true) > 0)
    {
        srAI* next = reserve->FindFirstBot(1);
        second->AddMember(next);
    }
    m_plan = kPlanAtHome;
}

// Gives the second platoon its area. Returns how many bots it shall have.
__forceinline int teame_ctfDefend::SendSecondPlatoon(srPlatoon* second, interestAreaList* plan, int numBots)
{
    int wanted;
    if (plan)
    {
        interestingAreaOfOp* area = plan->GetSteps()[0];
        m_steps[1] = area;
        second->SetGoalFromPlan(area);
        wanted = (int)Limit(plan->GetBotShare() * numBots, (float)plan->GetMinBots(), (float)plan->GetMaxBots());
    }
    else
    {
        m_steps[1] = 0;
        second->AddGoalAreas(&m_goalAreas);
        wanted = numBots / 2;
    }
    return wanted;
}

// Spreads the bots anew when the artifact is no longer at its place: two platoons and the reserve cut off the ways to the goal.
// FUNCTION: 008507b0 ?SplitToRecover@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::SplitToRecover()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (!encounter->CountBots(true, false))
        return;
    {
        Bots bots;
        encounter->CollectBots(&bots);
        for (Bots::iterator end = bots.end(), it = bots.begin(); it != end; ++it)
            (*it)->SetScriptTarget(0);
    }
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    srPlatoon* helper1 = (srPlatoon*)platoons.GetAt(3);
    srPlatoon* helper2 = (srPlatoon*)platoons.GetAt(4);
    first->SetTask(srPlatoon::kPhaseDefend8);
    second->SetTask(srPlatoon::kPhaseDefend8);
    reserve->SetTask(srPlatoon::kPhaseDefend8);
    MoveBots(reserve, second);
    MoveBots(reserve, first);
    FillHelpers(reserve, 3, 4, false);
    srAI* bot = reserve->GetBots().GetAt(0);
    if (!bot)
        bot = helper1->GetBots().GetAt(0);
    if (!bot)
        bot = helper2->GetBots().GetAt(0);
    if (!bot)
        return;
    srMission* mission = (srMission*)g_gameType->GetMission();
    int step;
    interestAreaList* plan = mission->GetPlans()->PickPlan60(bot, &step, 1);
    if (plan)
    {
        interestingAreaOfOp* area = plan->GetSteps()[0];
        m_steps[3] = area;
        helper1->SetGoalFromPlan(area);
        m_steps[4] = area;
        helper2->SetGoalFromPlan(area);
    }
    if (!reserve->CountBots(true))
        return;
    reserve->GetBots().GetAt(0);
    int numBots = encounter->CountBots(true, true);
    int wanted;
    if (plan)
    {
        interestingAreaOfOp* area = plan->GetSteps()[0];
        m_steps[0] = area;
        first->SetGoalFromPlan(area);
        m_steps[2] = area;
        reserve->SetGoalFromPlan(area);
        wanted = (int)Limit(plan->GetBotShare() * numBots, (float)plan->GetMinBots(), (float)plan->GetMaxBots());
    }
    else
    {
        m_steps[0] = 0;
        first->AddGoalAreas(&m_goalAreas);
        m_steps[2] = 0;
        reserve->AddGoalAreas(&m_goalAreas);
        wanted = numBots / 2;
    }
    wanted = Limit(wanted, 1, reserve->CountBots(true));
    while (first->CountBots(true) < wanted)
    {
        srAI* next = reserve->FindFirstBot(1);
        first->AddMember(next);
    }
    interestAreaList* other = mission->GetPlans()->PickMatchingPlan60(plan);
    wanted = SendSecondPlatoon(second, other, numBots);
    wanted = Limit(wanted, 0, reserve->CountBots(true));
    while (second->CountBots(true) < wanted)
    {
        srAI* next = reserve->FindFirstBot(1);
        second->AddMember(next);
    }
    m_startTime = g_gameClock->GetExactTime();
    m_plan = kPlanRecover;
}

// Fills the first platoon up to half of the bots with those nearest to the goal, and makes a new plan when nobody has anything to do.
// FUNCTION: 00850c70 ?FillFirstPlatoon@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::FillFirstPlatoon()
{
    srEncounter* encounter = m_encounter.LookUp();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    int numBots = encounter->CountBots(true, true);
    int wanted = (int)((float)numBots * 0.5 + 0.5);
    if (wanted < 2)
        wanted = 2;
    if (wanted > numBots)
        wanted = numBots;
    while (first->CountBots(true) < wanted && reserve->CountBots(true) > 0)
    {
        srAI* bot = reserve->FindNearestBot(m_goalPlace, 1);
        if (!bot)
            break;
        first->AddMember(bot);
    }
    if (!encounter->Vf80() && encounter->CountBots(true, true) > 2)
        SplitToRecover();
}

// Whether enough bots of the platoon are in the areas. After 30 seconds one less is enough for each five more.
// FUNCTION: 00850da0 ?HasReachedArea@teame_ctfDefend@sr@@AAE_NAAV?$ObjectList@VAreaOfOperation@gaia@@@@PAVsrPlatoon@2@MN@Z
bool teame_ctfDefend::HasReachedArea(ObjectList<gaia::AreaOfOperation>& areas, srPlatoon* platoon, float share, double elapsed)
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
        if (!bot->IsNobodyAlive() && bot->IsNearArea(areas))
            numThere += 1.0;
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

// Makes a new plan when the enemy with the artifact is already past the guards or few bots are left, and lets the reserve hunt when it is in its area.
// FUNCTION: 00850f10 ?React@teame_ctfDefend@sr@@AAEXXZ
void teame_ctfDefend::React()
{
    srEncounter* encounter = m_encounter.LookUp();
    g_gameType->GetMission();
    ObjectList<gaia::AI>& platoons = encounter->GetMembers();
    srPlatoon* first = (srPlatoon*)platoons.GetAt(0);
    srPlatoon* second = (srPlatoon*)platoons.GetAt(1);
    srPlatoon* reserve = (srPlatoon*)platoons.GetAt(2);
    if (first->CountBots(true) != 0 || second->CountBots(true) != 0)
    {
        if (encounter->CountBots(true, true) <= 2)
            SplitToSearch();
        if (encounter->Vf80())
        {
            gaia::AI* carrier = encounter->GetFirstActiveBot();
            if (carrier)
            {
                if (m_steps[0] && m_steps[0]->Contains(carrier->GetTransform().position))
                {
                    SplitToSearch();
                    return;
                }
                if (m_steps[1] && m_steps[1]->Contains(carrier->GetTransform().position))
                {
                    SplitToSearch();
                    return;
                }
            }
        }
        else if (reserve->CountBots(true) > 0 && reserve->GetPhase() == srPlatoon::kPhaseDefend8)
        {
            bool hasReached;
            if (m_steps[0])
                hasReached = HasReachedArea(m_steps[0]->GetAreas(), reserve, 0.75f, g_gameClock->GetExactTime() - m_startTime);
            else
                hasReached = HasReachedArea(m_goalAreas, reserve, 0.75f, g_gameClock->GetExactTime() - m_startTime);
            if (hasReached)
                reserve->SetTask(srPlatoon::kPhaseFight);
        }
    }
}

// Spreads the bots anew when the artifact is taken or back at home, else lets them go on.
// FUNCTION: 008510d0 ?Update@teame_ctfDefend@sr@@UAE_NXZ
bool teame_ctfDefend::Update()
{
    if (!State::Update())
        return false;
    srEncounter* encounter = m_encounter.Get();
    if (encounter->CountBots(true, false) == 0)
        return false;
    encounter->GetMembers().GetAt(0);
    if (m_isHelping)
        UpdateHelp();
    if (m_isCarried)
    {
        m_wasCarried = true;
        switch (m_plan)
        {
        case kPlanSearch:
            FillFirstPlatoon();
            break;
        case kPlanRecover:
            React();
            break;
        case kPlanNone:
        case kPlanAtHome:
            SplitToRecover();
            break;
        }
    }
    else
    {
        m_wasCarried = false;
        switch (m_plan)
        {
        case kPlanNone:
        case kPlanRecover:
            if (m_isAtHome)
                SplitByPlan();
            else
                React();
            break;
        case kPlanSearch:
            if (m_isAtHome)
                SplitByPlan();
            else
                FillFirstPlatoon();
            break;
        case kPlanAtHome:
            if (!m_isAtHome)
                SplitToRecover();
            break;
        }
    }
    return true;
}

// FUNCTION: 008511d0 ??0teame_ctfDefend@sr@@QAE@PAVClassData@@@Z
teame_ctfDefend::teame_ctfDefend(ClassData* classData) : teame_State(classData)
{
    m_hasCall = false;
    m_isHelping = false;
}

// Looks up the areas of the artifact and of the goal, and where the artifact is now. Then it answers a call for help.
// FUNCTION: 00851270 ?UpdateKnowledge@teame_ctfDefend@sr@@UAEXXZ
void teame_ctfDefend::UpdateKnowledge()
{
    srEncounter* encounter = m_encounter.LookUp();
    if (m_homeAreas.GetCount() == 0)
    {
        Adept::GameType* gameType = g_gameType;
        srMission* mission;
        const Vec3* place;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            mission = (srMission*)gameType->GetMission();
            place = &((srMissionCTF*)mission)->GetArtifactPlace();
        }
        else
        {
            if (!gameType->IsA(srGameTypeExtraction::s_class))
                goto next;
            mission = (srMission*)gameType->GetMission();
            place = &((srMissionExtraction*)mission)->GetArtifactPlace();
        }
        gaia::AreaOfOperation* area = mission->FindAreaAt(*place, 0.0f, 0);
        if (area || (area = mission->FindAreaAt(*place, 1.0f, 0)) != 0)
            m_homeAreas += area;
    }
next:
    if (m_goalAreas.GetCount() == 0)
    {
        srGameType* gameType = (srGameType*)g_gameType;
        srMission* mission = (srMission*)gameType->GetMission();
        Vec3 place;
        place = Vec3::NullVector();
        TeamId otherTeam(1 - encounter->GetTeam().m_value);
        gaia::AreaOfOperation* goal = gameType->GetGoalArea(otherTeam);
        if (goal)
            place = goal->GetFirstCenter();
        m_goalPlace = place;
        gaia::AreaOfOperation* area = mission->FindAreaAt(place, 0.0f, 0);
        if (area || (area = mission->FindAreaAt(place, 1.0f, 0)) != 0)
            m_goalAreas += area;
    }
    m_isAtHome = false;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->IsArtifactAtHome())
        m_isAtHome = true;
    Weapon* artifact = gameType->GetCarriedThing(0).LookUp();
    m_isThere = false;
    if (artifact)
    {
        m_isThere = true;
        m_artifactPlace = artifact->GetTransform().position;
        m_isCarried = artifact->IsCarried();
    }
    if (m_hasCall)
    {
        StartHelp(m_callUnknown1, m_callArea, m_callUnknown3, m_isCallUrgent);
        m_hasCall = false;
        m_isHelping = false;
    }
}

// FUNCTION: 008515a0 ?Create@teame_ctfDefend@sr@@SAPAXW4HandlePool@@@Z
void* teame_ctfDefend::Create(HandlePool pool) { return new (pool) teame_ctfDefend(s_class); }

// FUNCTION: 008515d0 ?RegisterClass@teame_ctfDefend@sr@@SAXXZ
void teame_ctfDefend::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::teame_ctfDefend", teame_State::s_class, kClassGroupShadowrun, 582, 2, s_versions, Create, 0, 0);
}
}
// INLINE: 0084fb10 ??$IsA@Vteame_ctfDefend@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::teame_ctfDefend>() const;
