// Script action: had to do with files. It does nothing in the finished game; its settings are still loaded and saved.
#pragma once

#include "Action.h"

namespace sr
{
class Action_File : public gaia::Action
{
public:
    // What the numbers stood for is not known.
    enum Unknown58 { kUnknown58Default = 0 };
    enum Unknown5C { kUnknown5CDefault = 10 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_File(ClassData* classData);
    virtual ~Action_File();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 00828950 ?Vf3A@Action_File@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 00828960 ?Vf3B@Action_File@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x0195963c

private:
    Unknown58 m_unknown58;                                             // +0x58
    Unknown5C m_unknown5C;                                             // +0x5c
};
}

// INLINE: 00828a20 ??$IsA@VAction_File@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_File>() const;

namespace IO
{
// INLINE: 00828880 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Unknown58@Action_File@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_File::Unknown58& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 008288a0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Unknown58@Action_File@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_File::Unknown58& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008288c0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Unknown5C@Action_File@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_File::Unknown5C& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 008288e0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Unknown5C@Action_File@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_File::Unknown5C& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 008289a0 ??$Read@W4Unknown58@Action_File@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Unknown58@Action_File@sr@@@Z
// INLINE: 008289e0 ??$Write@W4Unknown58@Action_File@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Unknown58@Action_File@sr@@@Z
// INLINE: 008289c0 ??$Read@W4Unknown5C@Action_File@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Unknown5C@Action_File@sr@@@Z
// INLINE: 00828a00 ??$Write@W4Unknown5C@Action_File@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Unknown5C@Action_File@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_File::Unknown58>(IO::Stream*, sr::Action_File::Unknown58&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_File::Unknown58>(IO::Stream*, const sr::Action_File::Unknown58&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_File::Unknown5C>(IO::Stream*, sr::Action_File::Unknown5C&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_File::Unknown5C>(IO::Stream*, const sr::Action_File::Unknown5C&);
}
