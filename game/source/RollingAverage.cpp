// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// RollingAverage.cpp - sums and averages over the last seconds. All names are guesses.
// Range in the exe: 0x00669f50-0x0066a2dd. Not here yet: 0x0066a0a0 Update.
#include "RollingAverage.h"

namespace Netlib
{
// FUNCTION: 00669f50 ??1RollingAverage@Netlib@@QAE@XZ
RollingAverage::~RollingAverage() {}

// FUNCTION: 00669f60 ?HasValues@RollingAverage@Netlib@@QBE_NXZ
bool RollingAverage::HasValues() const { return m_count > 0; }

// The average value of what the slots hold, 0 without values.
// FUNCTION: 00669f70 ?GetAverage@RollingAverage@Netlib@@QBE_JXZ
__int64 RollingAverage::GetAverage() const
{
    int count = m_count;
    __int64 average = 0;
    if (count > 0)
        average = m_sum / count;
    return average;
}

// Resets the counters of a traffic measurement.
// FUNCTION: 00669fc0 ?Clear@RollingAverage@Netlib@@QAEXXZ
void RollingAverage::Clear()
{
    m_totalCount = 0;
    m_totalSum = 0;
    m_slotStart.Clear();
    MemorySet(&m_current, 0, sizeof(m_current));
    m_next = 0;
    MemorySet(m_slots, 0, sizeof(m_slots));
    MemorySet(&m_count, 0, sizeof(Slot));
    m_timeCovered = 0;
}

// Sets the period and starts again from nothing.
// FUNCTION: 0066a020 ?SetPeriod@RollingAverage@Netlib@@QAEXI@Z
void RollingAverage::SetPeriod(unsigned milliseconds)
{
    m_period = milliseconds;
    m_slotTime = milliseconds / kNumSlots;
    m_slowestFactor = (float)(1000.0 / (float)milliseconds);
    Clear();
}

// Prepares a traffic measurement for a given time span in milliseconds, in 20 steps, and clears its counters.
// FUNCTION: 0066a060 ?ChangePeriod@RollingAverage@Netlib@@QAEXI@Z
void RollingAverage::ChangePeriod(unsigned milliseconds)
{
    m_period = milliseconds;
    m_slotTime = milliseconds / kNumSlots;
    m_slowestFactor = (float)(1000.0 / (float)milliseconds);
    Clear();
}

// Creates a traffic measurement over 5000 milliseconds in 20 steps of 250.
// FUNCTION: 0066a230 ??0RollingAverage@Netlib@@QAE@XZ
RollingAverage::RollingAverage() : m_period(kDefaultPeriod), m_slotTime(kDefaultPeriod / kNumSlots), m_slowestFactor(1000.0f / kDefaultPeriod)
{
    Clear();
}

// Adds an amount to a traffic measurement: counts the packets and the sum, over all and in the present time slot.
// FUNCTION: 0066a270 ?Add@RollingAverage@Netlib@@QAEXH@Z
void RollingAverage::Add(int value)
{
    Update();
    ++m_totalCount;
    m_totalSum += value;
    ++m_current.m_count;
    m_current.m_sum += value;
}

// Returns the number of packets per second of a traffic measurement, after it has been brought up to date.
// FUNCTION: 0066a2a0 ?GetCountPerSecond@RollingAverage@Netlib@@QAEMXZ
float RollingAverage::GetCountPerSecond()
{
    Update();
    return m_count * m_factor;
}

// Returns the amount per second of a traffic measurement, after it has been brought up to date.
// FUNCTION: 0066a2c0 ?GetSumPerSecond@RollingAverage@Netlib@@QAEMXZ
float RollingAverage::GetSumPerSecond()
{
    Update();
    return m_sum * m_factor;
}
}
