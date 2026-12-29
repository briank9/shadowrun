// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Condition_Counter.cpp - the name is ours, the exe does not give the original one away.
// Script condition: compares two values.
// The functions are at 0x005acc60-0x005ad2eb in the exe.
#include "Condition_Counter.h"
#include "ErrorList.h"

namespace gaia
{
Adept::ReceiverClassData* Condition_Counter::s_class;

static unsigned short s_versions[2];                                   // 0x01279d48

// FUNCTION: 005acca0 ?UnregisterClass@Condition_Counter@gaia@@SAXXZ
void Condition_Counter::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the script condition that compares a counter, with two empty script values.
// FUNCTION: 005accc0 ??0Condition_Counter@gaia@@QAE@PAVClassData@@@Z
Condition_Counter::Condition_Counter(ClassData* classData) : Condition(classData) { m_lastValue = 0.0f; }

// Destroys the script condition that compares a counter.
// FUNCTION: 005acd40 ??1Condition_Counter@gaia@@UAE@XZ
// FUNCTION: 005ace60 ??_GCondition_Counter@gaia@@UAEPAXI@Z
Condition_Counter::~Condition_Counter() {}

// Creates an object of its class: gets 200 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 005ace30 ?Create@Condition_Counter@gaia@@SAPAXW4HandlePool@@@Z
void* Condition_Counter::Create(HandlePool pool) { return new (pool) Condition_Counter(s_class); }

// FUNCTION: 005ace90 ?GetFirstValue@Condition_Counter@gaia@@AAEMXZ
float Condition_Counter::GetFirstValue() { return m_first.GetNumber(m_trigger->GetOwner().LookUp()); }

// FUNCTION: 005acef0 ?GetSecondValue@Condition_Counter@gaia@@AAEMXZ
float Condition_Counter::GetSecondValue() { return m_second.GetNumber(m_trigger->GetOwner().LookUp()); }

// Mission script condition: compares two values (equal, greater, smaller, different) or tells whether one has changed.
// FUNCTION: 005acf60 ?Compare@Condition_Counter@gaia@@AAEXXZ
void Condition_Counter::Compare()
{
    switch (m_comparison)
    {
    case kEqual:
        m_isMet = GetFirstValue() == GetSecondValue();
        break;
    case kGreater:
        m_isMet = GetFirstValue() > GetSecondValue();
        break;
    case kGreaterOrEqual:
        m_isMet = GetFirstValue() >= GetSecondValue();
        break;
    case kLess:
        m_isMet = GetFirstValue() < GetSecondValue();
        break;
    case kLessOrEqual:
        m_isMet = GetFirstValue() <= GetSecondValue();
        break;
    case kNotEqual:
        m_isMet = GetFirstValue() != GetSecondValue();
        break;
    case kHasChanged:
    {
        float value = GetFirstValue();
        m_isMet = value != m_lastValue;
        m_lastValue = value;
        break;
    }
    }
}

// Compares the values in every step and returns whether the condition is met.
// FUNCTION: 005ad0f0 ?Update@Condition_Counter@gaia@@UAE_NXZ
bool Condition_Counter::Update()
{
    if (!Condition::Update())
        return false;
    Compare();
    return m_isMet;
}

// FUNCTION: 005ad110 ?RegisterClass@Condition_Counter@gaia@@SAXXZ
void Condition_Counter::RegisterClass()
{
    s_class =
        new Adept::ReceiverClassData(L"gaia::Condition_Counter", Condition::s_class, kClassGroupGaia, 12, 1, s_versions, Create, 0, 0);
}

// Loads the settings of the mission script condition that compares two values.
// FUNCTION: 005ad210 ?Load@Condition_Counter@gaia@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Condition_Counter::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Condition::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_first);
        IO::Read(stream, m_comparison);
        IO::Read(stream, m_second);
        IO::Read(stream, m_lastValue);
    }
}

// Saves the settings of the mission script condition that compares two values.
// FUNCTION: 005ad290 ?Save@Condition_Counter@gaia@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Condition_Counter::Save(IO::Stream* stream, ErrorList* errors)
{
    Condition::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_first);
        IO::Write(stream, m_comparison);
        IO::Write(stream, m_second);
        IO::Write(stream, m_lastValue);
    }
}
}
