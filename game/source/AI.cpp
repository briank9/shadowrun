// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AI.cpp - the name is ours, the exe does not give the original one away.
// CHECKED ELSEWHERE: 0059c450 (it calls Block and Unblock, where cl does not know their bodies)
// The base class of the thinking objects. The functions are at 0x005c6420-0x005cc36c in the exe.
#include "AI.h"
#include "GaiaGameType.h"
#include "AIGroups.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClock.h"
#include "MoverAI.h"
#include "NamedObjectIterator.h"
#include "NamedObjects.h"
#include "ObjectNames.h"
#include "Squad.h"
#include "State.h"
#include "State_nullLower.h"
#include "State_nullUpper.h"
#include "Stream.h"
#include "Trigger.h"
#include "WorldAI.h"

namespace gaia
{
Adept::ReceiverClassData* AI::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f2d4c0

// The AI objects that think in the present step have this turn.
extern int g_currentTurn;                                              // 0x01279db0

// FUNCTION: 005c6420 ?UnregisterClass@AI@gaia@@SAXXZ
void AI::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Puts the AI to sleep, then on the list of those that the world releases.
// FUNCTION: 005c6440 ?ReleaseLater@AI@gaia@@UAEXXZ
void AI::ReleaseLater()
{
    Sleep();
    AIInterface::ReleaseLater();
}

// FUNCTION: 005c6470 ?Vf43@AI@gaia@@UAE_NXZ
bool AI::Vf43() { return true; }

// FUNCTION: 005c6480 ?IsForced@AI@gaia@@QAE_NH@Z
bool AI::IsForced(int mode)
{
    if (m_hasScriptTarget)
    {
        if (m_forcedUpper && mode != 1)
            return true;
        if (m_forcedLower && mode != 0)
            return true;
    }
    return false;
}

// Ends the start of the AI, one step after EnterStartStates: from the next step on it thinks as usual.
// FUNCTION: 005c64b0 ?FinishStart@AI@gaia@@UAEXXZ
void AI::FinishStart() { m_isStartRunning = false; }

// Shuts down the upper and the lower state that are active now; the states themselves stay in the list.
// FUNCTION: 005c64c0 ?ResetStates@AI@gaia@@UAEXXZ
void AI::ResetStates()
{
    if (m_lower)
        m_lower->Shutdown();
    if (m_upper)
        m_upper->Shutdown();
}

// Blocks the AI. Every call needs its own Unblock.
// FUNCTION: 005c6500 ?Block@AI@gaia@@QAEXXZ
void AI::Block() { m_blockCount++; }

// Takes back one call of Block; the count never goes below zero.
// FUNCTION: 005c6510 ?Unblock@AI@gaia@@QAEXXZ
void AI::Unblock()
{
    m_blockCount--;
    if (m_blockCount < 0)
        m_blockCount = 0;
}

// Returns a value of an AI by its number, such as health, number alive, passive, panic or combat.
// FUNCTION: 005c6530 ?GetProperty@AI@gaia@@UAEMHH@Z
float AI::GetProperty(int id, int unknown)
{
    switch (id)
    {
    case 0: return GetAverageHealth();
    case 1: return GetHealthShare();
    case 2: return GetTotalMaxHealth();
    case 3: return IsAnyoneAlive();
    case 4: return (float)CountPlanned();
    case 5: return (float)CountAlive();
    case 6: return GetMoodShare(6);
    case 7: return GetMoodShare(7);
    case 8: return GetMoodShare(8);
    case 9: return GetMoodShare(9);
    case 10: return GetMoodShare(10);
    case 11: return GetMoodShare(11);
    case 12: return GetMoodShare(12);
    }
    return 0.0f;
}

// FUNCTION: 005c6d70 ?GetStepTime@AI@gaia@@QAEMXZ
float AI::GetStepTime()
{
    float time = 0.0f;
    if (!g_worldAI->IsPaused())
        time = (float)(g_gameClock->GetExactTime() - m_lastTime);
    return time;
}

// Tells whether the AI may think in this step: not when it sleeps or is paused, and most take turns.
// FUNCTION: 005c6db0 ?IsActiveThisStep@AI@gaia@@UAE_NXZ
bool AI::IsActiveThisStep()
{
    if (m_isStartDue || m_isStartRunning || m_isAsleep || g_worldAI->IsPaused() || !((gaiaGameType*)g_gameType)->Vf7B())
        return false;
    if (m_isImportant)
        return true;
    return m_turn == g_currentTurn;
}

// FUNCTION: 005c6e10 ?GetState@AI@gaia@@QAEPAVState@2@H@Z
State* AI::GetState(int mode)
{
    switch (mode)
    {
    case 0: return m_upper;
    case 1: return m_lower;
    case 2: return m_lower;
    default: return m_lower;
    }
}

// The memory for facts. MoverAI and others can create one of their own kind.
// FUNCTION: 005c6e40 ?CreateBlackboard@AI@gaia@@UAEXXZ
void AI::CreateBlackboard() { m_blackboard = new AIBlackboard(this); }

// The distance to a point; isFlat leaves the height out.
// FUNCTION: 005c6ed0 ?GetDistance@AI@gaia@@QAEMABUVec3@@_N@Z
float AI::GetDistance(const Vec3& point, bool isFlat)
{
    const Vec3& unused = Vec3::Zero();
    Vec3 position = GetTransform().position;
    Vec3 distance = point - position;
    if (isFlat)
        distance.y = 0.0f;
    return distance.Length();
}

// The square of the distance; isFlat leaves the height out.
// FUNCTION: 005c6fc0 ?GetDistanceSquared@AI@gaia@@QAEMABUVec3@@_N@Z
float AI::GetDistanceSquared(const Vec3& point, bool isFlat)
{
    const Vec3& unused = Vec3::Zero();
    Vec3 position = GetTransform().position;
    Vec3 distance = point - position;
    if (isFlat)
        distance.y = 0.0f;
    return distance.LengthSquared();
}

// The distance to a point; isFlat leaves the height out.
// FUNCTION: 005c70a0 ?GetDistance@AI@gaia@@QAEMPAV12@_N@Z
float AI::GetDistance(AI* other, bool isFlat)
{
    Vec3 position = other->GetTransform().position;
    return GetDistance(position, isFlat);
}

// The square of the distance; isFlat leaves the height out.
// FUNCTION: 005c70f0 ?GetDistanceSquared@AI@gaia@@QAEMPAV12@_N@Z
float AI::GetDistanceSquared(AI* other, bool isFlat)
{
    Vec3 position = other->GetTransform().position;
    return GetDistanceSquared(position, isFlat);
}

// Returns the place of the object that a script has told the AI to go to.
// FUNCTION: 005c76a0 ?GetScriptPlace@AI@gaia@@QAE?AUMatrix4x3@@XZ
Matrix4x3 AI::GetScriptPlace()
{
    return m_scriptTarget.GetTransform(m_scriptObject.LookUp());
}

// FUNCTION: 005c7700 ?RegisterClass@AI@gaia@@SAXXZ
void AI::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::AI", AIInterface::s_class, kClassGroupGaia, 0, 0, s_versions, 0, 0, 0);
}

