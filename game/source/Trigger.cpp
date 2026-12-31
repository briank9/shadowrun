// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Trigger.cpp - the name is ours, the exe does not give the original one away.
// The triggers in the script of a mission and the list of them. The functions are at 0x005b4670-0x005b7d8a in the exe.
#include "Trigger.h"
#include "TriggerList.h"
#include "Action.h"
#include "AI.h"
#include "Condition.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "GameClock.h"
#include "NamedObjects.h"
#include "RandomFloat.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* Trigger::s_class;
NodeClassData* TriggerList::s_class;

static const unsigned short s_triggerVersions[] = { 0, 0 };            // 0x00f2c9a8
static const unsigned short s_triggerListVersions[] = { 0, 0 };        // 0x00f2c9ac

// FUNCTION: 005b4670 ?UnregisterClass@Trigger@gaia@@SAXXZ
void Trigger::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Puts a trigger of a mission script back to its start and switches it on when it is meant to be on from the beginning.
// FUNCTION: 005b46a0 ?Vf34@Trigger@gaia@@UAEXXZ
void Trigger::Vf34()
{
    bool wasActive = m_isActive;
    m_areActionsRunning = false;
    if (wasActive)
        SetActive(false);
    if (m_isActiveAtStart)
        SetActive(true);
}

// FUNCTION: 005b46d0 ?UnregisterClass@TriggerList@gaia@@SAXXZ
void TriggerList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Forgets which objects have set the trigger off.
// FUNCTION: 005b4b50 ?ForgetCauses@Trigger@gaia@@QAEXXZ
void Trigger::ForgetCauses() { m_causes.Clear(); }

// FUNCTION: 005b4b60 ?GetFirstCause@Trigger@gaia@@QAEPAVReceiver@Adept@@XZ
Adept::Receiver* Trigger::GetFirstCause()
{
    if (m_causes.GetCount())
        return m_causes.GetAt(0);
    return 0;
}

// Destroys a list of triggers and lets go of all its members.
// FUNCTION: 005b4b90 ??1TriggerList@gaia@@UAE@XZ
// FUNCTION: 005b5070 ??_GTriggerList@gaia@@UAEPAXI@Z
TriggerList::~TriggerList() { m_triggers.ReleaseAll(); }

// FUNCTION: 005b5010 ?GetActionIndex@Trigger@gaia@@IBEHPAVAction@2@@Z
int Trigger::GetActionIndex(Action* action) const
{
    int index = 0;
    for (Actions::const_iterator i = m_actions.begin(); i != m_actions.end(); ++i)
    {
        if (*i == action)
            break;
        ++index;
    }
    return index;
}

