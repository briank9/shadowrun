// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition.cpp - the name is ours, the exe does not give the original one away.
// The base class of everything that a script of a mission can wait for. The functions are at 0x005b2730-0x005b2c90 in the exe.
#include "Condition.h"
#include "AI.h"
#include "ErrorList.h"
#include "GameClock.h"
#include "ResourceManager.h"

namespace gaia
{
Adept::ReceiverClassData* Condition::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f2c760

// FUNCTION: 005b2730 ?UnregisterClass@Condition@gaia@@SAXXZ
void Condition::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs the version of the base class, which does nothing useful here, and always returns 1.
// FUNCTION: 005b2750 ?Update@Condition@gaia@@UAE_NXZ
bool Condition::Update()
{
    AICoreObject::Update();
    return true;
}

// FUNCTION: 005b2770 ?IsCheckDue@Condition@gaia@@QBEHXZ
int Condition::IsCheckDue() const
{
    double next = m_checkInterval + m_lastCheckTime;
    if (g_gameClock->GetExactTime() > next)
        return 1;
    return 0;
}

// Collects the players and objects that a mission script condition is about.
// FUNCTION: 005b27b0 ?CollectObjects@Condition@gaia@@IAEXAAV?$ObjectList@VEntity@Adept@@@@@Z
void Condition::CollectObjects(ObjectList<Adept::Entity>& objects) { m_target.CollectObjects(objects, m_trigger->GetOwner().LookUp()); }

// Collects the characters that a mission script condition is about.
// FUNCTION: 005b2810 ?CollectCharacters@Condition@gaia@@IAEXAAV?$ObjectList@VAI@gaia@@@@@Z
void Condition::CollectCharacters(ObjectList<AI>& characters) { m_target.CollectCharacters(characters, m_trigger->GetOwner().LookUp()); }

// FUNCTION: 005b2870 ?GetTarget@Condition@gaia@@IAEPAVEntity@Adept@@XZ
Adept::Entity* Condition::GetTarget() { return (Adept::Entity*)m_target.GetObject(m_trigger->GetOwner().LookUp()); }

// Returns what kind of thing a mission script condition is about.
// FUNCTION: 005b28d0 ?GetTargetKind@Condition@gaia@@IAE?AW4ScriptValueKind@2@XZ
ScriptValueKind Condition::GetTargetKind() { return m_target.GetKind(m_trigger->GetOwner().LookUp()); }

// FUNCTION: 005b2930 ?RegisterClass@Condition@gaia@@SAXXZ
void Condition::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Condition", AICoreObject::s_class, kClassGroupGaia, 3, 1, s_versions, 0, 0, 0);
}

// Creates the basic part of a mission script condition.
// FUNCTION: 005b2a30 ??0Condition@gaia@@QAE@PAVClassData@@@Z
Condition::Condition(ClassData* classData) : AICoreObject(classData)
{
    m_checkInterval = 0.0f;
    m_isMet = false;
    m_lastCheckTime = 0.0;
    m_isMetAtStart = false;
    m_trigger = 0;
    m_action = 0;
}

// Destroys the basic part of a mission script condition.
// FUNCTION: 005b2ac0 ??1Condition@gaia@@UAE@XZ
// FUNCTION: 005b2c60 ??_GCondition@gaia@@UAEPAXI@Z
Condition::~Condition() {}

// Loads the basic part of a mission script condition: what it is about.
// FUNCTION: 005b2b50 ?Load@Condition@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AICoreObject::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_isMet);
        IO::Read(stream, m_checkInterval);
        IO::Read(stream, m_lastCheckTime);
        IO::Read(stream, m_isMetAtStart);
        IO::Read(stream, m_target);
        if (!g_resourceManager->IsLoadingSavedGame())
            m_isMet = m_isMetAtStart;
    }
}

// Saves the basic part of a mission script condition.
// FUNCTION: 005b2bf0 ?Save@Condition@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition::Save(IO::Stream* stream, ErrorList* errors)
{
    AICoreObject::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_isMet);
        IO::Write(stream, m_checkInterval);
        IO::Write(stream, m_lastCheckTime);
        IO::Write(stream, m_isMetAtStart);
        IO::Write(stream, m_target);
    }
}
}
