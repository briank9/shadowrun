// A range of whole numbers, from which one is picked by chance.
#pragma once

#include "RandomNumber.h"
#include "Stream.h"

struct IntRange
{
    IntRange() : m_low(0), m_high(0) {}

    // Never the highest one, unless both are the same.
    int GetRandom() const
    {
        int value = m_low;
        if (m_high != value)
            value = (int)(float)(RandomNumber() % (m_high - value) + value);
        return value;
    }

    int m_low;
    int m_high;
};

namespace IO
{
inline Stream* ReadValue(Stream* stream, IntRange& value) { return stream->ReadBytes(&value, sizeof(value)); }
Stream* WriteValue(Stream* stream, const IntRange& value);             // 0x0048fa80
}
