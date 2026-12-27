// Script action: calculates with two values and stores the result.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Counter : public Action
{
public:
    enum Operation { kNone = 0, kSet = 1, kAdd = 2, kSubtract = 3, kRandom = 4, kMultiply = 5, kDivide = 6 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Counter(ClassData* classData);
    virtual ~Action_Counter();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005ab550 ?Vf3A@Action_Counter@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005ab560 ?Vf3B@Action_Counter@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d24

private:
    ScriptValue m_result;                                              // +0x58
    ScriptValue m_first;                                               // +0x84
    ScriptValue m_second;                                              // +0xb0
    Operation   m_operation;                                           // +0xdc
};
}

// INLINE: 005ab630 ??$IsA@VAction_Counter@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Counter>() const;

namespace IO
{
// INLINE: 005ab460 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Operation@Action_Counter@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Counter::Operation& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005ab480 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Operation@Action_Counter@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Counter::Operation& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005ab5f0 ??$Read@W4Operation@Action_Counter@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Operation@Action_Counter@gaia@@@Z
// INLINE: 005ab610 ??$Write@W4Operation@Action_Counter@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Operation@Action_Counter@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Counter::Operation>(IO::Stream*, gaia::Action_Counter::Operation&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Counter::Operation>(IO::Stream*, const gaia::Action_Counter::Operation&);
}
