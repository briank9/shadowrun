// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SrEncounter.cpp - the name is ours, the exe does not give the original one away.
// The encounter of Shadowrun: tracks bots on a team, forwards player notices to team states and coordinates bot call-outs.
// The functions are at 0x00843420-0x00844980 in the exe.
#include "GameMemory.h"
#include "SrEncounter.h"
#include "AdeptGameType.h"
#include "GameClock.h"
#include "RandomNumber.h"
#include "SrAI.h"
#include "SrClassGroup.h"
#include "SrGameType.h"
#include "SrGameTypeCTF.h"
#include "SrGameTypeExtraction.h"
#include "SrSitAware.h"
#include "SrWeapon.h"
#include "State.h"
#include "Threat.h"

namespace sr
{
// Team encounter states (from 0x0084b4b0 on) belong to another job; only the parts ForwardNotice writes are declared here.
class TeamEncounterAttackState : public gaia::State
{
public:
    static Adept::ReceiverClassData* s_class;                          // 0x01959740

    char m_pad00[0x139 - sizeof(gaia::State)];
    bool m_hasNotice;                                                  // +0x139
    char m_pad13A;
    bool m_noticeFlag;                                                 // +0x13b
    int  m_noticeParam1;                                               // +0x13c
    int  m_noticeParam2;                                               // +0x140
    int  m_noticeParam3;                                               // +0x144
};

class TeamEncounterDefendState : public gaia::State
{
public:
    static Adept::ReceiverClassData* s_class;                          // 0x0195973c

    char m_pad00[0xb6 - sizeof(gaia::State)];
    bool m_noticeFlag;                                                 // +0xb6
    bool m_hasNotice;                                                  // +0xb7
    char m_padB8[0xd0 - 0xb8];
    int  m_noticeParam1;                                               // +0xd0
    int  m_noticeParam2;                                               // +0xd4
    int  m_noticeParam3;                                               // +0xd8
};

Adept::ReceiverClassData* srEncounter::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f54fd0

// Registers the class sr::srEncounter with the receiver factory.
// FUNCTION: 00844980 ?RegisterClass@srEncounter@sr@@SAXXZ
void srEncounter::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::srEncounter", gaia::Encounter::s_class, kClassGroupShadowrun, 0x23b, 0, s_versions,
                                           Create, 0, 0);
}

// Removes the registration of the class sr::srEncounter and clears its class pointer.
// FUNCTION: 00843420 ?UnregisterClass@srEncounter@sr@@SAXXZ
void srEncounter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Allocates and constructs a new sr::srEncounter object on the game heap.
// FUNCTION: 008448a0 ?Create@srEncounter@sr@@SAPAXW4HandlePool@@@Z
void* srEncounter::Create(HandlePool pool)
{
    return new (pool) srEncounter(s_class);
}

// Constructs an encounter and clears its artifact call-out state.
// FUNCTION: 008447a0 ??0srEncounter@sr@@QAE@PAVClassData@@@Z
srEncounter::srEncounter(ClassData* classData)
    : gaia::Encounter(classData)
    , m_hasCalledOutArtifact(false)
    , m_unknown1A4(0)
{
}

// Destroys the encounter and its bot list.
// FUNCTION: 00843440 ??1srEncounter@sr@@UAE@XZ
// FUNCTION: 00843770 ??_GsrEncounter@sr@@UAEPAXI@Z
srEncounter::~srEncounter()
{
}

// Loads the encounter base class data using this class's version key.
// FUNCTION: 008437a0 ?Load@srEncounter@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srEncounter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    gaia::Encounter::Load(stream, ClassKey(key, s_class), errors);
}

// Saves the encounter by forwarding directly to the base class.
// FUNCTION: 008437d0 ?Save@srEncounter@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srEncounter::Save(IO::Stream* stream, ErrorList* errors)
{
    gaia::Encounter::Save(stream, errors);
}