// FUNCTION: 005b5040 ?GetConditionIndex@Trigger@gaia@@IBEHPAVCondition@2@@Z
int Trigger::GetConditionIndex(Condition* condition) const
{
    int index = 0;
    for (Conditions::const_iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
    {
        if (*i == condition)
            break;
        ++index;
    }
    return index;
}

// Makes a text usable as a name in scripts: only letters, digits and underscores, and no digit in front.
// FUNCTION: 005b5310 ?MakeIdentifier@gaia@@YA?AVSharedWString@@ABV2@@Z
SharedWString MakeIdentifier(const SharedWString& text)
{
    SharedWString name(text);
    if (!name.IsBlank())
    {
        name.MakeOwnCopy();
        name.TrimEnd();
        wchar_t* p = name.GetBuffer();
        if (p)
        {
            while (*p)
            {
                wchar_t c = *p;
                if (!(c >= L'a' && c <= L'z') && !(c >= L'A' && c <= L'Z') && !(c >= L'0' && c <= L'9'))
                    *p = L'_';
                ++p;
            }
        }
        p = name.GetBuffer();
        if (p && *p >= L'0' && *p <= L'9')
            name = SharedWString(L"_") + name;
    }
    return name;
}

// Removes a condition from the list of watching conditions of a trigger.
// FUNCTION: 005b5440 ?RemoveActiveCondition@Trigger@gaia@@UAEXPAVCondition@2@@Z
void Trigger::RemoveActiveCondition(Condition* condition)
{
    for (Conditions::iterator i = m_activeConditions.begin(); i != m_activeConditions.end(); ++i)
    {
        if (*i == condition)
        {
            m_activeConditions.erase(i);
            return;
        }
    }
}

// Takes a condition out of the trigger. It is not deleted.
// FUNCTION: 005b5490 ?RemoveCondition@Trigger@gaia@@QAEXPAVCondition@2@@Z
void Trigger::RemoveCondition(Condition* condition)
{
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
    {
        if (*i == condition)
        {
            condition->SetTrigger(0);
            condition->SetAction(0);
            m_conditions.erase(i);
            break;
        }
    }
}

// Takes an action out of the trigger. It is not deleted. The trigger then begins with its first action again.
// FUNCTION: 005b5500 ?RemoveAction@Trigger@gaia@@QAEXPAVAction@2@@Z
void Trigger::RemoveAction(Action* action)
{
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
    {
        if (*i == action)
        {
            action->SetTrigger(0);
            m_actions.erase(i);
            m_currentAction = m_actions.begin();
            return;
        }
    }
}

// Switches a trigger off and puts all its conditions and actions back to their start.
// FUNCTION: 005b5580 ?Shutdown@Trigger@gaia@@UAEXXZ
void Trigger::Shutdown()
{
    m_areActionsRunning = false;
    m_nextTime = -1.0;
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        (*i)->Shutdown();
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
        (*i)->Shutdown();
}

// Lets all conditions and actions of a trigger handle their messages.
// FUNCTION: 005b55e0 ?HandleMessages@Trigger@gaia@@UAEXXZ
void Trigger::HandleMessages()
{
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        (*i)->HandleMessages();
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
        (*i)->HandleMessages();
}

// Prepares a step of a trigger: when it is on, all its conditions and actions prepare themselves.
// FUNCTION: 005b5640 ?PrepareStep@Trigger@gaia@@UAEXXZ
void Trigger::PrepareStep()
{
    AICoreObject::PrepareStep();
    if (m_isActive)
    {
        for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
            (*i)->PrepareStep();
        for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
            (*i)->PrepareStep();
    }
}

// Switches a trigger on or off with all its conditions and actions.
// FUNCTION: 005b56a0 ?SetActive@Trigger@gaia@@UAEX_N@Z
void Trigger::SetActive(bool isActive)
{
    m_isActive = isActive;
    if (isActive)
        DropMessages();
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
    {
        if (isActive)
            (*i)->DropMessages();
        (*i)->SetActive(isActive);
        if (isActive)
            (*i)->Shutdown();
    }
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
    {
        if (isActive)
            (*i)->DropMessages();
        (*i)->SetActive(isActive);
        if (isActive)
            (*i)->Shutdown();
    }
    m_areActionsRunning = false;
    m_nextTime = g_gameClock->GetExactTime();
}

// Saves a trigger with its conditions and actions.
// FUNCTION: 005b59a0 ?Save@Trigger@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Trigger::Save(IO::Stream* stream, ErrorList* errors)
{
    AICoreObject::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_scriptName);
    IO::WriteValue(stream, m_hasJustFired);
    IO::WriteValue(stream, m_firesNow);
    IO::WriteValue(stream, m_areActionsRunning);
    IO::WriteValue(stream, m_unknown28);
    IO::WriteValue(stream, m_isActive);
    IO::WriteValue(stream, m_runsActionsAtOnce);
    IO::WriteValue(stream, m_minimumPause);
    IO::WriteValue(stream, m_maximumPause);
    IO::WriteValue(stream, m_nextTime);
    IO::WriteValue(stream, m_isStartDue);
    IO::WriteValue(stream, m_firesOnlyOnce);
    int count = m_causes.GetCount();
    IO::WriteValue(stream, count);
    ObjectList<Adept::Receiver>::Iterator cause(m_causes);
    while (Adept::Receiver* object = cause.Get())
    {
        ++cause;
        if (object && object->GetName() && !object->GetName()->IsBlank())
            IO::WriteValue(stream, *object->GetName());
        else
            IO::WriteValue(stream, SharedWString(L""));
    }
    count = m_conditions.size();
    IO::WriteValue(stream, count);
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        ((Node*)*i)->SaveWithLength(stream, errors);
    int current = 0;
    count = m_actions.size();
    IO::WriteValue(stream, count);
    int number = 0;
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i, ++number)
    {
        ((Node*)*i)->SaveWithLength(stream, errors);
        if (i == m_currentAction)
            current = number;
    }
    IO::WriteValue(stream, current);
    count = m_activeConditions.size();
    IO::WriteValue(stream, count);
    for (Conditions::iterator i = m_activeConditions.begin(); i != m_activeConditions.end(); ++i)
        IO::WriteValue(stream, GetConditionIndex(*i));
    count = m_runningActions.size();
    IO::WriteValue(stream, count);
    for (Actions::iterator i = m_runningActions.begin(); i != m_runningActions.end(); ++i)
        IO::WriteValue(stream, GetActionIndex(*i));
}

