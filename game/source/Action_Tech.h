// Script action: switches a tech of a character on or off, or puts it on a quick slot.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Tech : public gaia::Action
{
public:
    enum Kind { kNone = 0, kSwitchOn = 1, kSwitchOff = 2, kSetQuickSlot = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Tech(ClassData* classData);
    virtual ~Action_Tech();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 008255a0 ?Vf3A@Action_Tech@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 008255b0 ?Vf3B@Action_Tech@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959624

private:
    Kind m_kind;                                                       // +0x58
    int  m_tech;                                                       // +0x5c
    int  m_quickSlot;                                                  // +0x60  0 to 2, 3 takes the tech out of its slot
};
}

// INLINE: 00825610 ??$IsA@VAction_Tech@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Tech>() const;

namespace IO
{
// INLINE: 00825520 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Tech@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Tech::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00825540 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Tech@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Tech::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008255d0 ??$Read@W4Kind@Action_Tech@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Tech@sr@@@Z
// INLINE: 008255f0 ??$Write@W4Kind@Action_Tech@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Tech@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Tech::Kind>(IO::Stream*, sr::Action_Tech::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Tech::Kind>(IO::Stream*, const sr::Action_Tech::Kind&);
}