// Enters the start states by forwarding directly to the base class.
// FUNCTION: 008434b0 ?EnterStartStates@srEncounter@sr@@UAEXXZ
void srEncounter::EnterStartStates()
{
    gaia::Encounter::EnterStartStates();
}

// Finishes the start sequence by forwarding directly to the base class.
// FUNCTION: 008434c0 ?FinishStart@srEncounter@sr@@UAEXXZ
void srEncounter::FinishStart()
{
    gaia::Encounter::FinishStart();
}

// Runs the base prepare step and then checks whether this encounter is active this step.
// FUNCTION: 008434d0 ?PrepareStep@srEncounter@sr@@UAEXXZ
void srEncounter::PrepareStep()
{
    gaia::Encounter::PrepareStep();
    IsActiveThisStep();
}

// Runs the base update step, checks whether this encounter is active this step, and always returns true.
// FUNCTION: 008434f0 ?Update@srEncounter@sr@@UAE_NXZ
bool srEncounter::Update()
{
    gaia::Encounter::Update();
    IsActiveThisStep();
    return true;
}

// Runs the base finish step, and when active this step updates team call-outs.
// FUNCTION: 008444c0 ?FinishStep@srEncounter@sr@@UAEXXZ
void srEncounter::FinishStep()
{
    gaia::Encounter::FinishStep();
    if (IsActiveThisStep())
        UpdateCallOuts();
}

// Resets the base class and clears the artifact call-out flag and m_unknown1A4.
// FUNCTION: 00843510 ?Vf34@srEncounter@sr@@UAEXXZ
void srEncounter::Vf34()
{
    gaia::AI::Vf34();
    m_hasCalledOutArtifact = false;
    m_unknown1A4 = 0;
}

// Empty override of virtual function 65.
// FUNCTION: 00843530 ?Vf41@srEncounter@sr@@UAEXHH@Z
void srEncounter::Vf41(int unknown1, int unknown2)
{
}

// Adds an srAI character to the first platoon, or forwards non-srAI members to the base class.
// FUNCTION: 008437e0 ?AddMember@srEncounter@sr@@UAEXPAVAI@gaia@@@Z
void srEncounter::AddMember(gaia::AI* member)
{
    if (member->IsA(srAI::s_class))
    {
        m_members.GetAt(0)->AddMember(member);
        return;
    }
    gaia::Encounter::AddMember(member);
}

// Removes an srAI character from its platoon, or forwards non-srAI members to the base class.
// FUNCTION: 00843be0 ?RemoveMember@srEncounter@sr@@UAEXPAVAI@gaia@@@Z
void srEncounter::RemoveMember(gaia::AI* member)
{
    if (member->IsA(srAI::s_class))
    {
        member->GetPlatoon().Get()->RemoveMember(member);
        return;
    }
    gaia::Encounter::RemoveMember(member);
}

// Adds an srAI character to the list of all bots on the team.
// FUNCTION: 00844820 ?OnCharacterJoined@srEncounter@sr@@UAEXPAVAI@gaia@@@Z
void srEncounter::OnCharacterJoined(gaia::AI* character)
{
    if (character->IsA(srAI::s_class))
        m_bots += (srAI*)character;
}

// Removes an srAI character from the list of all bots on the team.
// FUNCTION: 00843c30 ?OnCharacterLeft@srEncounter@sr@@UAEXPAVAI@gaia@@@Z
void srEncounter::OnCharacterLeft(gaia::AI* character)
{
    if (character->IsA(srAI::s_class))
        m_bots -= (srAI*)character;
}

