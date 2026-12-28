// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Encounter.cpp - the name is ours, the exe does not give the original one away.
// Script action: wakes up AI characters, puts them to sleep, creates or removes them.
// The functions are at 0x005a8e10-0x005a93be in the exe.
#include "Action_Encounter.h"
#include "ErrorList.h"
#include "Stream.h"
#include "AIGroups.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Encounter::s_class;

static unsigned short s_versions[2];                                   // 0x01279cf0

// FUNCTION: 005a8e60 ?UnregisterClass@Action_Encounter@gaia@@SAXXZ
void Action_Encounter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005a8e80 ??0Action_Encounter@gaia@@QAE@PAVClassData@@@Z
Action_Encounter::Action_Encounter(ClassData* classData) : Action(classData) { m_order = kNone; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 005a8f10 ??1Action_Encounter@gaia@@UAE@XZ
// FUNCTION: 005a8fc0 ??_GAction_Encounter@gaia@@UAEPAXI@Z
Action_Encounter::~Action_Encounter() {}

// Sets the action back, so that it can run again.
// FUNCTION: 005a8f20 ?Shutdown@Action_Encounter@gaia@@UAEXXZ
void Action_Encounter::Shutdown()
{
    m_isStarted = false;
    Action::Shutdown();
}

// Creates a new mission script action for whole groups of AI characters.
// FUNCTION: 005a8f80 ?Create@Action_Encounter@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Encounter::Create(HandlePool pool) { return new (pool) Action_Encounter(s_class); }

// Lets the squads create their characters.
// FUNCTION: 005a8ff0 ?MarkSquads@Action_Encounter@gaia@@AAEXXZ
void Action_Encounter::MarkSquads()
{
    Adept::Receiver* target = GetTarget();
    switch (GetTargetKind())
    {
    case kValueEncounter:
        ((Encounter*)target)->MarkSquads();
        break;
    case kValuePlatoon:
        ((Platoon*)target)->MarkSquads();
        break;
    case kValueSquad:
        ((Squad*)target)->MarkSquads();
        break;
    }
}

// Passes the order 0 of an encounter action on to its target: an encounter, a platoon or a squad.
// FUNCTION: 005a9030 ?RemoveMembers@Action_Encounter@gaia@@AAEXXZ
void Action_Encounter::RemoveMembers()
{
    Adept::Receiver* target = GetTarget();
    switch (GetTargetKind())
    {
    case kValueEncounter:
        ((Encounter*)target)->PassScriptOrder(false);
        break;
    case kValuePlatoon:
        ((Platoon*)target)->PassScriptOrder(false);
        break;
    case kValueSquad:
        ((Squad*)target)->PassScriptOrder(false);
        break;
    }
}

// Passes the order 1 of an encounter action on to its target: an encounter, a platoon or a squad.
// FUNCTION: 005a9080 ?KillMembers@Action_Encounter@gaia@@AAEXXZ
void Action_Encounter::KillMembers()
{
    Adept::Receiver* target = GetTarget();
    switch (GetTargetKind())
    {
    case kValueSquad:
        ((Squad*)target)->PassScriptOrder(true);
        break;
    case kValuePlatoon:
        ((Platoon*)target)->PassScriptOrder(true);
        break;
    case kValueEncounter:
        ((Encounter*)target)->PassScriptOrder(true);
        break;
    }
}

// Wakes up an encounter, a platoon or a squad for a mission script.
// FUNCTION: 005a90d0 ?WakeUpGroup@Action_Encounter@gaia@@AAE_NXZ
bool Action_Encounter::WakeUpGroup()
{
    Adept::Receiver* target = GetTarget();
    switch (GetTargetKind())
    {
    case kValueEncounter:
        ((Encounter*)target)->WakeUp();
        break;
    case kValuePlatoon:
        ((Platoon*)target)->WakeUp();
        break;
    case kValueSquad:
        ((Squad*)target)->WakeUp();
        break;
    }
    return true;
}

// Puts an encounter, a platoon or a squad to sleep for a mission script.
// FUNCTION: 005a9110 ?PutGroupToSleep@Action_Encounter@gaia@@AAE_NXZ
bool Action_Encounter::PutGroupToSleep()
{
    Adept::Receiver* target = GetTarget();
    switch (GetTargetKind())
    {
    case kValueEncounter:
        ((Encounter*)target)->Sleep();
        break;
    case kValuePlatoon:
        ((Platoon*)target)->Sleep();
        break;
    case kValueSquad:
        ((Squad*)target)->Sleep();
        break;
    }
    return true;
}

// The orders that remove characters wait for the end of the step. Every order is over one step after it was given.
// FUNCTION: 005a9150 ?FinishStep@Action_Encounter@gaia@@UAEXXZ
void Action_Encounter::FinishStep()
{
    AICoreObject::FinishStep();
    if (!m_isDone)
    {
        switch (m_order)
        {
        case kKill:
            if (!m_isStarted)
                KillMembers();
            else
                m_isDone = true;
            m_isStarted = true;
            break;
        case kRemove:
            if (!m_isStarted)
                RemoveMembers();
            else
                m_isDone = true;
            m_isStarted = true;
            break;
        }
    }
}

// Mission script action for a group of AI characters: lets it appear, wakes it up or puts it to sleep.
// FUNCTION: 005a91a0 ?Update@Action_Encounter@gaia@@UAE_NXZ
bool Action_Encounter::Update()
{
    if (Action::Update())
        return true;
    switch (m_order)
    {
    case kCreate:
        if (!m_isStarted)
            MarkSquads();
        else
            m_isDone = true;
        m_isStarted = true;
        break;
    case kWakeUp:
        if (!m_isStarted)
            WakeUpGroup();
        else
            m_isDone = true;
        m_isStarted = true;
        break;
    case kSleep:
        if (!m_isStarted)
            PutGroupToSleep();
        else
            m_isDone = true;
        m_isStarted = true;
        break;
    }
    return m_isDone;
}

// FUNCTION: 005a9220 ?RegisterClass@Action_Encounter@gaia@@SAXXZ
void Action_Encounter::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Encounter", Action::s_class, kClassGroupGaia, 64, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the mission script action for whole groups of AI characters.
// FUNCTION: 005a9320 ?Load@Action_Encounter@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Encounter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_order);
        IO::Read(stream, m_isStarted);
    }
}

// Saves the settings of the mission script action for whole groups of AI characters.
// FUNCTION: 005a9380 ?Save@Action_Encounter@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Encounter::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_order);
        IO::Write(stream, m_isStarted);
    }
}
}