// Finishes a step of a trigger: lets its running actions and its conditions finish.
// FUNCTION: 005b5d70 ?FinishStep@Trigger@gaia@@UAEXXZ
void Trigger::FinishStep()
{
    AICoreObject::FinishStep();
    for (Actions::iterator i = m_runningActions.begin(); i != m_runningActions.end(); ++i)
        (*i)->FinishStep();
    m_runningActions.clear();
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        (*i)->FinishStep();
}

// FUNCTION: 005b5e00 ?Save@TriggerList@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TriggerList::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    unsigned short count = m_triggers.GetCount();
    IO::WriteValue(stream, count);
    ObjectList<Trigger>::Iterator i(m_triggers);
    while (Trigger* trigger = i.Get())
    {
        ++i;
        ((Node*)trigger)->SaveWithLength(stream, errors);
    }
    if (errors->HasErrors())
    {
        errors->Print();
        if (Assert_Message(L"failed load, check spew log"))
            __debugbreak();
    }
}

// Adds an object to the ones that have set a trigger off.
// FUNCTION: 005b6420 ?AddCause@Trigger@gaia@@QAEXPBVReceiver@Adept@@@Z
void Trigger::AddCause(const Adept::Receiver* object) { m_causes += object; }

// Collects the objects that have set a trigger off.
// FUNCTION: 005b6470 ?CollectCauses@Trigger@gaia@@QAEXAAV?$ObjectList@VEntity@Adept@@@@@Z
void Trigger::CollectCauses(ObjectList<Adept::Entity>& objects)
{
    ObjectList<Adept::Receiver>::Iterator i(m_causes);
    while (Adept::Receiver* object = i.Get())
    {
        ++i;
        objects += (Adept::Entity*)object;
    }
}

// Collects the characters that have set a trigger off; for a player his character is taken.
// FUNCTION: 005b6510 ?CollectCauseCharacters@Trigger@gaia@@QAEXAAV?$ObjectList@VAI@gaia@@@@@Z
void Trigger::CollectCauseCharacters(ObjectList<AI>& characters)
{
    ObjectList<Adept::Receiver>::Iterator i(m_causes);
    while (Adept::Receiver* object = i.Get())
    {
        ++i;
        if (object->IsA(AI::s_class))
            characters += (AI*)object;
        else if (object->IsA(Adept::Entity::s_class))
        {
            AI* character = (AI*)((Adept::Entity*)object)->GetAI().LookUp();
            if (character)
                characters += character;
        }
    }
}