// Writes the name of an AI and of its present behaviours into a text.
// FUNCTION: 005c7800 ?GetDebugText@AI@gaia@@UAEXAAVSharedWString@@_N@Z
void AI::GetDebugText(SharedWString& text, bool showsStates)
{
    Squad* squad = m_squad.LookUp();
    if (squad)
    {
        text += squad->GetMemberName(this).GetText();
        text += L"\n";
    }
    else if (!GetName()->IsBlank())
    {
        text += GetName()->GetText();
        text += L"\n";
    }
    if (showsStates)
    {
        if (m_upper)
            m_upper->GetDebugText(text, showsStates);
        if (m_lower)
            m_lower->GetDebugText(text, showsStates);
    }
}

// Moves an AI from its squad to another one and takes over the start behaviours of the new squad.
// FUNCTION: 005c7950 ?SetSquad@AI@gaia@@UAEXPAVSquad@2@@Z
void AI::SetSquad(Squad* squad)
{
    Squad* oldSquad = m_squad.LookUp();
    bool wasAwake = false;
    if (oldSquad)
    {
        oldSquad->RemoveMember(this);
        wasAwake = !IsAsleep();
    }
    if (squad)
    {
        squad->AddMember(this);
        m_platoon = squad->GetPlatoon();
        m_encounter = m_platoon.Get()->GetEncounter();
        if (!squad->GetLowerDefaultName().IsBlank())
            m_lowerDefaultName = squad->GetLowerDefaultName();
        if (!squad->GetUpperDefaultName().IsBlank())
            m_upperDefaultName = squad->GetUpperDefaultName();
        m_lowerDefault = 0;
        m_upperDefault = 0;
        if (wasAwake)
            m_platoon.Get()->WakeUp();
    }
    m_squad = squad;
}

// Takes another AI out of the list of members, for example a character out of its squad.
// FUNCTION: 005c7aa0 ?RemoveMember@AI@gaia@@UAEXPAV12@@Z
void AI::RemoveMember(AI* member) { m_members -= member; }

// Finds one of the states of this AI by its own name and returns its class, 0 when there is none or the name is empty.
// FUNCTION: 005c7ab0 ?FindStateClass@AI@gaia@@QAEPBVClassData@@ABVSharedWString@@@Z
const ClassData* AI::FindStateClass(const SharedWString& name)
{
    if (name.IsBlank())
        return 0;
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        if (!((*i)->GetOwnName() != name.GetText()))
            return (*i)->GetClass();
    }
    return 0;
}

// Finds the first entry whose class matches the given name; returns null if there is none.
// FUNCTION: 005c7b50 ?FindState@AI@gaia@@QAEPAVState@2@PBVClassData@@@Z
State* AI::FindState(const ClassData* classData)
{
    if (!classData)
        return 0;
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        if ((*i)->IsA(classData))
            return *i;
    return 0;
}

// Begins the start behaviours of an AI, one for the lower and one for the upper body or one for both.
// FUNCTION: 005c7ba0 ?EnterStartStates@AI@gaia@@UAEXXZ
void AI::EnterStartStates()
{
    State* state = FindState(FindStateClass(m_lowerStartName));
    ChangeState(state, true);
    if (!state || state->GetControlMode() != 2)
    {
        State* upper = FindState(FindStateClass(m_upperStartName));
        if (upper)
            ChangeState(upper, true);
    }
    m_isStartDue = false;
    m_isStartRunning = true;
}

// FUNCTION: 005c7c20 ?GetLowerDefaultState@AI@gaia@@QAEPAVState@2@XZ
State* AI::GetLowerDefaultState()
{
    if (!m_lowerDefault)
        m_lowerDefault = FindState(FindStateClass(m_lowerDefaultName));
    return m_lowerDefault;
}

// FUNCTION: 005c7c50 ?GetUpperDefaultState@AI@gaia@@QAEPAVState@2@XZ
State* AI::GetUpperDefaultState()
{
    if (!m_upperDefault)
        m_upperDefault = FindState(FindStateClass(m_upperDefaultName));
    return m_upperDefault;
}

// ORIGINAL BUG: the result is always 0, only id tells whether there is such a property.
// FUNCTION: 005c7c80 ?GetPropertyId@AI@gaia@@UAEHABVSharedWString@@AAH@Z
int AI::GetPropertyId(const SharedWString& name, int& id)
{
    if (!(name != L"maxnumber"))
    {
        id = 4;
        return 0;
    }
    if (!(name != L"currentnumber"))
    {
        id = 5;
        return 0;
    }
    if (!(name != L"health"))
    {
        id = 0;
        return 0;
    }
    if (!(name != L"vitality"))
    {
        id = 1;
        return 0;
    }
    if (!(name != L"maxhealth"))
    {
        id = 2;
        return 0;
    }
    if (!(name != L"alive"))
    {
        id = 3;
        return 0;
    }
    if (!(name != L"passive"))
    {
        id = 6;
        return 0;
    }
    if (!(name != L"panic"))
    {
        id = 7;
        return 0;
    }
    if (!(name != L"combat"))
    {
        id = 8;
        return 0;
    }
    if (!(name != L"berserk"))
    {
        id = 9;
        return 0;
    }
    if (!(name != L"surprised"))
    {
        id = 10;
        return 0;
    }
    if (!(name != L"helpless"))
    {
        id = 11;
        return 0;
    }
    id = name != L"inquisitive" ? -1 : 12;
    return 0;
}

}

