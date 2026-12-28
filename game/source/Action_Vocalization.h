// Script action: makes a character say a line.
#pragma once

#include "Action.h"
#include "ResourceId.h"

namespace sr
{
class Action_Vocalization : public gaia::Action
{
public:
    enum Kind { kNone = 0, kSpeak = 1 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_Vocalization(ClassData* classData);
    virtual ~Action_Vocalization();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 008284c0 ?Vf3A@Action_Vocalization@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 008284d0 ?Vf3B@Action_Vocalization@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959634

private:
    Kind       m_kind;                                                 // +0x58
    ResourceId m_line;                                                 // +0x60
};
}

// INLINE: 00828520 ??$IsA@VAction_Vocalization@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_Vocalization>() const;

namespace IO
{
// INLINE: 00828450 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_Vocalization@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_Vocalization::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00828470 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_Vocalization@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_Vocalization::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008284e0 ??$Read@W4Kind@Action_Vocalization@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_Vocalization@sr@@@Z
// INLINE: 00828500 ??$Write@W4Kind@Action_Vocalization@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_Vocalization@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_Vocalization::Kind>(IO::Stream*, sr::Action_Vocalization::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_Vocalization::Kind>(IO::Stream*, const sr::Action_Vocalization::Kind&);
}