// FUNCTION: 005b6640 ??0TriggerList@gaia@@QAE@PAVClassData@@@Z
TriggerList::TriggerList(ClassData* classData) : Node(classData) {}

// FUNCTION: 005b66c0 ?Load@TriggerList@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TriggerList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, key, errors);
    if (errors->HasErrors())
        return;
    unsigned short count = 0;
    IO::ReadValue(stream, count);
    for (int i = 0; i < count; ++i)
    {
        ErrorList triggerErrors;
        Trigger* trigger = (Trigger*)CreateFromStream(stream, &triggerErrors, (HandlePool)4, Trigger::s_class);
        if (triggerErrors.HasErrors())
        {
            triggerErrors.Print();
            if (Assert_Message(L"failed load, check spew log"))
                __debugbreak();
        }
        m_triggers += trigger;
    }
}

// Looks up the objects of a trigger by their names and notes them.
// FUNCTION: 005b6a10 ?ResolveCauses@Trigger@gaia@@IAEXXZ
void Trigger::ResolveCauses()
{
    m_hasResolvedNames = true;
    m_causes.Clear();
    for (Names::iterator i = m_causeNames.begin(); i != m_causeNames.end(); ++i)
    {
        if (!i->IsBlank())
            m_causes += g_namedObjects->Find(*i, true);
    }
}

// Lets a trigger and all its conditions and actions look up their objects by name.
// FUNCTION: 005b6aa0 ?ResolveNames@Trigger@gaia@@UAEXXZ
void Trigger::ResolveNames()
{
    ResolveCauses();
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        (*i)->ResolveNames();
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
        (*i)->ResolveNames();
}

// Starts a trigger after loading: looks up its objects and switches it on or off as set.
// FUNCTION: 005b6b00 ?Start@Trigger@gaia@@UAEXXZ
void Trigger::Start()
{
    ResolveCauses();
    m_isStartDue = false;
    SetActive(m_isActive);
}

// Enters a condition in the active ones of a trigger, which are checked in every step.
// FUNCTION: 005b6b20 ?AddActiveCondition@Trigger@gaia@@UAEXPAVCondition@2@@Z
void Trigger::AddActiveCondition(Condition* condition)
{
    RemoveActiveCondition(condition);
    m_activeConditions.push_back(condition);
}

// Adds a condition at the end; one that is in the list already moves there.
// FUNCTION: 005b6b90 ?AddCondition@Trigger@gaia@@QAEXPAVCondition@2@@Z
void Trigger::AddCondition(Condition* condition)
{
    RemoveCondition(condition);
    m_conditions.push_back(condition);
    condition->SetTrigger(this);
}

// Adds an action to a trigger of a mission script and tells the action about it; takes it out first when it is in the list already.
// FUNCTION: 005b6c00 ?AddAction@Trigger@gaia@@QAEXPAVAction@2@@Z
void Trigger::AddAction(Action* action)
{
    RemoveAction(action);
    m_actions.push_back(action);
    m_currentAction = m_actions.begin();
    action->SetTrigger(this);
}

