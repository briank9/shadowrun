// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrPlatoon.cpp - the name is ours, the exe does not give the original one away.
// A platoon of Shadowrun bots: manages squads, goal areas, call-outs, and a linked character to escort or resurrect.
#include "GameMemory.h"
#include "SrPlatoon.h"
#include "interestingAreaOfOp.h"
#include "AdeptEntityManager.h"
#include "Bot_Resurrection.h"
#include "GaiaMission.h"
#include "GameClock.h"
#include "SrAI.h"
#include "SrBiped.h"
#include "SrClassGroup.h"
#include "SrPlayer.h"
#include "SrSquad.h"
#include "WeightedDistance.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

namespace sr
{
Adept::ReceiverClassData* srPlatoon::s_class = 0;                      // 0x01959700

static const unsigned short s_versions[] = { 0 };                      // 0x00f55200

// Takes back the registration of srPlatoon.
// FUNCTION: 00844a80 ?UnregisterClass@srPlatoon@sr@@SAXXZ
void srPlatoon::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs the base PrepareStep and checks whether this platoon is active this step.
// FUNCTION: 00844aa0 ?PrepareStep@srPlatoon@sr@@UAEXXZ
void srPlatoon::PrepareStep()
{
    gaia::Platoon::PrepareStep();
    IsActiveThisStep();
}

// Unused virtual hook.
// FUNCTION: 00844ad0 ?Vf41@srPlatoon@sr@@UAEXHH@Z
void srPlatoon::Vf41(int unknown1, int unknown2)
{
}

// Loads the platoon by forwarding the class version to gaia::Platoon::Load.
// FUNCTION: 00844f80 ?Load@srPlatoon@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srPlatoon::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::Platoon::Load(stream, ClassKey(key, s_class), errors);
}

// Saves the platoon by forwarding to gaia::Platoon::Save.
// FUNCTION: 00844fb0 ?Save@srPlatoon@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srPlatoon::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::Platoon::Save(stream, errors);
}

// Adds a bot to the first squad of the platoon, or forwards non-bot members to gaia::Platoon.
// FUNCTION: 00844fc0 ?AddMember@srPlatoon@sr@@UAEXPAVAI@gaia@@@Z
void srPlatoon::AddMember(gaia::AI* member)
{
    if (member->IsA(srAI::s_class))
    {
        gaia::Squad* squad = (gaia::Squad*)m_members.GetAt(0);
        member->SetSquad(squad);
        member->SetLeader(false);
    }
    else
    {
        gaia::Platoon::AddMember(member);
    }
}

// Returns the value of the platoon: 10 when linked to a character, otherwise 0.
// FUNCTION: 00845040 ?Vf57@srPlatoon@sr@@UAEMXZ
float srPlatoon::Vf57()
{
    if (Vf80())
        return 10.0f;
    return 0.0f;
}

// Removes a bot from its squad, or forwards non-bot members to gaia::Platoon.
// FUNCTION: 00845500 ?RemoveMember@srPlatoon@sr@@UAEXPAVAI@gaia@@@Z
void srPlatoon::RemoveMember(gaia::AI* member)
{
    if (member->IsA(srAI::s_class))
        member->GetSquad().Get()->RemoveMember(member);
    else
        gaia::Platoon::RemoveMember(member);
}

// Removes a bot from the platoon's bot list when it leaves.
// FUNCTION: 00845550 ?OnCharacterLeft@srPlatoon@sr@@UAEXPAVAI@gaia@@@Z
void srPlatoon::OnCharacterLeft(gaia::AI* character)
{
    if (character->IsA(srAI::s_class))
        m_bots -= (srAI*)character;
}

// Moves a bot into the squad at the given index if it is not already there.
// FUNCTION: 00845580 ?MoveBotToSquad@srPlatoon@sr@@QAEXPAVsrAI@2@H@Z
void srPlatoon::MoveBotToSquad(srAI* bot, int index)
{
    gaia::Squad* squad = (gaia::Squad*)m_members.GetAt(index);
    if (bot->GetSquad().LookUp() != squad)
        bot->SetSquad(squad);
}

// Left out: 0x00845600 srPlatoon::Vf81 (best 95.9%, 242/242 bytes; register allocation differs around GetNowhere/Vf49).

// Ends the link between this platoon and the character it looks after.
// FUNCTION: 00845700 ?ClearLinkedCharacter@srPlatoon@sr@@QAEXXZ
void srPlatoon::ClearLinkedCharacter()
{
    if (m_linkedCharacter.LookUp())
        m_linkedCharacter.Get()->GetLinkedPlatoon() = 0;
    m_linkedCharacter = 0;
}

