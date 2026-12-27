// Script condition: compares two values.
#pragma once

#include "Condition.h"

namespace gaia
{
class Condition_Counter : public Condition
{
public:
    enum Comparison { kEqual, kGreater, kGreaterOrEqual, kLess, kLessOrEqual, kNotEqual, kHasChanged };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Condition_Counter(ClassData* classData);
    virtual ~Condition_Counter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005acdb0 ?SetActive@Condition_Counter@gaia@@UAEX_N@Z
    virtual void SetActive(bool isActive) { EnterInTrigger(isActive); }

    static Adept::ReceiverClassData* s_class;                          // 0x01279d44

private:
    float GetFirstValue();                                             // 0x005ace90
    float GetSecondValue();                                            // 0x005acef0
    void Compare();

    Comparison  m_comparison;                                          // +0x68
    float       m_lastValue;                                           // +0x6c
    ScriptValue m_first;                                               // +0x70
    ScriptValue m_second;                                              // +0x9c
};
}

// INLINE: 005ace20 ??$IsA@VCondition_Counter@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Condition_Counter>() const;

namespace IO
{
// INLINE: 005acc60 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Comparison@Condition_Counter@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Condition_Counter::Comparison& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005acc80 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Comparison@Condition_Counter@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Condition_Counter::Comparison& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005acde0 ??$Read@W4Comparison@Condition_Counter@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Comparison@Condition_Counter@gaia@@@Z
// INLINE: 005ace00 ??$Write@W4Comparison@Condition_Counter@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Comparison@Condition_Counter@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Condition_Counter::Comparison>(IO::Stream*, gaia::Condition_Counter::Comparison&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Condition_Counter::Comparison>(IO::Stream*, const gaia::Condition_Counter::Comparison&);
}
