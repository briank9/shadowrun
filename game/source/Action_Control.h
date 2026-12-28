// Script action: allows or blocks one kind of action for the character of a player.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Control : public gaia::Action
{
public:
    // The number of a bit in Biped; the names of the actions are not known.
    enum Action { kFirstAction = 0 };
    // Only in files of versions before 3.
    enum OldKind { kOldNone = 0 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Control(ClassData* classData);
    virtual ~Action_Control();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 0082cbc0 ?Vf3A@Action_Control@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 0082cbd0 ?Vf3B@Action_Control@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959660

private:
    bool   m_isAllowed;                                                // +0x58
    Action m_action;                                                   // +0x5c
};
}

// INLINE: 0082cc50 ??$IsA@VAction_Control@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Control>() const;

namespace IO
{
// INLINE: 0082cb10 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Action@Action_Control@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Control::Action& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082cb50 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Action@Action_Control@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Control::Action& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 0082cb30 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4OldKind@Action_Control@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Control::OldKind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 0082cbf0 ??$Read@W4Action@Action_Control@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Action@Action_Control@sr@@@Z
// INLINE: 0082cc30 ??$Write@W4Action@Action_Control@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Action@Action_Control@sr@@@Z
// INLINE: 0082cc10 ??$Read@W4OldKind@Action_Control@sr@@@IO@@YAPAVStream@0@PAV10@AAW4OldKind@Action_Control@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Control::Action>(IO::Stream*, sr::Action_Control::Action&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Control::Action>(IO::Stream*, const sr::Action_Control::Action&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Control::OldKind>(IO::Stream*, sr::Action_Control::OldKind&);
}
