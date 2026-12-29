// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action.cpp - the name is ours, the exe does not give the original one away.
// The base class of everything that a script of a mission can do. The functions are at 0x005b21c0-0x005b2730 in the exe.
#include "Action.h"
#include "AI.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* Action::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f2c64c

// FUNCTION: 005b21c0 ?UnregisterClass@Action@gaia@@SAXXZ
void Action::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the basic part of a mission script action.
// FUNCTION: 005b21e0 ??0Action@gaia@@QAE@PAVClassData@@@Z
Action::Action(ClassData* classData) : AICoreObject(classData)
{
    m_isDone = false;
    m_isDoneAtStart = false;
    m_startTime = 0.0f;
}

// Destroys the base part of a script action with its script value.
// FUNCTION: 005b2260 ??1Action@gaia@@UAE@XZ
// FUNCTION: 005b22f0 ??_GAction@gaia@@UAEPAXI@Z
Action::~Action() {}

// The base class does nothing in a step; it only tells whether the action is over.
// FUNCTION: 005b22c0 ?Update@Action@gaia@@UAE_NXZ
bool Action::Update()
{
    AICoreObject::Update();
    return m_isDone;
}

// Sets the action back: it is over or not, as the mission file says for the start.
// FUNCTION: 005b22d0 ?Shutdown@Action@gaia@@UAEXXZ
void Action::Shutdown() { m_isDone = m_isDoneAtStart; }

// Nothing of its own, only the function of the base class.
// FUNCTION: 005b2320 ?PrepareStep@Action@gaia@@UAEXXZ
void Action::PrepareStep() { AICoreObject::PrepareStep(); }

// Collects the players and objects that a mission script action is for.
// FUNCTION: 005b2330 ?CollectObjects@Action@gaia@@IAEXAAV?$ObjectList@VEntity@Adept@@@@@Z
void Action::CollectObjects(ObjectList<Adept::Entity>& objects)
{
    if (m_target.GetKind(m_trigger->GetOwner().LookUp()) == kValueParameter)
    {
        m_target.CollectObjects(objects, m_trigger);
        return;
    }
    m_target.CollectObjects(objects, m_trigger->GetOwner().Get());
}

// Collects the characters that a mission script action is for.
// FUNCTION: 005b23d0 ?CollectCharacters@Action@gaia@@IAEXAAV?$ObjectList@VAI@gaia@@@@@Z
void Action::CollectCharacters(ObjectList<AI>& characters)
{
    if (m_target.GetKind(m_trigger->GetOwner().LookUp()) == kValueParameter)
    {
        m_target.CollectCharacters(characters, m_trigger);
        return;
    }
    m_target.CollectCharacters(characters, m_trigger->GetOwner().Get());
}

// Returns what kind of thing a mission script action is for, such as a character, a squad or a platoon.
// FUNCTION: 005b2470 ?GetTargetKind@Action@gaia@@IAE?AW4ScriptValueKind@2@XZ
ScriptValueKind Action::GetTargetKind() { return m_target.GetKind(m_trigger->GetOwner().LookUp()); }

// FUNCTION: 005b24d0 ?GetTarget@Action@gaia@@IAEPAVReceiver@Adept@@XZ
Adept::Receiver* Action::GetTarget()
{
    if (m_target.GetKind(m_trigger->GetOwner().LookUp()) == kValueParameter)
        return m_trigger->GetFirstCause();
    return m_target.GetObject(m_trigger->GetOwner().Get());
}

// FUNCTION: 005b2550 ?RegisterClass@Action@gaia@@SAXXZ
void Action::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action", AICoreObject::s_class, kClassGroupGaia, 1, 1, s_versions, 0, 0, 0);
}

// Saves the basic part of a mission script action.
// FUNCTION: 005b2640 ?Save@Action@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action::Save(IO::Stream* stream, ErrorList* errors)
{
    AICoreObject::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isDone);
        IO::Write(stream, m_target);
        IO::Write(stream, m_isDoneAtStart);
        IO::Write(stream, m_isDone);
        IO::Write(stream, m_startTime);
    }
}

// Loads the basic part of a mission script action: what it is for.
// FUNCTION: 005b26b0 ?Load@Action@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AICoreObject::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_isDone);
        IO::Read(stream, m_target);
        IO::Read(stream, m_isDoneAtStart);
        IO::Read(stream, m_isDone);
        IO::Read(stream, m_startTime);
    }
}
}
