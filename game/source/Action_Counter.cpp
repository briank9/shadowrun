// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_Counter.cpp - the name is ours, the exe does not give the original one away.
// Script action: calculates with two values and stores the result.
// The functions are at 0x005ab460-0x005ab9b3 in the exe.
#include "Action_Counter.h"
#include "ErrorList.h"
#include "Stream.h"
#include "RandomNumber.h"

namespace gaia
{
Adept::ReceiverClassData* Action_Counter::s_class;

static unsigned short s_versions[2];                                   // 0x01279d28

// FUNCTION: 005ab4a0 ?UnregisterClass@Action_Counter@gaia@@SAXXZ
void Action_Counter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the mission script action that calculates with its standard values.
// FUNCTION: 005ab4c0 ??0Action_Counter@gaia@@QAE@PAVClassData@@@Z
Action_Counter::Action_Counter(ClassData* classData) : Action(classData) { m_operation = kNone; }

// Destroys the script action for counters with its three script values.
// FUNCTION: 005ab570 ??1Action_Counter@gaia@@UAE@XZ
// FUNCTION: 005ab670 ??_GAction_Counter@gaia@@UAEPAXI@Z
Action_Counter::~Action_Counter() {}

// Creates an object of its class: gets 224 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005ab640 ?Create@Action_Counter@gaia@@SAPAXW4HandlePool@@@Z
void* Action_Counter::Create(HandlePool pool) { return new (pool) Action_Counter(s_class); }

// Loads the settings of the mission script action that calculates.
// FUNCTION: 005ab6a0 ?Load@Action_Counter@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_Counter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_result);
        IO::Read(stream, m_first);
        IO::Read(stream, m_second);
        IO::Read(stream, m_operation);
    }
}

// Saves the settings of the mission script action that calculates.
// FUNCTION: 005ab710 ?Save@Action_Counter@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_Counter::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_result);
        IO::Write(stream, m_first);
        IO::Write(stream, m_second);
        IO::Write(stream, m_operation);
    }
}

// Mission script action that calculates with two values (set, add, subtract, multiply, divide or a random number) and stores the
// result.
// FUNCTION: 005ab770 ?Update@Action_Counter@gaia@@UAE_NXZ
bool Action_Counter::Update()
{
    if (Action::Update())
        return true;
    float first = 0.0f;
    float second = 0.0f;
    float result = 0.0f;
    first = m_first.GetNumber(GetOwner().Get());
    if (m_operation != kSet)
        second = m_second.GetNumber(GetOwner().Get());
    switch (m_operation)
    {
    case kSet:
        result = first;
        break;
    case kAdd:
        result = second + first;
        break;
    case kSubtract:
        result = first - second;
        break;
    case kRandom:
        // ORIGINAL BUG, probably: from "second" on, not between the two values.
        result = RandomFraction() * first + second;
        break;
    case kMultiply:
        result = second * first;
        break;
    case kDivide:
        if (second == 0.0f)
            result = 0.0f;
        else
            result = first / second;
        break;
    }
    m_result.SetNumber(result, GetOwner().Get());
    m_isDone = true;
    return true;
}

// FUNCTION: 005ab8c0 ?RegisterClass@Action_Counter@gaia@@SAXXZ
void Action_Counter::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"gaia::Action_Counter", Action::s_class, kClassGroupGaia, 9, 1, s_versions, Create, 0, 0);
}
}
