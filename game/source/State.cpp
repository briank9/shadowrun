// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State.cpp - the name is ours, the exe does not give the original one away.
// The base class of all behaviours of an AI. The functions are at 0x005b7d90-0x005b8220 in the exe.
#include "State.h"
#include "ErrorList.h"
#include "Stream.h"

namespace gaia
{
Adept::ReceiverClassData* State::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f2cb30

// FUNCTION: 005b7d90 ?UnregisterClass@State@gaia@@SAXXZ
void State::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Runs the version of the base class, which does nothing useful here, and always returns 1.
// FUNCTION: 005b7db0 ?Update@State@gaia@@UAE_NXZ
bool State::Update()
{
    AICoreObject::Update();
    return true;
}

// Nothing of its own, only the function of the base class.
// FUNCTION: 005b7dc0 ?FinishStep@State@gaia@@UAEXXZ
void State::FinishStep() { AICoreObject::FinishStep(); }

// Sets the state back; clears a flag that the shooting states look at.
// FUNCTION: 005b7dd0 ?Shutdown@State@gaia@@UAEXXZ
void State::Shutdown() { m_unknown3C = false; }

// The AI has chosen this state: it is active from now on.
// FUNCTION: 005b7de0 ?Enter@State@gaia@@UAEXXZ
void State::Enter() { m_isActive = true; }

// The AI has chosen another state.
// FUNCTION: 005b7df0 ?Leave@State@gaia@@UAEXXZ
void State::Leave()
{
    m_isActive = false;
    m_unknown3C = false;
}

// FUNCTION: 005b7e20 ?RegisterClass@State@gaia@@SAXXZ
void State::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::State", AICoreObject::s_class, kClassGroupGaia, 7, 2, s_versions, 0, 0, 0);
}

// Creates the basic part of an AI behaviour with its standard values.
// FUNCTION: 005b7f20 ??0State@gaia@@QAE@PAVClassData@@@Z
State::State(ClassData* classData) : AICoreObject(classData)
{
    if (m_name.IsBlank())
        m_name = GetClassName();
    m_owner = 0;
    m_unknown2C = 1000.0f;
    m_isActive = false;
    m_desireFactor = 1.0f;
    m_controlMode = 2;
    m_priority = 0;
    m_unknown3C = false;
}

// Destroys the basic part of an AI behaviour with its name.
// FUNCTION: 005b8010 ??1State@gaia@@UAE@XZ
// FUNCTION: 005b8130 ?SetOwner@State@gaia@@UAEXPBVAI@2@@Z
void State::SetOwner(const AI* owner)
{
    if (m_owner.LookUp())
        Shutdown();
    m_owner = owner;
}

// Destroys the basic part of an AI behaviour and frees its memory if asked to.
// FUNCTION: 005b81c0 ??_GState@gaia@@UAEPAXI@Z
State::~State() {}

// FUNCTION: 005b8050 ?Load@State@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AICoreObject::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_name);
        if (!key.IsFromVersion(2))
        {
            int unused;
            IO::Read(stream, unused);
        }
        if (key.IsFromVersion(1))
            IO::Read(stream, m_desireFactor);
        if (m_name.IsBlank())
            m_name = GetClassName();
    }
}

// FUNCTION: 005b80f0 ?Save@State@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State::Save(IO::Stream* stream, ErrorList* errors)
{
    AICoreObject::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_name);
        IO::Write(stream, m_desireFactor);
    }
}

// Adds the name of the state and a fixed text to a text for the debug display.
// FUNCTION: 005b81a0 ?GetDebugText@State@gaia@@UAEXAAVSharedWString@@_N@Z
void State::GetDebugText(SharedWString& text, bool showsStates)
{
    text += m_name.GetText();
    text += L"\n";
}
}
