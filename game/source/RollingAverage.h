// Sums and averages over the last seconds. The name is a guess.
#pragma once

#include "NetMath.h"

namespace Netlib
{
// Counts how often something happened and adds up its values, for ever and for the last seconds. The network library uses it for the
// packets and bytes of a connection, and for the average of something that is measured again and again.
class RollingAverage
{
public:
    enum { kNumSlots = 20, kDefaultPeriod = 5000 };

    RollingAverage();                                                  // 0x0066a230
    ~RollingAverage();                                                 // 0x00669f50  empty
    bool HasValues() const;                                            // 0x00669f60
    __int64 GetAverage() const;                                        // 0x00669f70
    void Clear();                                                      // 0x00669fc0
    // For how long a value counts. The second function does the same.
    void SetPeriod(unsigned milliseconds);                             // 0x0066a020
    void ChangePeriod(unsigned milliseconds);                          // 0x0066a060
    void Add(int value);                                               // 0x0066a270
    // How often in a second, and how much in a second.
    float GetCountPerSecond();                                         // 0x0066a2a0
    float GetSumPerSecond();                                           // 0x0066a2c0

    // For how long there have been values already, at most the period.
    // INLINE: 0066b180 ?GetTimeCovered@RollingAverage@Netlib@@QBEHXZ
    int GetTimeCovered() const { return m_timeCovered; }

private:
    // The period is cut into 20 slots; each keeps what came in its time.
    struct Slot
    {
        int     m_count;
        __int64 m_sum;
    };

    void Update();                                                     // 0x0066a0a0  gives up the slots that are too old

    unsigned __int64 m_totalCount;                                     // +0x000
    __int64          m_totalSum;                                       // +0x008
    NetTime          m_slotStart;                                      // +0x010
    Slot             m_current;                                        // +0x018
    unsigned         m_period;                                         // +0x028  in milliseconds
    unsigned         m_slotTime;                                       // +0x02c
    float            m_slowestFactor;                                  // +0x030  for a whole period
    int              m_next;                                           // +0x034
    Slot             m_slots[kNumSlots];                               // +0x038
    int              m_count;                                          // +0x178  in the slots
    __int64          m_sum;                                            // +0x180
    unsigned         m_timeCovered;                                    // +0x188  how much of the period has passed already
    float            m_factor;                                         // +0x18c  from the slots to one second
};
}
