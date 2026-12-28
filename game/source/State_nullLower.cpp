// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_nullLower.cpp - the name is ours, the exe does not give the original one away.
// The state of a character that leaves its movement alone. The functions are at 0x00599d30-0x00599f63 in the exe.
#include "State_nullLower.h"
#include "ErrorList.h"

namespace gaia
{
Adept::ReceiverClassData* State_nullLower::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2a970

// FUNCTION: 00599d30 ?UnregisterClass@State_nullLower@gaia@@SAXXZ
void State_nullLower::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the empty AI state for the lower half of the body.
// FUNCTION: 00599d50 ??0State_nullLower@gaia@@QAE@PAVClassData@@@Z
State_nullLower::State_nullLower(ClassData* classData) : State(classData)
{
    m_controlMode = 1;
    m_priority = 0;
    m_unknown2C = 0.0f;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 00599d80 ??1State_nullLower@gaia@@UAE@XZ
// FUNCTION: 00599e00 ??_GState_nullLower@gaia@@UAEPAXI@Z
State_nullLower::~State_nullLower() {}

// Creates the empty state for the movement of a character, in which it does nothing.
// FUNCTION: 00599db0 ?Create@State_nullLower@gaia@@SAPAXW4HandlePool@@@Z
void* State_nullLower::Create(HandlePool pool) { return new (pool) State_nullLower(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 00599e30 ?Load@State_nullLower@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_nullLower::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00599e60 ?Save@State_nullLower@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_nullLower::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 00599e70 ?RegisterClass@State_nullLower@gaia@@SAXXZ
void State_nullLower::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::State_nullLower", State::s_class, kClassGroupGaia, 67, 2, s_versions, Create, 0, 0);
}
}
