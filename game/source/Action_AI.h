// Script action: wakes AI characters up, puts them to sleep, or takes the control over them away from the AI.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_AI : public Action
{
public:
    enum Command { kNone = 0, kWakeUp = 1, kSleep = 2, kBlock = 3, kUnblock = 4 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_AI(ClassData* classData);
    virtual ~Action_AI();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 005aa5a0 ?Vf3A@Action_AI@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005aa5b0 ?Vf3B@Action_AI@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d0c

private:
    Command m_command;                                                 // +0x58
};
}

// INLINE: 005aa610 ??$IsA@VAction_AI@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_AI>() const;

namespace IO
{
// INLINE: 005aa520 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_AI@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_AI::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005aa540 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_AI@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_AI::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005aa5d0 ??$Read@W4Command@Action_AI@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_AI@gaia@@@Z
// INLINE: 005aa5f0 ??$Write@W4Command@Action_AI@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_AI@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_AI::Command>(IO::Stream*, gaia::Action_AI::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_AI::Command>(IO::Stream*, const gaia::Action_AI::Command&);
}
