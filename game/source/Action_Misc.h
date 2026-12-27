// Script action: various things, such as the end of the mission.
#pragma once

#include "Action.h"

namespace gaia
{
class Action_Misc : public Action
{
public:
    // What 1 and 2 were for is not known.
    enum Command { kNone = 0, kUnknown3 = 3, kUnknown4 = 4, kUnknown5 = 5 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Misc(ClassData* classData);
    virtual ~Action_Misc();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 005aab20 ?Vf3A@Action_Misc@gaia@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 005aab30 ?Vf3B@Action_Misc@gaia@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01279d14

private:
    Command       m_command;                                           // +0x58
    SharedWString m_text;                                              // +0x5c
};
}

// INLINE: 005aa9e0 ??$IsA@VAction_Misc@gaia@@@Receiver@Adept@@QBE_NXZ
// INSTANTIATE: template bool Adept::Receiver::IsA<gaia::Action_Misc>() const;

namespace IO
{
// INLINE: 005aa940 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_Misc@gaia@@@Z
inline Stream* ReadValue(Stream* stream, gaia::Action_Misc::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 005aa960 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_Misc@gaia@@@Z
inline Stream* WriteValue(Stream* stream, const gaia::Action_Misc::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 005aa9a0 ??$Read@W4Command@Action_Misc@gaia@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_Misc@gaia@@@Z
// INLINE: 005aa9c0 ??$Write@W4Command@Action_Misc@gaia@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_Misc@gaia@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<gaia::Action_Misc::Command>(IO::Stream*, gaia::Action_Misc::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<gaia::Action_Misc::Command>(IO::Stream*, const gaia::Action_Misc::Command&);
}
