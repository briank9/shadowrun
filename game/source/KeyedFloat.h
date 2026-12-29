// The same as KeyedNumber for numbers with a fraction.
#pragma once

#include "Stream.h"

namespace sr
{
class KeyedFloat
{
public:
    void Set(float value, unsigned key)
    {
        unsigned bits = *(const unsigned*)&value;
        m_value = (~bits & key) | (~key & bits);
    }
    void SetKeyed(const float& value) { m_value = *(const unsigned*)&value; }
    __forceinline float Get(unsigned key) const
    {
        unsigned bits = (~key & m_value) | (~m_value & key);
        return *(const float*)&bits;
    }

private:
    unsigned m_value;
};
}

namespace IO
{
// INSTANTIATE: template IO::Stream* IO::Read<sr::KeyedFloat>(IO::Stream*, sr::KeyedFloat&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::KeyedFloat>(IO::Stream*, const sr::KeyedFloat&);
// INLINE: 007e3bc0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVKeyedFloat@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::KeyedFloat& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 007e3be0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVKeyedFloat@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::KeyedFloat& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