// The maker has a name of its own only when it is a member of a squad. Every name uses up a number, also when nobody sees it.
// FUNCTION: 005c7e50 ?MakeObjectName@@YAXAAVSharedWString@@ABV1@PAVAIInterface@Adept@@@Z
void MakeObjectName(SharedWString& name, const SharedWString& kind, Adept::AIInterface* maker)
{
    if (maker->IsA(gaia::MoverAI::s_class) && ((gaia::AI*)maker)->Vf38())
    {
        gaia::Squad* squad = ((gaia::AI*)maker)->GetSquad().Get();
        if (squad)
        {
            Format(name, L"%s:%s%d", squad->GetMemberName((gaia::AI*)maker).GetText(), kind.GetText(), ((gaia::gaiaGameType*)g_gameType)->TakeObjectNumber());
            return;
        }
        int number = ((gaia::gaiaGameType*)g_gameType)->TakeObjectNumber();
        const wchar_t* text = kind.GetText();
        Format(name, L"%s:%s%d", maker->GetName()->GetText(), text, number);
        return;
    }
    Format(name, L"player:%s%d", kind.GetText(), ((gaia::gaiaGameType*)g_gameType)->TakeObjectNumber());
}

// The same with a given number.
// FUNCTION: 005c7fe0 ?MakeObjectName@@YAXAAVSharedWString@@ABV1@PAVAIInterface@Adept@@H@Z
void MakeObjectName(SharedWString& name, const SharedWString& kind, Adept::AIInterface* maker, int number)
{
    if (maker->IsA(gaia::MoverAI::s_class) && ((gaia::AI*)maker)->Vf38())
    {
        gaia::Squad* squad = ((gaia::AI*)maker)->GetSquad().Get();
        if (squad)
        {
            Format(name, L"%s:%s%d", squad->GetMemberName((gaia::AI*)maker).GetText(), kind.GetText(), number);
            return;
        }
        const wchar_t* text = kind.GetText();
        Format(name, L"%s:%s%d", maker->GetName()->GetText(), text, number);
        return;
    }
    Format(name, L"player:%s%d", kind.GetText(), number);
}

namespace gaia
{
// Puts an AI back to its start: leaves all behaviours and clears its names, times and memory.
// FUNCTION: 005c85b0 ?Shutdown@AI@gaia@@UAEXXZ
void AI::Shutdown()
{
    ChangeState(0, true);
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        (*i)->Shutdown();
    m_isStartRunning = true;
    m_isStartDue = true;
    m_isAsleep = false;
    m_ownName = (m_name = L"");
    m_lastTime = g_gameClock->GetExactTime();
    m_time = 0.0;
    m_unknown170 = false;
    m_forgetsBonus = false;
    m_isLeader = false;
    m_blockCount = 0;
    m_blackboard->RemoveAll(-1);
    SetSquad(0);
    if (g_namedObjects)
        g_namedObjects->Remove(this);
}

// Tells all behaviours of an AI whom they belong to and starts its clock.
// FUNCTION: 005c86b0 ?Restart@AI@gaia@@UAEXXZ
void AI::Restart()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        (*i)->SetOwner(this);
    m_lastTime = g_gameClock->GetExactTime();
}

// Makes an AI stay with the behaviours of one or two given kinds, or sets it free again.
// FUNCTION: 005c8700 ?ForceStates@AI@gaia@@QAEXPBVClassData@@0@Z
void AI::ForceStates(const ClassData* lower, const ClassData* upper)
{
    if (upper != 0 || lower != 0)
    {
        States::iterator end = m_states.end();
        for (States::iterator i = m_states.begin(); i != end; ++i)
        {
            State* state = *i;
            if (lower != 0 && state->IsA(lower))
                m_forcedLower = state;
            if (upper != 0 && state->IsA(upper))
                m_forcedUpper = state;
        }
    }
    if (lower == 0)
        m_forcedLower = 0;
    if (upper == 0)
        m_forcedUpper = 0;
}

// Lets the running behaviours of an AI finish a step.
// FUNCTION: 005c87b0 ?FinishStates@AI@gaia@@UAEXXZ
void AI::FinishStates()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        State* state = *i;
        if (state->GetPriority() == 3)
            state->FinishStep();
    }
    if (m_lower && m_hasLowerRun)
        m_lower->FinishStep();
    m_hasLowerRun = false;
    if (m_upper && m_hasUpperRun)
        m_upper->FinishStep();
    m_hasUpperRun = false;
}

// Lets the running behaviours of an AI prepare a step.
// FUNCTION: 005c8840 ?PrepareStates@AI@gaia@@UAEXXZ
void AI::PrepareStates()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        State* state = *i;
        if (state->GetPriority() == 3)
            state->PrepareStep();
    }
    if (m_lower)
        m_lower->PrepareStep();
    if (m_upper)
        m_upper->PrepareStep();
}

// Lets all states update what they know, also those that are not active. Runs in each step in which the AI thinks.
// FUNCTION: 005c88c0 ?UpdateStateKnowledge@AI@gaia@@UAEXXZ
void AI::UpdateStateKnowledge()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        (*i)->UpdateKnowledge();
}

// Ends an AI when it dies: tells its platoon, leaves its behaviours and puts it to sleep.
// FUNCTION: 005c88f0 ?Vf36@AI@gaia@@UAEXXZ
void AI::Vf36()
{
    m_isDead = true;
    m_unknownB5 = true;
    Platoon* platoon = m_platoon.LookUp();
    if (platoon)
        platoon->OnMemberDied(this);
    ChangeState(0, true);
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        State* state = *i;
        if (state->GetControlMode() == 3)
            state->Shutdown();
    }
    Sleep();
}

// The texts are left over from messages of the test version.
// FUNCTION: 005c89b0 ?ChangeState@AI@gaia@@UAEXPAVState@2@_N@Z
void AI::ChangeState(State* state, bool notifiesPlace)
{
    State* oldUpper = m_upper;
    State* oldLower = m_lower;
    if (!state)
    {
        SharedWString(L"leaving all states");
        if (oldUpper)
            oldUpper->Leave();
        if (oldLower)
            oldLower->Leave();
        m_lastUpper = oldUpper;
        m_lastLower = oldLower;
        m_lower = 0;
        m_upper = 0;
    }
    else if (state->GetControlMode() == 0)
    {
        if (!oldLower || oldLower->GetControlMode() != 2)
        {
            L"upper state change - " + state->GetOwnName();
            if (oldUpper)
                oldUpper->Leave();
            m_lastUpper = m_upper;
            m_upper = state;
            if (notifiesPlace)
                state->NotifyOwnPlace();
            state->Enter();
            m_upperTime = m_time;
            m_hasUpperRun = false;
        }
    }
    else if (state->GetControlMode() == 1)
    {
        L"lower state change - " + state->GetOwnName();
        if (oldLower)
            oldLower->Leave();
        m_lastLower = m_lower;
        m_lower = state;
        if (notifiesPlace)
            state->NotifyOwnPlace();
        state->Enter();
        m_lowerTime = m_time;
        m_hasLowerRun = false;
    }
    else
    {
        L"both state change - " + state->GetOwnName();
        if (oldLower)
            oldLower->Leave();
        if (oldUpper)
            oldUpper->Leave();
        m_lastLower = oldLower;
        m_lastUpper = oldUpper;
        m_upper = 0;
        m_lower = state;
        if (notifiesPlace)
            state->NotifyOwnPlace();
        state->Enter();
        m_lowerTime = m_time;
        m_hasLowerRun = false;
    }
    Adept::ReceiverDataMessageOf<Adept::AIInterface*>* message =
        (Adept::ReceiverDataMessageOf<Adept::AIInterface*>*)Adept::g_objectMessage;
    message->Set(11, this);
    Adept::SendToListeners(message, AICoreObject::s_class);
}

