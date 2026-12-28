// Script action: makes a character use a magic or stop it, or puts it on a quick slot.
#pragma once

#include "Action.h"

namespace sr
{
class Action_Magic : public gaia::Action
{
public:
    enum Kind { kNone = 0, kUse = 1, kStop = 2, kSetQuickSlot = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Magic(ClassData* classData);
    virtual ~Action_Magic();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 008264a0 ?Vf3A@Action_Magic@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 008264b0 ?Vf3B@Action_Magic@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x0195962c

private:
    Kind              m_kind;                                          // +0x58
    int               m_magic;                                         // +0x5c
    gaia::ScriptValue m_target;                                        // +0x60
    int               m_quickSlot;                                     // +0x8c  0 to 2, 3 takes the magic out of its slot
};
}

// INLINE: 00826510 ??$IsA@VAction_Magic@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Magic>() const;

namespace IO
{
// INLINE: 008263e0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Magic@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Magic::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00826400 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Magic@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Magic::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008264c0 ??$Read@W4Kind@Action_Magic@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Magic@sr@@@Z
// INLINE: 008264e0 ??$Write@W4Kind@Action_Magic@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Magic@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Magic::Kind>(IO::Stream*, sr::Action_Magic::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Magic::Kind>(IO::Stream*, const sr::Action_Magic::Kind&);
}