// Finds the living bot farthest from a point, preferring bots matching the given mode.
// FUNCTION: 00845c00 ?FindFarthestBot@srPlatoon@sr@@QAEPAVsrAI@2@ABUVec3@@H@Z
srAI* srPlatoon::FindFarthestBot(const Vec3& point, int mode)
{
    ObjectList<srAI>::Iterator it(m_bots);
    srAI* best = 0;
    float bestDist = 0.0f;
    for (srAI* bot = it.Get(); bot; bot = it.Get())
    {
        ++it;
        if (bot->IsNobodyAlive())
            continue;
        bool preferred = true;
        switch (mode)
        {
        case 1:
            if (bot->GetLoadOutUnknown5D())
                preferred = false;
            break;
        case 2:
            if (!bot->GetLoadOutUnknown5D())
                preferred = false;
            break;
        case 3:
            if (bot->GetLoadOutUnknown5E())
                preferred = false;
            break;
        case 4:
            if (!bot->GetLoadOutUnknown5E())
                preferred = false;
            break;
        }
        const Vec3& pos = bot->GetTransform().position;
        float dx = point.x - pos.x;
        float dy = point.y - pos.y;
        float dz = point.z - pos.z;
        float score = dx * dx + dy * dy + dz * dz;
        float dist = dx * dx + dy * dy + dz * dz;
        if (!preferred)
            score /= 3.0;
        if (score > bestDist)
        {
            bestDist = dist;
            best = bot;
        }
    }
    if (!best && mode != 0)
        return FindFarthestBot(point, 0);
    return best;
}

// Returns the first living bot of the platoon, preferring one matching the given mode.
// FUNCTION: 00845dc0 ?FindFirstBot@srPlatoon@sr@@QAEPAVsrAI@2@H@Z
srAI* srPlatoon::FindFirstBot(int mode)
{
    __declspec(align(8)) ObjectList<srAI>::Iterator it(m_bots);
    for (;;)
    {
        srAI* bot;
        do
        {
            bot = it.Get();
            if (!bot)
            {
                if (mode != 0)
                    return FindFirstBot(0);
                return 0;
            }
            ++it;
        }
        while (bot->IsNobodyAlive());

        bool ok;
        switch (mode)
        {
        case 1:
            if (bot->GetLoadOutUnknown5D())
                continue;
            return bot;
        case 2:
            ok = bot->GetLoadOutUnknown5D();
            break;
        case 3:
            if (bot->GetLoadOutUnknown5E())
                continue;
            return bot;
        case 4:
            ok = bot->GetLoadOutUnknown5E();
            break;
        default:
            _ReadWriteBarrier();
            return bot;
        }
        if (!ok)
            continue;
        _ReadWriteBarrier();
        return bot;
    }
}

// Counts the bots of the platoon, optionally only those that are alive.
// FUNCTION: 00845eb0 ?CountBots@srPlatoon@sr@@QAEH_N@Z
int srPlatoon::CountBots(bool onlyAlive)
{
    if (!onlyAlive)
        return m_bots.GetCount();
    int count = 0;
    ObjectList<srAI>::Iterator it(m_bots);
    for (srAI* bot = it.Get(); bot; bot = it.Get())
    {
        ++it;
        if (!bot->IsNobodyAlive())
            count++;
    }
    return count;
}

// Tells whether any bot in the platoon currently wants to resurrect a teammate.
// FUNCTION: 00845f30 ?WantsResurrection@srPlatoon@sr@@QAE_NXZ
bool srPlatoon::WantsResurrection()
{
    ObjectList<gaia::AI>::Iterator it(m_members);
    for (srSquad* squad = (srSquad*)it.Get(); squad; squad = (srSquad*)it.Get())
    {
        ++it;
        if (squad->CountMembers(true))
        {
            ObjectList<gaia::AI>::Iterator botIt(squad->GetMembers());
            for (gaia::AI* bot = botIt.Get(); bot; bot = botIt.Get())
            {
                ++botIt;
                gaia::State* state = bot->FindState(Bot_Resurrection::s_class);
                if (state && state->GetDesire() > 0.0f)
                    return true;
            }
        }
    }
    return false;
}

// Every 30 seconds lets a squad at its goal area call out its order.
// FUNCTION: 00846010 ?UpdateCallOut@srPlatoon@sr@@QAEXXZ
void srPlatoon::UpdateCallOut()
{
    int phase = m_phase;
    if (phase == 3 || phase == 11 || phase == 0 || phase == 12)
        return;
    if (m_lastCallOutTime + 30.0 < (float)m_time)
    {
        ObjectList<gaia::AI>::Iterator it(m_members);
        for (srSquad* squad = (srSquad*)it.Get(); squad; squad = (srSquad*)it.Get())
        {
            ++it;
            if (squad->CallOutOrderAtGoal())
            {
                m_lastCallOutTime = (float)m_time;
                return;
            }
        }
    }
}