// Saves the common part of an AI: names, behaviours, triggers and times.
// FUNCTION: 005c9160 ?Save@AI@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AI::Save(IO::Stream* stream, ErrorList* errors)
{
    AIInterface::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::Write(stream, m_ownName);
    IO::Write(stream, m_name);
    IO::Write(stream, m_isAsleep);
    IO::Write(stream, m_lowerStartName);
    IO::Write(stream, m_upperStartName);
    IO::Write(stream, m_lowerDefaultName);
    IO::Write(stream, m_upperDefaultName);
    int numStates = m_states.size();
    IO::Write(stream, numStates);
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        ((Node*)*i)->SaveWithLength(stream, errors);
    IO::Write(stream, m_unknown138);
    IO::Write(stream, m_unknown128);
    IO::Write(stream, m_unknown140);
    IO::Write(stream, m_unknown130);
    unsigned short numTriggers = m_triggers.GetCount();
    IO::Write(stream, numTriggers);
    {
        ObjectList<Trigger>::Iterator i(m_triggers);
        while (Trigger* trigger = i.Get())
        {
            ++i;
            ((Node*)trigger)->SaveWithLength(stream, errors);
        }
    }
    IO::Write(stream, m_lastTime);
    IO::Write(stream, m_time);
    IO::Write(stream, m_isImportant);
    IO::Write(stream, m_turn);
    IO::Write(stream, m_isStartDue);
    IO::Write(stream, m_isStartRunning);
    IO::Write(stream, m_isAsleep);
    IO::Write(stream, m_blockCount);
    IO::Write(stream, m_isLeader);
    SharedWString name(L"");
    Squad* squad = m_squad.LookUp();
    if (squad)
        name = *squad->GetName();
    IO::Write(stream, name);
    int numMembers = m_members.GetCount();
    IO::Write(stream, numMembers);
    for (int i = 0; i < numMembers; ++i)
    {
        name = *m_members.GetAt(i)->GetName();
        IO::Write(stream, name);
    }
}

// Looks up by name the members, the squad and the trigger objects of an AI after loading.
// FUNCTION: 005c9530 ?Vf3E@AI@gaia@@UAEXXZ
void AI::Vf3E()
{
    int numMembers = m_memberNames.size();
    for (int i = 0; i < numMembers; ++i)
    {
        AI* member = (AI*)g_namedObjects->Find(m_memberNames[i], true);
        AddMember(member);
    }
    if (!m_squadName.IsBlank())
    {
        Squad* squad = (Squad*)g_namedObjects->Find(m_squadName, true);
        SetSquad(squad);
    }
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        trigger->ResolveNames();
    }
}

// Prepares an AI step: begins the start behaviours if needed, prepares the behaviours and then all members.
// FUNCTION: 005c9610 ?PrepareStep@AI@gaia@@UAEXXZ
void AI::PrepareStep()
{
    AIInterface::PrepareStep();
    if (m_isStartDue)
        EnterStartStates();
    else if (m_isStartRunning)
        FinishStart();
    else if (IsActiveThisStep())
    {
        UpdateStateKnowledge();
        PrepareStates();
        if (m_hasScriptTarget && (m_forcedUpper || m_forcedLower))
        {
            m_scriptPlace = GetScriptPlace().position;
        }
    }
    if (Vf43())
    {
        ObjectList<Trigger>::Iterator i(m_triggers);
        while (Trigger* trigger = i.Get())
        {
            ++i;
            trigger->PrepareStep();
        }
    }
}

// Per-frame update of an AI: runs its behaviours and then all its members.
// FUNCTION: 005c9710 ?Update@AI@gaia@@UAE_NXZ
bool AI::Update()
{
    if (m_isRestartDue)
        Vf34();
    if (IsActiveThisStep())
    {
        m_isImportant = false;
        m_blackboard->RemoveExpired();
        ChooseStates();
    }
    if (Vf43())
    {
        ObjectList<Trigger>::Iterator i(m_triggers);
        while (Trigger* trigger = i.Get())
        {
            ++i;
            trigger->Update();
        }
    }
    return true;
}

// Finishes an AI step for the AI, its triggers and behaviours and counts the time it has run.
// FUNCTION: 005c97d0 ?FinishStep@AI@gaia@@UAEXXZ
void AI::FinishStep()
{
    AIInterface::FinishStep();
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        trigger->FinishStep();
    }
    FinishStates();
    m_time += GetStepTime();
    m_lastTime = g_gameClock->GetExactTime();
}

// Finds the state classes with the two given names (empty means none) and forces the AI character into them.
// FUNCTION: 005c9890 ?ForceStates@AI@gaia@@QAEXABVSharedWString@@0@Z
void AI::ForceStates(const SharedWString& lower, const SharedWString& upper)
{
    const ClassData* lowerClass = 0;
    const ClassData* upperClass = 0;
    if (!lower.IsBlank())
        lowerClass = State::s_class->FindRecursive(lower);
    if (!upper.IsBlank())
        upperClass = State::s_class->FindRecursive(upper);
    ForceStates(lowerClass, upperClass);
}

// Gives the AI a place to go to and an object that belongs to it; without a place it takes both back.
// FUNCTION: 005c98f0 ?SetScriptPlace@AI@gaia@@QAEXPBVScriptValue@2@PBV12@@Z
void AI::SetScriptPlace(const ScriptValue* target, const AI* object)
{
    m_scriptObject = object;
    m_hasScriptTarget = target != 0;
    if (target)
    {
        m_scriptTarget = *target;
        m_scriptPlace = GetScriptPlace().position;
    }
    else
    {
        m_scriptTarget.Clear();
        m_scriptPlace = GetNowhere();
    }
}

// Lets an AI and all its members handle their messages.
// FUNCTION: 005c99d0 ?HandleMessages@AI@gaia@@UAEXXZ
void AI::HandleMessages()
{
    AIInterface::HandleMessages();
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        trigger->HandleMessages();
    }
}

