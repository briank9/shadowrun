// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Trigger.cpp - the name is ours, the exe does not give the original one away.
// Script action: switches a trigger on or off.
// The functions are at 0x005ab9c0-0x005abcb2 in the exe.
#include "Action_Trigger.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Trigger::s_class;

static unsigned short s_versions[2];                                   // 0x01279d30

// FUNCTION: 005ab9c0 ?UnregisterClass@Action_Trigger@gaia@@SAXXZ
void Action_Trigger::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005ab9e0 ??0Action_Trigger@gaia@@QAE@PAVClassData@@@Z
Action_Trigger::Action_Trigger(ClassData* classData) : Action(classData) { m_isActive = false; }

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 005aba20 ??1Action_Trigger@gaia@@UAE@XZ
// FUNCTION: 005aba80 ??_GAction_Trigger@gaia@@UAEPAXI@Z
Action_Trigger::~Action_Trigger() {}

// Creates a new mission script action that switches a trigger.
// FUNCTION: 005aba40 ?Create@Action_Trigger@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Trigger::Create(HandlePool pool) { return new (pool) Action_Trigger(s_class); }

// FUNCTION: 005abab0 ?RegisterClass@Action_Trigger@gaia@@SAXXZ
void Action_Trigger::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Trigger", Action::s_class, kClassGroupGaia, 6, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the mission script action that switches a trigger.
// FUNCTION: 005abbb0 ?Load@Action_Trigger@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Trigger::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_isActive);
}

// Saves the settings of the mission script action that switches a trigger.
// FUNCTION: 005abc00 ?Save@Action_Trigger@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Trigger::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_isActive);
}

// Mission script action that switches another trigger on or off.
// FUNCTION: 005abc30 ?Update@Action_Trigger@gaia@@UAE_NXZ
bool Action_Trigger::Update()
{
    if (Action::Update())
        return true;
    Trigger* trigger = (Trigger*)GetTarget();
    if (m_isActive && !trigger->IsActive())
        trigger->SetActive(m_isActive);
    else if (!m_isActive && trigger->IsActive())
        trigger->SetActive(false);
    m_isDone = true;
    return true;
}
}