// From 0 to 1.
// FUNCTION: 005b6c80 ?Update@Trigger@gaia@@UAE_NXZ
bool Trigger::Update()
{
    AICoreObject::Update();
    if (m_isStartDue)
        Start();
    m_runningActions.clear();
    m_hasJustFired = false;
    if (!m_isActive)
        return true;
    if (m_nextTime >= 0.0 && m_nextTime <= g_gameClock->GetExactTime())
        Shutdown();
    if (!m_areActionsRunning)
    {
        Conditions::iterator i;
        for (i = m_activeConditions.begin(); i != m_activeConditions.end(); ++i)
            (*i)->Update();
        bool areAllMet = true;
        for (i = m_conditions.begin(); i != m_conditions.end(); ++i)
            areAllMet &= (*i)->IsMet();
        if (areAllMet && !m_areActionsRunning)
        {
            for (Actions::iterator action = m_actions.begin(); action != m_actions.end(); ++action)
                (*action)->Shutdown();
            m_areActionsRunning = true;
            m_hasJustFired = true;
        }
    }
    if (m_firesNow)
    {
        m_areActionsRunning = true;
        m_hasJustFired = true;
        m_firesNow = false;
    }
    double now;
    if (m_hasJustFired && m_runsActionsAtOnce)
    {
        for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
        {
            (*i)->Update();
            m_runningActions.push_back(*i);
        }
        now = g_gameClock->GetExactTime();
    }
    else
    {
        if (!m_areActionsRunning)
            return true;
        if (m_runsActionsAtOnce)
            return true;
        if (m_hasJustFired)
            m_currentAction = m_actions.begin();
        while (m_currentAction != m_actions.end())
        {
            m_runningActions.push_back(*m_currentAction);
            if (!(*m_currentAction)->Update())
                break;
            if (!m_isActive)
            {
                ++m_currentAction;
                break;
            }
            ++m_currentAction;
        }
        if (m_currentAction != m_actions.end())
            return true;
        if (!(m_nextTime < 0.0))
            goto done;
        now = g_gameClock->GetExactTime();
    }
    m_nextTime = (m_maximumPause - m_minimumPause) * RandomFloat() + m_minimumPause + now;
done:
    if (m_firesOnlyOnce)
        m_isActive = false;
    return true;
}

// Creates an object of the class gaia::TriggerList: gets 28 bytes and a handle, then runs the constructor with the class data; returns
// null when there is no memory.
// FUNCTION: 005b6f90 ?Create@TriggerList@gaia@@SAPAXW4HandlePool@@@Z
void* TriggerList::Create(HandlePool pool) { return new (pool) TriggerList(s_class); }

// Creates an empty trigger with its standard values.
// FUNCTION: 005b72d0 ??0Trigger@gaia@@QAE@PAVClassData@@@Z
Trigger::Trigger(ClassData* classData) : AICoreObject(classData)
{
    m_isActive = true;
    m_isStartDue = true;
    m_firesOnlyOnce = true;
    m_hasResolvedNames = false;
    m_areActionsRunning = false;
    m_unknown28 = -1.0;
    m_runsActionsAtOnce = false;
    m_minimumPause = 0.0f;
    m_maximumPause = 0.0f;
    m_nextTime = -1.0;
    m_hasJustFired = false;
    m_firesNow = false;
}

// Destroys a trigger with its conditions and actions.
// FUNCTION: 005b73e0 ??1Trigger@gaia@@UAE@XZ
// FUNCTION: 005b7770 ??_GTrigger@gaia@@UAEPAXI@Z
Trigger::~Trigger()
{
    for (Conditions::iterator i = m_conditions.begin(); i != m_conditions.end(); ++i)
        (*i)->Release();
    for (Actions::iterator i = m_actions.begin(); i != m_actions.end(); ++i)
        (*i)->Release();
    if (g_namedObjects)
        g_namedObjects->Remove(this);
}

// FUNCTION: 005b75f0 ?RegisterClass@TriggerList@gaia@@SAXXZ
void TriggerList::RegisterClass()
{
    s_class = new NodeClassData(L"gaia::TriggerList", Node::s_class, kClassGroupGaia, 14, 0, s_triggerListVersions, Create);
}

// Creates an object of its class: gets 192 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005b7740 ?Create@Trigger@gaia@@SAPAXW4HandlePool@@@Z
void* Trigger::Create(HandlePool pool) { return new (pool) Trigger(s_class); }

// FUNCTION: 005b7810 ?RegisterClass@Trigger@gaia@@SAXXZ
void Trigger::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Trigger", AICoreObject::s_class, kClassGroupGaia, 2, 0, s_triggerVersions, Create, 0, 0);
}

