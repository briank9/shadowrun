// Script action: makes training bots behave in a given way or go to a place.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Training : public gaia::Action
{
public:
    enum Command { kForceStatesAndPlace = 1, kEndAll = 2, kForceStates = 3, kFreeStates = 4, kSetPlace = 5, kForgetPlace = 6 };
    // What the upper body does. Number 7 has no name.
    enum UpperState { kUpperNone = 0, kUpperAim = 1, kUpperAMGrenade = 2, kUpperFire = 3, kUpperGhost = 4, kUpperGrenade = 5,
        kUpperMelee = 6, kUpperSmartlink = 8, kUpperLook = 9, kUpperStateMelee = 10, kUpperGust = 11 };
    enum LowerState { kLowerNone = 0, kLowerResurrection = 1, kLowerMoveTo = 2, kLowerTree = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Training(ClassData* classData);
    virtual ~Action_Training();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Update();
    // INLINE: 00824760 ?Vf3A@Action_Training@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 00824770 ?Vf3B@Action_Training@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x0195961c

private:
    // The name of the class of a state; empty for unknown numbers.
    void GetUpperStateName(UpperState state, SharedWString& name);
    void GetLowerStateName(LowerState state, SharedWString& name);

    Command           m_command;                                       // +0x58
    gaia::ScriptValue m_place;                                         // +0x5c
    UpperState        m_upperState;                                    // +0x88
    LowerState        m_lowerState;                                    // +0x8c
};
}

// INLINE: 008249b0 ??$IsA@VAction_Training@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Training>() const;

namespace IO
{
// INLINE: 00824620 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Command@Action_Training@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Training::Command& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00824640 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Command@Action_Training@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Training::Command& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00824660 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4UpperState@Action_Training@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Training::UpperState& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00824680 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4UpperState@Action_Training@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Training::UpperState& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008246a0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4LowerState@Action_Training@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Training::LowerState& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 008246c0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4LowerState@Action_Training@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Training::LowerState& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008248e0 ??$Read@W4Command@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Command@Action_Training@sr@@@Z
// INLINE: 00824940 ??$Write@W4Command@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Command@Action_Training@sr@@@Z
// INLINE: 00824900 ??$Read@W4UpperState@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@AAW4UpperState@Action_Training@sr@@@Z
// INLINE: 00824960 ??$Write@W4UpperState@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@ABW4UpperState@Action_Training@sr@@@Z
// INLINE: 00824920 ??$Read@W4LowerState@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@AAW4LowerState@Action_Training@sr@@@Z
// INLINE: 00824980 ??$Write@W4LowerState@Action_Training@sr@@@IO@@YAPAVStream@0@PAV10@ABW4LowerState@Action_Training@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Training::Command>(IO::Stream*, sr::Action_Training::Command&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Training::Command>(IO::Stream*, const sr::Action_Training::Command&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Training::UpperState>(IO::Stream*, sr::Action_Training::UpperState&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Training::UpperState>(IO::Stream*, const sr::Action_Training::UpperState&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Training::LowerState>(IO::Stream*, sr::Action_Training::LowerState&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Training::LowerState>(IO::Stream*, const sr::Action_Training::LowerState&);
}