// The present states and the active triggers get the message first.
// FUNCTION: 005c9a40 ?DispatchMessage@AI@gaia@@UAEXPBVReceiverMessage@Adept@@@Z
void AI::DispatchMessage(const Adept::ReceiverMessage* message)
{
    State* lower = m_lower;
    State* upper = m_upper;
    if (lower)
        lower->DispatchMessage(message);
    if (upper)
        upper->DispatchMessage(message);
    ObjectList<Trigger>::Iterator i(m_activeTriggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        trigger->DispatchMessage(message);
    }
    AIInterface::DispatchMessage(message);
}

// Tells whether a character belongs to an AI group, if asked also to one of the groups in it.
// FUNCTION: 005c9ae0 ?Contains@AI@gaia@@UAE_NPAV12@_N@Z
bool AI::Contains(AI* member, bool isDeep)
{
    if (isDeep)
    {
        ObjectList<AI>::Iterator i(m_members);
        while (AI* group = i.Get())
        {
            ++i;
            if (group->Contains(member, false))
                return true;
        }
    }
    return m_members.Contains(member);
}

// Takes a state out of the list and clears its owner. The state is not deleted.
// FUNCTION: 005c9b70 ?RemoveState@AI@gaia@@UAEXPAVState@2@@Z
void AI::RemoveState(State* state)
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        if (*i == state)
        {
            m_states.erase(i);
            break;
        }
    }
    state->SetOwner(0);
}

// Puts all triggers and members of an AI back to their start.
// FUNCTION: 005c9be0 ?Vf34@AI@gaia@@UAEXXZ
void AI::Vf34()
{
    {
        ObjectList<Trigger>::Iterator i(m_triggers);
        while (Trigger* trigger = i.Get())
        {
            ++i;
            trigger->Vf34();
        }
    }
    {
        ObjectList<AI>::Iterator i(m_members);
        while (AI* member = i.Get())
        {
            ++i;
            member->Vf34();
        }
    }
    m_isRestartDue = false;
}

// Wakes an AI and all its members up, unless it is dead or switched off.
// FUNCTION: 005c9ca0 ?WakeUp@AI@gaia@@UAEXXZ
void AI::WakeUp()
{
    if (m_unknownB5)
        return;
    m_isAsleep = false;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        member->WakeUp();
    }
}

// Puts the AI and all its members to sleep. A sleeping AI does not think.
// FUNCTION: 005c9d10 ?Sleep@AI@gaia@@UAEXXZ
void AI::Sleep()
{
    m_isAsleep = true;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        member->Sleep();
    }
}

// Counts the living characters among all members, also those of the groups below this one.
// FUNCTION: 005c9d80 ?CountAlive@AI@gaia@@UAEHXZ
int AI::CountAlive()
{
    int count = 0;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        count += member->CountAlive();
    }
    return count;
}

// Counts the characters that an AI group should have when it is complete.
// FUNCTION: 005c9df0 ?CountPlanned@AI@gaia@@UAEHXZ
int AI::CountPlanned()
{
    int count = 0;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        count += member->CountPlanned();
    }
    return count;
}

// Returns the average health of the living characters of an AI group.
// FUNCTION: 005c9e60 ?GetAverageHealth@AI@gaia@@UAEMXZ
float AI::GetAverageHealth()
{
    float count = 0.0f;
    float health = 0.0f;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        health = member->GetProperty(0, 0) + health;
        count += member->CountAlive();
    }
    if (count != 0.0f)
        count = health / count;
    return count;
}

// Returns the health of all characters of an AI group together.
// FUNCTION: 005c9f40 ?GetTotalHealth@AI@gaia@@UAEMXZ
float AI::GetTotalHealth()
{
    float health = 0.0f;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        health += member->GetProperty(0, 0);
    }
    return health;
}

// Returns the greatest possible health of all characters of an AI group together.
// FUNCTION: 005c9fc0 ?GetTotalMaxHealth@AI@gaia@@UAEMXZ
float AI::GetTotalMaxHealth()
{
    float health = 0.0f;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        health += member->GetProperty(2, 0);
    }
    return health;
}

// Returns which share of the characters of an AI group is still alive.
// FUNCTION: 005ca040 ?GetShareAlive@AI@gaia@@QAEMXZ
float AI::GetShareAlive()
{
    float share = 0.0f;
    int numAlive = 0;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        numAlive += member->CountAlive();
        share += (float)member->CountPlanned();
    }
    if (share != 0.0f)
        share = (float)numAlive / share;
    return share;
}

// Returns how much health an AI group still has, as a share of its full health.
// FUNCTION: 005ca110 ?GetHealthShare@AI@gaia@@UAEMXZ
float AI::GetHealthShare()
{
    float maxHealth = 0.0f;
    float health = 0.0f;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        health += member->GetProperty(0, 0);
        maxHealth += member->GetProperty(2, 0);
    }
    if (maxHealth != 0.0f)
        maxHealth = health / maxHealth;
    return maxHealth;
}

// Adds up the health shares of the characters of an AI group.
// FUNCTION: 005ca1e0 ?GetTotalHealthShare@AI@gaia@@UAEMXZ
float AI::GetTotalHealthShare()
{
    float share = 0.0f;
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        share += member->GetProperty(1, 0);
    }
    return share;
}

// Tells whether anyone of an AI group is alive.
// FUNCTION: 005ca260 ?IsAnyoneAlive@AI@gaia@@UAE_NXZ
bool AI::IsAnyoneAlive()
{
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        if (member->IsAnyoneAlive())
            return true;
    }
    return false;
}

// Returns how many of an AI group are in a given state of mind, as a share.
// FUNCTION: 005ca2d0 ?GetMoodShare@AI@gaia@@UAEMH@Z
float AI::GetMoodShare(int mood)
{
    float sum = 0.0f;
    int count = m_members.GetCount();
    ObjectList<AI>::Iterator i(m_members);
    while (AI* member = i.Get())
    {
        ++i;
        sum += member->GetProperty(mood, 0);
    }
    if (count == 0)
        return 0.0f;
    return sum / count;
}

// Only AI objects with a name are in the table that it goes through.
// FUNCTION: 005cac20 ?ResetTurns@AI@gaia@@SAXXZ
void AI::ResetTurns()
{
    NamedObjectIterator i;
    i.Start(g_namedObjects);
    for (; !i.IsAtEnd(); ++i)
    {
        AI* object = (AI*)i.GetObject().LookUp();
        if (object && object->IsA(s_class))
            object->m_turn = 0;
    }
}

