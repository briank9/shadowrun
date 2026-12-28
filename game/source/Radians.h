// An angle that starts at 0. The name is ours.
#pragma once

#include "Stream.h"

namespace sr
{
struct Radians
{
    Radians() : m_value(0.0f) {}
    Radians& operator=(float value) { m_value = value; return *this; }

    float m_value;
};
}

namespace IO
{
inline Stream* ReadValue(Stream* stream, sr::Radians& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const sr::Radians& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
