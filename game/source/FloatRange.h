// A range of numbers, for things that shall differ a little each time.
#pragma once

#include "RandomFloat.h"
#include "Stream.h"


// From 0 to 1.
inline float RandomFraction() { return (float)(RandomNumber() & 0xffffff) * g_randomFloatScale; }

// INLINE: 004b2600 ?RandomBetween@@YAMMM@Z
// INSTANTIATE: float (*useRandomBetween)(float, float) = RandomBetween;
inline float RandomBetween(float low, float high)
{
    float fraction = RandomFraction();
    const float& start = low;
    low = start + (high - start) * fraction;
    return low;
}

// The same once more. The exe has a copy of it, too, which other parts of the game use.
// INLINE: 004b2450 ?GetRandomFloat@@YAMMM@Z
// INSTANTIATE: float (*useGetRandomFloat)(float, float) = GetRandomFloat;
inline float GetRandomFloat(float low, float high)
{
    float fraction = RandomFraction();
    return (high - low) * fraction + low;
}

struct FloatRange
{
    // INLINE: 004b25a0 ??0FloatRange@@QAE@XZ
    FloatRange() : m_low(0.0f), m_high(0.0f) {}
    // INLINE: 004b25b0 ??0FloatRange@@QAE@MM@Z
    FloatRange(float low, float high) : m_low(low), m_high(high) {}
    // INLINE: 004b25d0 ??4FloatRange@@QAEAAU0@ABU0@@Z
    FloatRange& operator=(const FloatRange& other)
    {
        m_low = other.m_low;
        m_high = other.m_high;
        return *this;
    }

    float GetRandom() const { return GetRandomFloat(m_low, m_high); }

    float m_low;
    float m_high;
};

namespace IO
{
// INLINE: 004b2640 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUFloatRange@@@Z
inline Stream* ReadValue(Stream* stream, FloatRange& value) { return stream->ReadBytes(&value, sizeof(value)); }
Stream* WriteValue(Stream* stream, const FloatRange& value);           // 0x0048fa40
// The jump at 0x004b25f0 is IO::Write<FloatRange>; the list of functions leaves it out.
// INLINE: 004b2b10 ??$Read@UFloatRange@@@IO@@YAPAVStream@0@PAV10@AAUFloatRange@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<FloatRange>(IO::Stream*, FloatRange&);
}