// Adds another AI to the members, unless it is one already.
// FUNCTION: 005caea0 ?AddMember@AI@gaia@@UAEXPAV12@@Z
void AI::AddMember(AI* member)
{
    if (!m_members.Contains(member))
        m_members += member;
}

// Adds a trigger to an AI, unless it is already there, and makes it active.
// FUNCTION: 005caed0 ?AddTrigger@AI@gaia@@QAEXPAVTrigger@2@@Z
void AI::AddTrigger(Trigger* trigger)
{
    if (!m_triggers.Contains(trigger))
    {
        m_triggers += trigger;
        m_activeTriggers += trigger;
        trigger->SetOwner(this);
    }
}

// Chooses the behaviours of an AI: the strongest wanted one for the upper and the lower body; the present one keeps a bonus that
// fades, and one forced by the script wins.
// FUNCTION: 005cb1f0 ?ChooseStates@AI@gaia@@UAEXXZ
void AI::ChooseStates()
{
    if (!m_states.size())
        return;
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
    {
        State* state = *i;
        if (state->GetControlMode() == 3)
            state->Update();
    }
    State* lower = m_lower;
    State* upper = m_upper;
    bool isUpperChosen = false;
    bool isLowerChosen = false;
    Desires lowerDesires, upperDesires;
    StateList lowerStates, upperStates;
    lowerDesires.reserve(20);
    upperDesires.reserve(20);
    lowerStates.reserve(20);
    upperStates.reserve(20);
    // The script has the first word.
    if (m_forcedLower)
    {
        if (m_forcedLower != m_lower)
            ChangeState(m_forcedLower, true);
        isLowerChosen = true;
        if (m_forcedLower->GetControlMode() == 2)
        {
            m_forcedUpper = 0;
            isUpperChosen = true;
        }
    }
    if (m_forcedUpper)
    {
        if (m_forcedUpper != m_upper)
            ChangeState(m_forcedUpper, true);
        isUpperChosen = true;
    }
    if (!isLowerChosen || !isUpperChosen)
    {
        lowerDesires.clear();
        upperDesires.clear();
        lowerStates.clear();
        upperStates.clear();
        // For ten seconds the present state gets a bonus that fades at the end, so that the AI does not waver.
        for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        {
            State* state = *i;
            double desire = state->GetDesire();
            if (desire <= 0.0)
                continue;
            desire *= state->GetPriority() * 2 + 1;
            Vf38();
            if (state->GetControlMode() == 0)
            {
                if (state == upper && m_upperTime + 10.0 > m_time && !m_forgetsBonus)
                {
                    double bonus = m_upperTime + 10.0 - m_time;
                    if (bonus > 2.0)
                        bonus = 2.0;
                    desire += bonus * desire;
                }
                upperDesires.push_back(desire);
                upperStates.push_back(state);
            }
            else if (state->GetControlMode() != 3)
            {
                if (state == lower && m_lowerTime + 10.0 > m_time && !m_forgetsBonus)
                {
                    double bonus = m_lowerTime + 10.0 - m_time;
                    if (bonus > 2.0)
                        bonus = 2.0;
                    desire += bonus * desire;
                }
                lowerDesires.push_back(desire);
                lowerStates.push_back(state);
            }
        }
        if (lowerDesires.size() && !isLowerChosen)
        {
            double best = 0.0;
            unsigned bestIndex = 0;
            isLowerChosen = true;
            for (unsigned i = 0; i < lowerDesires.size(); ++i)
            {
                if (lowerDesires[i] > best)
                {
                    best = lowerDesires[i];
                    bestIndex = i;
                }
            }
            State* state = lowerStates[bestIndex];
            if (state != lower)
            {
                ChangeState(state, false);
                lower = state;
            }
        }
        if (upperDesires.size() && (!lower || lower->GetControlMode() != 2) && !isUpperChosen)
        {
            isUpperChosen = true;
            double best = 0.0;
            unsigned bestIndex = 0;
            for (unsigned i = 0; i < upperDesires.size(); ++i)
            {
                if (upperDesires[i] > best)
                {
                    best = upperDesires[i];
                    bestIndex = i;
                }
            }
            State* state = upperStates[bestIndex];
            if (state != upper)
            {
                ChangeState(state, false);
                upper = state;
            }
        }
    }
    m_forgetsBonus = false;
    if (!isLowerChosen)
    {
        State* state = GetLowerDefaultState();
        if (state != lower)
            ChangeState(state, true);
    }
    if (!isUpperChosen)
    {
        State* state = GetUpperDefaultState();
        if (state != upper)
            ChangeState(state, true);
    }
    if (m_upper)
    {
        m_hasUpperRun = true;
        m_upper->Update();
    }
    if (m_lower)
    {
        m_hasLowerRun = true;
        m_lower->Update();
    }
}

// Adds a state at the end of the list and makes this AI its owner.
// FUNCTION: 005cb870 ?AddState@AI@gaia@@UAEXPAVState@2@@Z
void AI::AddState(State* state)
{
    m_states.push_back(state);
    state->SetOwner(this);
}

// Creates the common part of an AI with no behaviours and starting values.
// FUNCTION: 005cb8f0 ??0AI@gaia@@QAE@PAVClassData@@@Z
AI::AI(ClassData* classData) : AIInterface(classData)
{
    CreateBlackboard();
    m_isRestartDue = false;
    m_forcedLower = 0;
    m_forcedUpper = 0;
    m_hasScriptTarget = false;
    m_unknownB5 = false;
    m_isDead = false;
    m_turn = g_currentTurn;
    m_isAsleep = false;
    m_lowerStartName = L"";
    m_upperStartName = L"";
    m_lowerDefaultName = L"";
    m_upperDefaultName = L"";
    m_ownName = L"";
    m_name = L"";
    m_lastTime = g_gameClock->GetExactTime();
    m_time = 0.0;
    m_isStartDue = true;
    m_isStartRunning = false;
    m_isAsleep = false;
    m_unknown170 = false;
    m_unknown174 = 0;
    m_isImportant = false;
    m_forgetsBonus = false;
    m_isLeader = false;
    m_blockCount = 0;
    m_unknownAF = false;
    m_unknown160 = g_noResource;
    m_lowerDefault = 0;
    m_upperDefault = 0;
    m_upper = 0;
    m_lower = 0;
    m_unknown159 = true;
}