// Passes a notice of a player on to the active attack or defence state of the encounter.
// FUNCTION: 00843840 ?ForwardNotice@srEncounter@sr@@QAEXHHH_N@Z
void srEncounter::ForwardNotice(int unknown1, int unknown2, int unknown3, bool unknown4)
{
    gaia::State* lower = m_lower;
    if (lower->IsA(TeamEncounterAttackState::s_class))
    {
        TeamEncounterAttackState* state = (TeamEncounterAttackState*)lower;
        state->m_hasNotice = true;
        state->m_noticeParam2 = unknown2;
        state->m_noticeParam1 = unknown1;
        state->m_noticeParam3 = unknown3;
        state->m_noticeFlag = unknown4;
        return;
    }
    if (lower->IsA(TeamEncounterDefendState::s_class))
    {
        TeamEncounterDefendState* state = (TeamEncounterDefendState*)lower;
        state->m_hasNotice = true;
        state->m_noticeParam2 = unknown2;
        state->m_noticeParam1 = unknown1;
        state->m_noticeParam3 = unknown3;
        state->m_noticeFlag = unknown4;
    }
}

// Counts the bots on the team, optionally only living ones or excluding bots whose platoon reports Vf80.
// FUNCTION: 00843de0 ?CountBots@srEncounter@sr@@QAEH_N0@Z
int srEncounter::CountBots(bool onlyAlive, bool excludeSpecial)
{
    if (!onlyAlive)
    {
        if (!excludeSpecial)
            return m_bots.GetCount();
        int count = 0;
        __declspec(align(8)) ObjectList<srAI>::Iterator i(m_bots);
        for (srAI* bot = i.Get(); bot != 0; bot = i.Get())
        {
            ++i;
            if (!bot->GetPlatoon().LookUp()->Vf80())
                count++;
        }
        return count;
    }
    int count = 0;
    __declspec(align(8)) ObjectList<srAI>::Iterator i(m_bots);
    for (srAI* bot = i.Get(); bot != 0; bot = i.Get())
    {
        ++i;
        if (!bot->IsNobodyAlive())
        {
            if (excludeSpecial && bot->GetPlatoon().LookUp()->Vf80())
                continue;
            count++;
        }
    }
    return count;
}

// Returns whether any living bot sees the artifact or is fighting.
// FUNCTION: 00843f70 ?Vf80@srEncounter@sr@@UAE_NXZ
bool srEncounter::Vf80()
{
    __declspec(align(8)) ObjectList<srAI>::Iterator i(m_bots);
    for (srAI* bot = i.Get(); bot != 0; bot = i.Get())
    {
        ++i;
        if (!bot->IsNobodyAlive())
        {
            if (bot->SeesArtifact())
                return true;
            if (bot->Vf37() && bot->VfA4())
                return true;
        }
    }
    return false;
}

// Returns the artifact owner seen by the first living bot that sees the artifact, or 0.
// FUNCTION: 00844010 ?GetFirstActiveBot@srEncounter@sr@@QAEPAVAI@gaia@@XZ
gaia::AI* srEncounter::GetFirstActiveBot()
{
    __declspec(align(8)) ObjectList<srAI>::Iterator i(m_bots);
    while (srAI* bot = i.Get())
    {
        ++i;
        if (!bot->IsNobodyAlive() && bot->SeesArtifact())
            return bot->GetArtifactOwner();
    }
    return 0;
}

__forceinline bool srEncounter::SeesArtifactCarrier(srAI* bot)
{
    if (bot->m_seesArtifact)
    {
        gaia::Threat* threat = bot->FindThreat(bot->m_artifactOwner.LookUp(), false);
        if (threat && threat->SeesOwner())
            return true;
    }
    return false;
}

__forceinline bool srEncounter::FindArtifactSeeingBot(srAI*& out)
{
    ObjectList<srAI>::Iterator i(m_bots);
    srAI* bot;
    for (bot = i.Get(); bot != 0; bot = i.Get())
    {
        ++i;
        if (SeesArtifactCarrier(bot))
            break;
    }
    out = bot;
    return out != 0;
}

