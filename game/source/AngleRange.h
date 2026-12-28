// A range of angles in radians. It is laid out like a FloatRange, but the exe has a second function that writes it, so it is a type of
// its own. The name is ours.
#pragma once

#include "Stream.h"

struct AngleRange
{
    AngleRange() : m_low(0.0f), m_high(0.0f) {}
    AngleRange(float low, float high) : m_low(low), m_high(high) {}

    void Set(const float& low, const float& high)
    {
        m_low = low;
        m_high = high;
    }

    float m_low;
    float m_high;
};

namespace IO
{
inline Stream* ReadValue(Stream* stream, AngleRange& value) { return stream->ReadBytes(&value, sizeof(value)); }
Stream* WriteValue(Stream* stream, const AngleRange& value);           // 0x0048fa60
}