// Runs the base FinishStep and updates platoon call-outs when active.
// FUNCTION: 00846300 ?FinishStep@srPlatoon@sr@@UAEXXZ
void srPlatoon::FinishStep()
{
    gaia::Platoon::FinishStep();
    if (IsActiveThisStep())
        UpdateCallOut();
}

static __forceinline srAI* FirstAliveBot(ObjectList<srAI>& bots)
{
    ObjectList<srAI>::Iterator it(bots);
    srAI* bot;
    do
    {
        bot = it.Get();
        if (!bot)
            return 0;
        ++it;
    }
    while (bot->IsNobodyAlive());
    return bot;
}

// Finds the living bot nearest to a point, preferring bots matching the given mode.
// FUNCTION: 00846330 ?FindNearestBot@srPlatoon@sr@@QAEPAVsrAI@2@ABUVec3@@H@Z
srAI* srPlatoon::FindNearestBot(const Vec3& point, int mode)
{
    __declspec(align(8)) ObjectList<srAI>::Iterator it(m_bots);
    srAI* best = 0;
    float bestDist = 3.402823466e+38F;
    for (srAI* bot = it.Get(); bot; bot = it.Get())
    {
        ++it;
        if (bot->IsNobodyAlive())
            continue;
        bool preferred = true;
        switch (mode)
        {
        case 1:
            if (bot->GetLoadOutUnknown5D())
                preferred = false;
            break;
        case 2:
            if (!bot->GetLoadOutUnknown5D())
                preferred = false;
            break;
        case 3:
            if (bot->GetLoadOutUnknown5E())
                preferred = false;
            break;
        case 4:
            if (!bot->GetLoadOutUnknown5E())
                preferred = false;
            break;
        }
        Vec3 diff = point - bot->GetTransform().position;
        float score = diff.y * diff.y + diff.x * diff.x + diff.z * diff.z;
        float dist = diff.y * diff.y + diff.x * diff.x + diff.z * diff.z;
        if (!preferred)
            score *= 3.0;
        if (bestDist > score)
        {
            bestDist = dist;
            best = bot;
        }
    }
    if (!best)
    {
        srAI* first = FirstAliveBot(m_bots);
        if (first)
            return first;
        return 0;
    }
    return best;
}

// Left out: 0x00846530 srPlatoon::UpdateLinkedCharacter (best 29.3%, 903/908 bytes; mixed inline vs out-of-line ObjectHandle::operator= 0x771c20).

// Runs the base update and updates the linked character when active.
// FUNCTION: 00846b60 ?Update@srPlatoon@sr@@UAE_NXZ
bool srPlatoon::Update()
{
    gaia::Platoon::Update();
    if (IsActiveThisStep())
        UpdateLinkedCharacter();
    return true;
}

// Constructs a Shadowrun platoon.
// FUNCTION: 00846e30 ??0srPlatoon@sr@@QAE@PAVClassData@@@Z
srPlatoon::srPlatoon(ClassData* classData)
    : gaia::Platoon(classData),
      m_planStep(),
      m_linkedCharacter(0),
      m_currentArea(0)
{
    m_phase = 0;
    m_lastCallOutTime = 0.0f;
}

// Returns whether this platoon is currently linked to a character.
// FUNCTION: 00846f30 ?Vf80@srPlatoon@sr@@UAE_NXZ
bool srPlatoon::Vf80()
{
    return *(unsigned short*)&m_linkedCharacter != 0;
}

// Adds a bot to the platoon's bot list when it joins.
// FUNCTION: 00846f40 ?OnCharacterJoined@srPlatoon@sr@@UAEXPAVAI@gaia@@@Z
void srPlatoon::OnCharacterJoined(gaia::AI* character)
{
    if (character->IsA(srAI::s_class))
        m_bots += (srAI*)character;
}

// Clears all goal lists, squad goal records, and accumulated goal areas.
// FUNCTION: 00846f70 ?ClearGoals@srPlatoon@sr@@QAEXXZ
void srPlatoon::ClearGoals()
{
    GoalLists::iterator end = m_goalLists.end();
    for (GoalLists::iterator it = m_goalLists.begin(); it != end; ++it)
        delete *it;
    m_goalLists.clear();
    m_goalRecords.clear();
    m_allGoalAreas.Clear();
    m_planStep = 0;
}