// Lets a bot call out to the team that the enemy carrying the artifact has been seen.
// FUNCTION: 00844090 ?CallOutArtifactCarrier@srEncounter@sr@@QAEXXZ
void srEncounter::CallOutArtifactCarrier()
{
    sitAware* aware = g_sitAware;
    srGameType* gameType = (srGameType*)g_gameType;
    if (gameType->GetNumCarriedThings())
    {
        Weapon* artifact = gameType->GetCarriedThing(0).Get();
        if (!artifact)
            return;
        if (gameType->IsA(srGameTypeCTF::s_class))
        {
            if (artifact->GetTeam().IsAlly(GetTeam()))
                return;
        }
        else if (gameType->IsA(srGameTypeExtraction::s_class))
        {
            if (!artifact->IsCarried())
                return;
            TeamId carryingTeam(gameType->GetCarryingTeam());
            if (GetTeam().IsAlly(carryingTeam))
                return;
        }
    }
    if (!aware->CanCallOut(1, GetTeam()))
        return;
    srAI* bot;
    bool found = FindArtifactSeeingBot(bot);
    if (found && !m_hasCalledOutArtifact)
    {
        m_hasCalledOutArtifact = true;
        bot->CallOut(1);
    }
    else if (!found)
        m_hasCalledOutArtifact = false;
}

// Lets the living bot seeing the most enemies call out the enemy count.
// FUNCTION: 00844260 ?CallOutEnemyCount@srEncounter@sr@@QAEXXZ
void srEncounter::CallOutEnemyCount()
{
    sitAware* aware = g_sitAware;
    srAI* best = 0;
    ObjectList<srAI>::Iterator i(m_bots);
    int maxCount = -1;
    while (srAI* bot = i.Get())
    {
        ++i;
        if (!bot->IsNobodyAlive())
        {
            int count = bot->CountTargets(true, true);
            if (count > maxCount)
            {
                maxCount = count;
                best = bot;
            }
        }
    }
    if (maxCount > 0)
    {
        if (maxCount > 3)
            maxCount = 3;
        int callOut = 2;
        switch (maxCount)
        {
        case 1:
            callOut = 2;
            break;
        case 2:
            callOut = 4;
            break;
        case 3:
            callOut = 5;
            break;
        }
        if (aware->CanCallOut(callOut, GetTeam()))
            best->CallOut(callOut);
    }
}

// Updates artifact and enemy count call-outs, then occasionally has a random eligible bot make a general call-out.
// FUNCTION: 00844340 ?UpdateCallOuts@srEncounter@sr@@QAEXXZ
void srEncounter::UpdateCallOuts()
{
    sitAware* aware = g_sitAware;
    srGameType* gameType = (srGameType*)g_gameType;
    if (aware != 0 && gameType != 0)
    {
        double now = g_gameClock->GetExactTime();
        if (gameType->IsRoundRunning())
        {
            CallOutArtifactCarrier();
            CallOutEnemyCount();
            const TeamId& team = GetTeam();
            if (now - aware->m_teamCallOutTimes[team.m_value] > aware->m_callOutThresholds[0])
            {
                int numBots = CountBots(true, true);
                if (numBots != 0)
                {
                    ObjectList<srAI>::Iterator i(m_bots);
                    int chosen = RandomNumber() % numBots;
                    for (srAI* bot = i.Get(); bot != 0; bot = i.Get())
                    {
                        ++i;
                        if (!bot->IsNobodyAlive() && !bot->GetUnknown404())
                        {
                            if (chosen == 0)
                            {
                                bot->CallOut(0);
                                return;
                            }
                            chosen--;
                        }
                    }
                }
            }
        }
    }
}

// Copies all bots of the team into the given list.
// FUNCTION: 008448d0 ?CollectBots@srEncounter@sr@@QAEXPAV?$vector@PAVsrAI@sr@@V?$HeapAllocator@PAVsrAI@sr@@@@@std@@@Z
void srEncounter::CollectBots(std::vector<srAI*, HeapAllocator<srAI*> >* out)
{
    __declspec(align(8)) ObjectList<srAI>::Iterator i(m_bots);
    for (srAI* bot = i.Get(); bot != 0; bot = i.Get())
    {
        ++i;
        out->push_back(bot);
    }
}
}
