// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// State_nullUpper.cpp - the name is ours, the exe does not give the original one away.
// The state of a character that leaves its view alone. The functions are at 0x00599f70-0x0059a193 in the exe.
#include "State_nullUpper.h"
#include "ErrorList.h"

namespace gaia
{
Adept::ReceiverClassData* State_nullUpper::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2aab0

// FUNCTION: 00599f70 ?UnregisterClass@State_nullUpper@gaia@@SAXXZ
void State_nullUpper::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the empty AI state for the upper half of the body.
// FUNCTION: 00599f90 ??0State_nullUpper@gaia@@QAE@PAVClassData@@@Z
State_nullUpper::State_nullUpper(ClassData* classData) : State(classData)
{
    m_controlMode = 0;
    m_priority = 0;
    m_unknown2C = 0.0f;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 00599fc0 ??1State_nullUpper@gaia@@UAE@XZ
// FUNCTION: 0059a030 ??_GState_nullUpper@gaia@@UAEPAXI@Z
State_nullUpper::~State_nullUpper() {}

// Creates the empty state for the upper body of a character, in which it does nothing.
// FUNCTION: 00599fe0 ?Create@State_nullUpper@gaia@@SAPAXW4HandlePool@@@Z
void* State_nullUpper::Create(HandlePool pool) { return new (pool) State_nullUpper(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0059a060 ?Load@State_nullUpper@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void State_nullUpper::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    State::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0059a090 ?Save@State_nullUpper@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void State_nullUpper::Save(IO::Stream* stream, ErrorList* errors) { State::Save(stream, errors); }

// FUNCTION: 0059a0a0 ?RegisterClass@State_nullUpper@gaia@@SAXXZ
void State_nullUpper::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::State_nullUpper", State::s_class, kClassGroupGaia, 66, 2, s_versions, Create, 0, 0);
}
}