// Destroys the common part of an AI with its behaviours and triggers.
// FUNCTION: 005cbb30 ??1AI@gaia@@UAE@XZ
// FUNCTION: 005cbe00 ??_GAI@gaia@@UAEPAXI@Z
AI::~AI()
{
    for (States::iterator i = m_states.begin(); i != m_states.end(); ++i)
        (*i)->Release();
    m_states.clear();
    m_triggers.ReleaseAll();
    if (g_namedObjects)
        g_namedObjects->Remove(this);
    delete m_blackboard;
    m_members.ReleaseAll();
    StopListening();
}

// Loads the common part of an AI: names, behaviours, triggers and times.
// FUNCTION: 005cbe30 ?Load@AI@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AI::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AIInterface::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::Read(stream, m_ownName);
    IO::Read(stream, m_name);
    if (m_name.IsBlank())
        m_name = m_ownName;
    IO::Read(stream, m_isAsleep);
    IO::Read(stream, m_lowerStartName);
    IO::Read(stream, m_upperStartName);
    IO::Read(stream, m_lowerDefaultName);
    IO::Read(stream, m_upperDefaultName);
    int numStates;
    IO::Read(stream, numStates);
    for (int i = 0; i < numStates; ++i)
    {
        State* state = (State*)CreateFromStream(stream, errors, (HandlePool)4, State::s_class);
        AddState(state);
    }
    IO::Read(stream, m_unknown138);
    IO::Read(stream, m_unknown128);
    IO::Read(stream, m_unknown140);
    IO::Read(stream, m_unknown130);
    State* nullLower = (State*)State_nullLower::Create((HandlePool)4);
    AddState(nullLower);
    State* nullUpper = (State*)State_nullUpper::Create((HandlePool)4);
    AddState(nullUpper);
    if (m_lowerDefaultName.IsBlank())
        m_lowerDefaultName = L"gaia::State_nullLower";
    if (m_upperDefaultName.IsBlank())
        m_upperDefaultName = L"gaia::State_nullUpper";
    unsigned short numTriggers = 0;
    IO::Read(stream, numTriggers);
    for (int i = 0; i < numTriggers; ++i)
    {
        ErrorList triggerErrors;
        Trigger* trigger = (Trigger*)CreateFromStream(stream, &triggerErrors, (HandlePool)4, Trigger::s_class);
        if (triggerErrors.HasErrors())
        {
            triggerErrors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        AddTrigger(trigger);
    }
    IO::Read(stream, m_lastTime);
    IO::Read(stream, m_time);
    IO::Read(stream, m_isImportant);
    IO::Read(stream, m_turn);
    IO::Read(stream, m_isStartDue);
    IO::Read(stream, m_isStartRunning);
    IO::Read(stream, m_isAsleep);
    IO::Read(stream, m_blockCount);
    IO::Read(stream, m_isLeader);
    IO::Read(stream, m_squadName);
    {
        int numMembers;
        IO::Read(stream, numMembers);
        for (int i = 0; i < numMembers; ++i)
        {
            SharedWString name;
            IO::Read(stream, name);
            m_memberNames.push_back(name);
        }
    }
}
}
// INLINE: 005b62f0 ??Y?$ObjectList@VTrigger@gaia@@@@QAEAAV0@PBVTrigger@gaia@@@Z
// INLINE: 005c6660 ?size@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QBEIXZ
// INLINE: 005c66c0 ??A?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QBEABQAVState@gaia@@I@Z
// INLINE: 005c67b0 ?capacity@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QBEIXZ
// INLINE: 005c67d0 ?size@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QBEIXZ
// INLINE: 005c6850 ??0?$HeapAllocator@PAVState@gaia@@@@QAE@XZ
// INLINE: 005c68d0 ??0?$HeapAllocator@PAVState@gaia@@@@QAE@ABV0@@Z
// INLINE: 005c68e0 ??0?$HeapAllocator@N@@QAE@ABV0@@Z
// The largest number of entries that a vector of these can have.
// INLINE: 005c68f0 ?max_size@?$HeapAllocator@N@@QBEIXZ
// INLINE: 005c6900 ??0?$_Vector_val@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@IAE@V?$HeapAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c6940 ??0?$_Vector_const_iterator@NV?$HeapAllocator@N@@@std@@QAE@PAN@Z
// INLINE: 005c6980 ??0?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@QAE@PAN@Z
// INLINE: 005c6990 ??G?$_Vector_const_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005c69a0 ??8?$_Vector_const_iterator@NV?$HeapAllocator@N@@@std@@QBE_NABV01@@Z
// INLINE: 005c69e0 ??Y?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@QAEAAV01@H@Z
// INLINE: 005c6a00 ??Y?$_Vector_const_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005c6a20 ??$_Iter_random@PAPAVState@gaia@@PAPAV12@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVState@gaia@@0@Z
// INLINE: 005c6a30 ??$_Ptr_cat@PAPAVState@gaia@@PAPAV12@@std@@YA?AU_Scalar_ptr_iterator_tag@0@AAPAPAVState@gaia@@0@Z
// INLINE: 005c6a90 ??$_Destroy_range@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@YAXPAPAVState@gaia@@0AAV?$GaiaAllocator@PAVState@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 005c6ac0 ??$_Move_cat@PAPAVState@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVState@gaia@@@Z
// INLINE: 005c6ad0 ??$_Fill@PANN@std@@YAXPAN0ABN@Z
// INLINE: 005c6af0 ??$_Move_cat@PAN@std@@YA?AU_Undefined_move_tag@0@ABQAN@Z
// INLINE: 005c6b00 ??$_Copy_backward_opt@PAPAVState@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVState@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c6b30 ??$_Copy_backward_opt@PANPANUrandom_access_iterator_tag@std@@@std@@YAPANPAN00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c6b60 ??$_Iter_cat@PAPAVState@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVState@gaia@@@Z
// INLINE: 005c6b70 ??$_Iter_cat@PAN@std@@YA?AUrandom_access_iterator_tag@0@ABQAN@Z
// INLINE: 005c6b90 ??$_Ptr_cat@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@PAPAVState@gaia@@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAV?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@0@AAPAPAVState@gaia@@@Z
// INLINE: 005c6ba0 ??$_Fill_n@PAPAVState@gaia@@IPAV12@@std@@YAXPAPAVState@gaia@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c6bd0 ??$_Fill_n@PANIN@std@@YAXPANIABNU_Range_checked_iterator_tag@0@@Z
// INLINE: 005c6cf0 ??E?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@QAEAAV01@XZ
// INLINE: 005c6d00 ??D?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QBEAAPAVState@gaia@@XZ
// INLINE: 005c6d10 ??E?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAEAAV01@XZ
// INLINE: 005c7180 ?begin@?$vector@NV?$HeapAllocator@N@@@std@@QAE?AV?$_Vector_iterator@NV?$HeapAllocator@N@@@2@XZ
// INLINE: 005c7190 ?end@?$vector@NV?$HeapAllocator@N@@@std@@QAE?AV?$_Vector_iterator@NV?$HeapAllocator@N@@@2@XZ
// INLINE: 005c71f0 ?max_size@?$vector@NV?$HeapAllocator@N@@@std@@QBEIXZ
// INLINE: 005c7220 ?max_size@?$vector@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QBEIXZ
// INLINE: 005c7230 ??0?$GaiaAllocator@PAVState@gaia@@@@QAE@ABV0@@Z
// INLINE: 005c7320 ??0?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAE@PAPAVState@gaia@@@Z
// INLINE: 005c7330 ??G?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@QBEHABV?$_Vector_const_iterator@NV?$HeapAllocator@N@@@1@@Z
// INLINE: 005c7340 ??9?$_Vector_const_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QBE_NABV01@@Z
// INLINE: 005c7370 ??G?$_Vector_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@1@@Z
// INLINE: 005c7430 ??Y?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005c7450 ??$unchecked_copy@PANPAN@stdext@@YAPANPAN00@Z
// INLINE: 005c7490 ??$_Destroy_range@NV?$HeapAllocator@N@@@std@@YAXPAN0AAV?$HeapAllocator@N@@@Z
// INLINE: 005c74a0 ??$_Destroy_range@PAVState@gaia@@V?$HeapAllocator@PAVState@gaia@@@@@std@@YAXPAPAVState@gaia@@0AAV?$HeapAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c74f0 ??$_Move_backward_opt@PAPAVState@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVState@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c7520 ??$_Move_backward_opt@PANPANUrandom_access_iterator_tag@std@@U_Undefined_move_tag@2@@std@@YAPANPAN00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c75a0 ??$unchecked_uninitialized_copy@PAPAVState@gaia@@PAPAV12@V?$HeapAllocator@PAVState@gaia@@@@@stdext@@YAPAPAVState@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c75d0 ??$_Uninit_move@PANPANV?$HeapAllocator@N@@U_Undefined_move_tag@std@@@std@@YAPANPAN00AAV?$HeapAllocator@N@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c7600 ??$_Uninit_move@PAPAVState@gaia@@PAPAV12@V?$HeapAllocator@PAVState@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVState@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVState@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005c8170 ?begin@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@2@XZ
// INLINE: 005c8180 ?end@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@2@XZ
// INLINE: 005c8190 ?_Destroy@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEXPAPAVState@gaia@@0@Z
// INLINE: 005c81a0 ?_Tidy@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEXXZ
// INLINE: 005c8240 ?_Destroy@?$vector@NV?$HeapAllocator@N@@@std@@IAEXPAN0@Z
// INLINE: 005c8250 ?_Tidy@?$vector@NV?$HeapAllocator@N@@@std@@IAEXXZ
// INLINE: 005c8360 ??H?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005c8430 ??$_Unchecked_uninitialized_move@PAPAVState@gaia@@PAPAV12@V?$GaiaAllocator@PAVState@gaia@@@@@stdext@@YAPAPAVState@gaia@@PAPAV12@00AAV?$GaiaAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c8460 ??$_Unchecked_uninitialized_move@PANPANV?$HeapAllocator@N@@@stdext@@YAPANPAN00AAV?$HeapAllocator@N@@@Z
// INLINE: 005c8490 ??$_Unchecked_uninitialized_move@PAPAVState@gaia@@PAPAV12@V?$HeapAllocator@PAVState@gaia@@@@@stdext@@YAPAPAVState@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c8fc0 ??$unchecked_fill_n@PAPAVState@gaia@@IPAV12@@stdext@@YAXPAPAVState@gaia@@IABQAV12@@Z
// INLINE: 005c8ff0 ??$unchecked_fill_n@PANIN@stdext@@YAXPANIABN@Z
// INLINE: 005c90d0 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@PAPAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@stdext@@YAPAPAVState@gaia@@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@0PAPAV12@AAV?$GaiaAllocator@PAVState@gaia@@@@@Z
// INLINE: 005c9100 ??$unchecked_uninitialized_copy@V?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@PANV?$HeapAllocator@N@@@stdext@@YAPANV?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@0PANAAV?$HeapAllocator@N@@@Z
// INLINE: 005ca3e0 ??0?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAE@XZ
// INLINE: 005ca3f0 ?clear@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@QAEXXZ
// INLINE: 005ca430 ??$_Uninit_fill_n@PAPAVState@gaia@@IPAV12@V?$GaiaAllocator@PAVState@gaia@@@@@std@@YAXPAPAVState@gaia@@IABQAV12@AAV?$GaiaAllocator@PAVState@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ca460 ??$_Uninit_fill_n@PANINV?$HeapAllocator@N@@@std@@YAXPANIABNAAV?$HeapAllocator@N@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ca480 ??$_Uninit_fill_n@PAPAVState@gaia@@IPAV12@V?$HeapAllocator@PAVState@gaia@@@@@std@@YAXPAPAVState@gaia@@IABQAV12@AAV?$HeapAllocator@PAVState@gaia@@@@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ca570 ??$_Uninit_move@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@PAPAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@U_Undefined_move_tag@2@@std@@YAPAPAVState@gaia@@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@0@0PAPAV12@AAV?$GaiaAllocator@PAVState@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005ca590 ??$_Uninit_move@V?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@PANV?$HeapAllocator@N@@U_Undefined_move_tag@2@@std@@YAPANV?$_Vector_iterator@NV?$HeapAllocator@N@@@0@0PANAAV?$HeapAllocator@N@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005cabc0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@PAPAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@stdext@@YAPAPAVState@gaia@@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@0PAPAV12@AAV?$GaiaAllocator@PAVState@gaia@@@@@Z
// INLINE: 005cabf0 ??$_Unchecked_uninitialized_move@V?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@PANV?$HeapAllocator@N@@@stdext@@YAPANV?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@0PANAAV?$HeapAllocator@N@@@Z
// INLINE: 005cae40 ??$_Umove@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@@?$vector@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@std@@IAEPAPAVState@gaia@@V?$_Vector_iterator@PAVState@gaia@@V?$GaiaAllocator@PAVState@gaia@@@@@1@0PAPAV23@@Z
// INLINE: 005cae70 ??$_Umove@V?$_Vector_iterator@NV?$HeapAllocator@N@@@std@@@?$vector@NV?$HeapAllocator@N@@@std@@IAEPANV?$_Vector_iterator@NV?$HeapAllocator@N@@@1@0PAN@Z
