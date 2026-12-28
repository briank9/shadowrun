// An angle in the settings of an object; unlike Radians it has no value at first. All names are ours.
#pragma once

#include "Stream.h"

namespace sr
{
struct SettingsAngle
{
    SettingsAngle& operator=(float value) { m_value = value; return *this; }
    operator float() const { return m_value; }

    float m_value;
};
}

namespace IO
{
inline Stream* ReadValue(Stream* stream, sr::SettingsAngle& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const sr::SettingsAngle& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
