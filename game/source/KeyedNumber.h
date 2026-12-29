// Numbers in settings that cannot be found in memory by looking for their value: they are mixed with the number of the file that
// they come from. All names are ours.
#pragma once

#include "Stream.h"

namespace sr
{
class KeyedNumber
{
public:
    // INLINE: 007dd1c0 ??0KeyedNumber@sr@@QAE@XZ
    KeyedNumber() {}
    // INLINE: 007dd1d0 ??1KeyedNumber@sr@@QAE@XZ
    ~KeyedNumber() {}

    // INLINE: 007dd1e0 ?Set@KeyedNumber@sr@@QAEXII@Z
    void Set(unsigned value, unsigned key) { m_value = (~key & value) | (~value & key); }
    // For a value that is mixed already. The constructors of the settings also use it for plain numbers.
    void SetKeyed(unsigned value) { m_value = value; }
    __forceinline int Get(unsigned key) const { return (~key & m_value) | (~m_value & key); }

private:
    unsigned m_value;
};
}

namespace IO
{
// INLINE: 007dd2e0 ??$Read@VKeyedNumber@sr@@@IO@@YAPAVStream@0@PAV10@AAVKeyedNumber@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::KeyedNumber>(IO::Stream*, sr::KeyedNumber&);
// INLINE: 007dd300 ??$Write@VKeyedNumber@sr@@@IO@@YAPAVStream@0@PAV10@ABVKeyedNumber@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Write<sr::KeyedNumber>(IO::Stream*, const sr::KeyedNumber&);
// INLINE: 007dd200 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVKeyedNumber@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::KeyedNumber& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 007dd220 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVKeyedNumber@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::KeyedNumber& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