// Loads a trigger with its conditions, its actions and its times.
// FUNCTION: 005b7910 ?Load@Trigger@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Trigger::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AICoreObject::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_scriptName);
    m_name = m_scriptName;
    IO::ReadValue(stream, m_hasJustFired);
    IO::ReadValue(stream, m_firesNow);
    IO::ReadValue(stream, m_areActionsRunning);
    IO::ReadValue(stream, m_unknown28);
    IO::ReadValue(stream, m_isActive);
    m_isActiveAtStart = m_isActive;
    IO::ReadValue(stream, m_runsActionsAtOnce);
    IO::ReadValue(stream, m_minimumPause);
    IO::ReadValue(stream, m_maximumPause);
    IO::ReadValue(stream, m_nextTime);
    IO::ReadValue(stream, m_isStartDue);
    IO::ReadValue(stream, m_firesOnlyOnce);
    {
        SharedWString name;
        int numNames;
        IO::ReadValue(stream, numNames);
        for (int i = 0; i < numNames; ++i)
        {
            IO::ReadValue(stream, name);
            m_causeNames.push_back(name);
        }
    }
    int i, count;
    IO::ReadValue(stream, count);
    for (i = 0; i < count; ++i)
    {
        Condition* condition = (Condition*)CreateFromStream(stream, errors, (HandlePool)4, Condition::s_class);
        m_conditions.push_back(condition);
        condition->SetTrigger(this);
    }
    IO::ReadValue(stream, count);
    for (i = 0; i < count; ++i)
    {
        Action* action = (Action*)CreateFromStream(stream, errors, (HandlePool)4, Action::s_class);
        m_actions.push_back(action);
        action->SetTrigger(this);
    }
    IO::ReadValue(stream, count);
    m_currentAction = m_actions.begin();
    m_currentAction += count;
    IO::ReadValue(stream, count);
    for (i = 0; i < count; ++i)
    {
        int index;
        IO::ReadValue(stream, index);
        m_activeConditions.push_back(m_conditions[index]);
    }
    IO::ReadValue(stream, count);
    for (i = 0; i < count; ++i)
    {
        int index;
        IO::ReadValue(stream, index);
        m_runningActions.push_back(m_actions[index]);
    }
    if (g_namedObjects)
        g_namedObjects->Add(this);
}
}
// INLINE: 005b4d40 ?_Xlen@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@KAXXZ
// INLINE: 005b4db0 ?_Xlen@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@KAXXZ
// INLINE: 005b4f20 ??$fill@PAPAVCondition@gaia@@PAV12@@std@@YAXPAPAVCondition@gaia@@0ABQAV12@@Z
// Gets memory for entries of a vector of these; throws when there is none.
// INLINE: 005b51a0 ?allocate@?$HeapAllocator@VSharedWString@@@@QAEPAVSharedWString@@I@Z
// Gets memory for entries of a vector of these; throws when there is none.
// INLINE: 005b51f0 ?allocate@?$HeapAllocator@PAVCondition@gaia@@@@QAEPAPAVCondition@gaia@@I@Z
// INLINE: 005b5280 ??$_Unchecked_move_backward@PAPAVCondition@gaia@@PAPAV12@@stdext@@YAPAPAVCondition@gaia@@PAPAV12@00@Z
// INLINE: 005b5950 ??$_Uninit_copy@PAVSharedWString@@PAV1@V?$HeapAllocator@VSharedWString@@@@@std@@YAPAVSharedWString@@PAV1@00AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b5f40 ??$_Umove@PAPAVCondition@gaia@@@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@IAEPAPAVCondition@gaia@@PAPAV23@00@Z
// INLINE: 005b5f80 ??$_Uninit_fill_n@PAVSharedWString@@IV1@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@IABV1@AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b5fd0 ??$_Destroy_range@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@YAXPAVSharedWString@@0AAV?$HeapAllocator@VSharedWString@@@@U_Nonscalar_ptr_iterator_tag@0@@Z
// INLINE: 005b6090 ?_Ufill@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@IAEPAPAVCondition@gaia@@PAPAV34@IABQAV34@@Z
// INLINE: 005b60c0 ?_Insert_n@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@IAEXV?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@2@IABQAVCondition@gaia@@@Z
// INLINE: 005b6340 ?_Ufill@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEPAVSharedWString@@PAV3@IABV3@@Z
// INLINE: 005b69e0 ??$_Umove@PAVSharedWString@@@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEPAVSharedWString@@PAV2@00@Z
// INLINE: 005b7010 ?_Insert_n@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXV?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@IABVSharedWString@@@Z
// INLINE: 005b4760 ?GetRawText@ScriptValue@gaia@@QBEABVSharedWString@@XZ
// INLINE: 005b4780 ?capacity@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEIXZ
// INLINE: 005b47a0 ?size@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEIXZ
// INLINE: 005b47c0 ??0?$HeapAllocator@VSharedWString@@@@QAE@XZ
// INLINE: 005b47e0 ?capacity@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QBEIXZ
// INLINE: 005b4800 ??0?$HeapAllocator@PAVCondition@gaia@@@@QAE@XZ
// INLINE: 005b4820 ??0?$_Vector_const_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAE@XZ
// INLINE: 005b4830 ??D?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEABVSharedWString@@XZ
// INLINE: 005b4840 ??E?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEAAV01@XZ
// INLINE: 005b4850 ??8?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b48d0 ??G?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEHABV01@@Z
// INLINE: 005b48e0 ??G?$_Vector_const_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QBEHABV01@@Z
// INLINE: 005b4910 ??Y?$_Vector_const_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b4930 ??$_Iter_random@PAVSharedWString@@PAV1@@std@@YA?AUrandom_access_iterator_tag@0@ABQAVSharedWString@@0@Z
// INLINE: 005b4940 ??$_Ptr_cat@PAVSharedWString@@PAV1@@std@@YA?AU_Nonscalar_ptr_iterator_tag@0@AAPAVSharedWString@@0@Z
// INLINE: 005b4950 ??$_Copy_opt@PAPAVCondition@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVCondition@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b4990 ??$_Destroy_range@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@YAXPAPAVCondition@gaia@@0AAV?$HeapAllocator@PAVCondition@gaia@@@@U_Scalar_ptr_iterator_tag@0@@Z
// INLINE: 005b49b0 ??$_Fill@PAPAVCondition@gaia@@PAV12@@std@@YAXPAPAVCondition@gaia@@0ABQAV12@@Z
// INLINE: 005b49d0 ??$_Move_cat@PAPAVCondition@gaia@@@std@@YA?AU_Undefined_move_tag@0@ABQAPAVCondition@gaia@@@Z
// INLINE: 005b4a00 ??$_Copy_backward_opt@PAPAVCondition@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@@std@@YAPAPAVCondition@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Scalar_ptr_iterator_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b4a30 ??$_Iter_cat@PAPAVCondition@gaia@@@std@@YA?AUrandom_access_iterator_tag@0@ABQAPAVCondition@gaia@@@Z
// INLINE: 005b4a40 ??$_Fill_n@PAPAVCondition@gaia@@IPAV12@@std@@YAXPAPAVCondition@gaia@@IABQAV12@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b4c10 ?begin@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE?AV?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@XZ
// INLINE: 005b4c20 ?end@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE?AV?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@XZ
// INLINE: 005b4c30 ?begin@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@2@XZ
// INLINE: 005b4c40 ?end@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAE?AV?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@2@XZ
// INLINE: 005b4c50 ??0?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAE@XZ
// INLINE: 005b4c60 ??D?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEAAVSharedWString@@XZ
// INLINE: 005b4c70 ??C?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEPAVSharedWString@@XZ
// INLINE: 005b4c80 ??E?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEAAV01@XZ
// INLINE: 005b4c90 ??9?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE_NABV01@@Z
// INLINE: 005b4cf0 ??0?$_Vector_val@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAE@V?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 005b4d00 ??0?$_Vector_val@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@IAE@V?$HeapAllocator@PAVCondition@gaia@@@@@Z
// INLINE: 005b4d10 ??0?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE@PAVSharedWString@@@Z
// INLINE: 005b4e20 ??G?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBEHABV?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@1@@Z
// INLINE: 005b4e30 ??G?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QBEHABV?$_Vector_const_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@1@@Z
// INLINE: 005b4ee0 ??Y?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b4f00 ??Y?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAEAAV01@H@Z
// INLINE: 005b4f40 ??$_Move_backward_opt@PAPAVCondition@gaia@@PAPAV12@Urandom_access_iterator_tag@std@@U_Undefined_move_tag@4@@std@@YAPAPAVCondition@gaia@@PAPAV12@00Urandom_access_iterator_tag@0@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b4fd0 ??$_Uninit_move@PAPAVCondition@gaia@@PAPAV12@V?$HeapAllocator@PAVCondition@gaia@@@@U_Undefined_move_tag@std@@@std@@YAPAPAVCondition@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVCondition@gaia@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b50a0 ?begin@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE?AV?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@XZ
// INLINE: 005b50b0 ?end@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE?AV?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@2@XZ
// INLINE: 005b5170 ?_Tidy@?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@IAEXXZ
// INLINE: 005b5240 ??H?$_Vector_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QBE?AV01@H@Z
// INLINE: 005b5260 ??H?$_Vector_iterator@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QBE?AV01@H@Z
// INLINE: 005b52e0 ??$_Unchecked_uninitialized_move@PAPAVCondition@gaia@@PAPAV12@V?$HeapAllocator@PAVCondition@gaia@@@@@stdext@@YAPAPAVCondition@gaia@@PAPAV12@00AAV?$HeapAllocator@PAVCondition@gaia@@@@@Z
// INLINE: 005b58c0 ??$unchecked_fill_n@PAPAVCondition@gaia@@IPAV12@@stdext@@YAXPAPAVCondition@gaia@@IABQAV12@@Z
// INLINE: 005b5ee0 ??0?$vector@PAVCondition@gaia@@V?$HeapAllocator@PAVCondition@gaia@@@@@std@@QAE@XZ
// INLINE: 005b6020 ??$unchecked_uninitialized_copy@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@PAVSharedWString@@V?$HeapAllocator@VSharedWString@@@@@stdext@@YAPAVSharedWString@@V?$_Vector_const_iterator@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@0PAV1@AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 005b6280 ??$unchecked_uninitialized_copy@PAVSharedWString@@PAV1@V?$HeapAllocator@VSharedWString@@@@@stdext@@YAPAVSharedWString@@PAV1@00AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 005b62d0 ??$_Uninit_move@PAVSharedWString@@PAV1@V?$HeapAllocator@VSharedWString@@@@U_Undefined_move_tag@std@@@std@@YAPAVSharedWString@@PAV1@00AAV?$HeapAllocator@VSharedWString@@@@U_Undefined_move_tag@0@U_Range_checked_iterator_tag@0@@Z
// INLINE: 005b63f0 ??$_Unchecked_uninitialized_move@PAVSharedWString@@PAV1@V?$HeapAllocator@VSharedWString@@@@@stdext@@YAPAVSharedWString@@PAV1@00AAV?$HeapAllocator@VSharedWString@@@@@Z
// INLINE: 005b6990 ?_Tidy@?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@IAEXXZ
// INLINE: 005b6fc0 ??1?$vector@VSharedWString@@V?$HeapAllocator@VSharedWString@@@@@std@@QAE@XZ
