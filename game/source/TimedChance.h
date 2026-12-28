// A chance that is not asked for again before some time has passed. The name of the class comes from the notes.
#pragma once

#include "Stream.h"

class TimedChance
{
public:
    TimedChance() : m_chance(1.0f), m_interval(0.0f), m_lastTime(-999999.0f), m_result(false) {}

    // Whether it comes true. Until the time is over the answer stays the same.
    bool Roll(const float& time, float factor);                        // 0x00bc24f0
    // The same for a time with double precision.
    // INLINE: 005a4070 ?Roll@TimedChance@@QAE_NABNM@Z
    bool Roll(const double& time, float factor) { return Roll((float)time, factor); }

    void SetResult(float time, bool result)
    {
        m_result = result;
        m_lastTime = time;
    }
    void Set(float chance, float interval)
    {
        m_interval = interval;
        m_chance = chance;
    }

    void SetChance(float chance) { m_chance = chance; }
    void SetInterval(float interval) { m_interval = interval; }

private:
    float m_chance;                                                    // +0x00  from 0 to 1
    float m_interval;                                                  // +0x04
    float m_lastTime;                                                  // +0x08
    bool  m_result;                                                    // +0x0c
};

namespace IO
{
inline Stream* ReadValue(Stream* stream, TimedChance& value) { return stream->ReadBytes(&value, sizeof(value)); }
inline Stream* WriteValue(Stream* stream, const TimedChance& value) { return stream->WriteBytes(&value, sizeof(value)); }
}
