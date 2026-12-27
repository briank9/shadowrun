// Script action: starts, stops or pauses a timer.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Timer : public Action
{
public:
    enum Command { kStart = 0, kStop = 1, kPause = 2, kContinue = 3, kRestart = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Timer(ClassData* classData);
    virtual ~Action_Timer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005abd90 ?Vf3A@Action_Timer@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005abda0 ?Vf3B@Action_Timer@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d34

private:
    ScriptValue m_timer;                                               // +0x58
    Command     m_command;                                             // +0x84
};
}

// INLINE: 005abe60 ??$IsA@VAction_Timer@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Timer>() const;

namespace IO
{
// INLINE: 005abcc0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_Timer@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Timer::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005abce0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_Timer@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Timer::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005abe10 ??$Read@W4Command@Action_Timer@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_Timer@gaia@@@Z
// INLINE: 005abe30 ??$Write@W4Command@Action_Timer@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_Timer@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Timer::Command>(IO::Stream*, gaia::Action_Timer::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Timer::Command>(IO::Stream*, const gaia::Action_Timer::Command&);
}