// Left out: 0x00847040 srPlatoon::GetGoalAreas (best 69.2%, 1440/1439 bytes; inlined list push_back and ObjectHandle temporary codegen differs).

// Creates a new srPlatoon instance from the given handle pool.
// FUNCTION: 00847660 ?Create@srPlatoon@sr@@SAPAXW4HandlePool@@@Z
void* srPlatoon::Create(HandlePool pool)
{
    return new (pool) srPlatoon(s_class);
}

// Destroys the platoon after clearing its goal lists.
// FUNCTION: 00847690 ??1srPlatoon@sr@@UAE@XZ
// FUNCTION: 00847f50 ??_GsrPlatoon@sr@@UAEPAXI@Z
srPlatoon::~srPlatoon()
{
    ClearGoals();
}

// Left out: 0x00847770 srPlatoon::SetTask (best 93.4%, 290/290 bytes; _ReadWriteBarrier inside ObjectList ctor matches SetTask 100% but breaks srPlatoon::srPlatoon).

// Copies all bots of this platoon into the given vector.
// FUNCTION: 008478a0 ?CollectBots@srPlatoon@sr@@QAEXPAV?$vector@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@@Z
void srPlatoon::CollectBots(std::vector<srAI*, HeapAllocator<srAI*> >* out)
{
    ObjectList<srAI>::Iterator it(m_bots);
    for (srAI* bot = it.Get(); bot; bot = it.Get())
    {
        ++it;
        out->push_back(bot);
    }
}

// Adds a single goal area to the platoon.
// FUNCTION: 00847950 ?AddGoalArea@srPlatoon@sr@@QAEXPAVAreaOfOperation@gaia@@@Z
void srPlatoon::AddGoalArea(gaia::AreaOfOperation* area)
{
    if (area)
    {
        m_allGoalAreas += area;
        m_lastCallOutTime = 0.0f;
        m_goalLists.push_back(new ObjectList<gaia::AreaOfOperation>(area));
    }
}

// Adds a list of goal areas to the platoon and bumps the area version of each squad.
// FUNCTION: 00847a20 ?AddGoalAreas@srPlatoon@sr@@QAEXPAV?$ObjectList@VAreaOfOperation@gaia@@@@@Z
void srPlatoon::AddGoalAreas(ObjectList<gaia::AreaOfOperation>* areas)
{
    int count = areas->GetCount();
    if (count != 0)
    {
        for (int i = 0; i < count; i++)
            m_allGoalAreas += areas->GetAt(i);
        m_goalLists.push_back(new ObjectList<gaia::AreaOfOperation>(areas));
        m_lastCallOutTime = 0.0f;
        ObjectList<gaia::AI>::Iterator it(m_members);
        for (gaia::Squad* member = (gaia::Squad*)it.Get(); member; member = (gaia::Squad*)it.Get())
        {
            ++it;
            member->BumpAreaVersion();
        }
    }
}

// Registers the class srPlatoon so that instances can be created by name.
// FUNCTION: 00847e50 ?RegisterClass@srPlatoon@sr@@SAXXZ
void srPlatoon::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::srPlatoon", gaia::Platoon::s_class, kClassGroupShadowrun, 569, 0, s_versions, Create, 0, 0);
}

// Gives the platoon the goal areas of one step of a plan.
// FUNCTION: 00847f80 ?SetGoalFromPlan@srPlatoon@sr@@QAEXPAVinterestingAreaOfOp@2@@Z
void srPlatoon::SetGoalFromPlan(interestingAreaOfOp* step)
{
    if (!step)
        return;
    m_planStep = step;
    m_lastCallOutTime = 0.0f;
    AddGoalAreas(&step->GetAreas());
}

// Records which goal list a squad of this platoon is assigned to.
// FUNCTION: 00848070 ?SetSquadGoal@srPlatoon@sr@@QAEXHPAVsrSquad@2@@Z
void srPlatoon::SetSquadGoal(int index, srSquad* squad)
{
    if (index < (int)m_goalLists.size())
    {
        squad->BumpAreaVersion();
        GoalRecords::iterator end = m_goalRecords.end();
        for (GoalRecords::iterator it = m_goalRecords.begin(); it != end; ++it)
        {
            if (it->m_squad.LookUp() == (gaia::Squad*)squad)
            {
                it->m_time = g_gameClock->GetExactTime();
                it->m_index = index;
                return;
            }
        }
        GoalRecord rec;
        rec.m_index = index;
        rec.m_squad = (gaia::Squad*)squad;
        rec.m_time = g_gameClock->GetExactTime();
        m_goalRecords.push_back(rec);
    }
}
}
