// A range of numbers, for things that shall differ a little each time.
#pragma once

#include "RandomFloat.h"
#include "Stream.h"


// The exe has a copy of it, which other parts of the game use.
// INLINE: 004b2450 ?GetRandomFloat@@YAMMM@Z
// INSTANTIATE: float (*useGetRandomFloat)(float, float) = GetRandomFloat;
inline float GetRandomFloat(float low, float high)
{
    float fraction = RandomFloat();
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
    // 0 for the lower limit, 1 for the upper one.
    float Interpolate(float fraction) const { return (m_high - m_low) * fraction + m_low; }
    // The other way round: how far the value is on the way from the lower limit to the upper one.
    // INLINE: 00815870 ?GetFraction@FloatRange@@QBEMABM@Z
    float GetFraction(const float& value) const { return (value - m_low) / (m_high - m_low); }
    // The same, but never less than 0 or more than 1.
    float GetClampedFraction(const float& value) const;                // 0x007701c0
    // For limits that can be the wrong way round.
    const float& GetSmaller() const { return m_low < m_high ? m_low : m_high; }
    // INLINE: 0077c140 ?GetLarger@FloatRange@@QBEABMXZ
    const float& GetLarger() const { return m_low < m_high ? m_high : m_low; }
    // Works also when the limits are the wrong way round.
    bool Contains(const float& value) const;                           // 0x007a9850

    float m_low;
    float m_high;
};

// A random number between the two ends of a range.
// INLINE: 004b2600 ?RandomBetween@@YAMUFloatRange@@@Z
// INSTANTIATE: float (*useRandomBetween)(FloatRange) = RandomBetween;
inline float RandomBetween(FloatRange range)
{
    float fraction = RandomFloat();
    return range.m_low + (range.m_high - range.m_low) * fraction;
}

namespace IO
{
// INLINE: 004b2640 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAUFloatRange@@@Z
inline Stream* ReadValue(Stream* stream, FloatRange& value) { return stream->ReadBytes(&value, sizeof(value)); }
Stream* WriteValue(Stream* stream, const FloatRange& value);           // 0x0048fa40
// The jump at 0x004b25f0 is IO::Write<FloatRange>; the list of functions leaves it out.
// INLINE: 004b2b10 ??$Read@UFloatRange@@@IO@@YAPAVStream@0@PAV10@AAUFloatRange@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<FloatRange>(IO::Stream*, FloatRange&);
}
