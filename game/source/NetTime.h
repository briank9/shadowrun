// The clock of the network library, in milliseconds.
#pragma once

#include "Bitstream.h"
#include "LiveApi.h"

namespace Netlib
{
class NetDuration
{
public:
    // INLINE: 0062fa80 ??0NetDuration@Netlib@@QAE@K@Z
    explicit NetDuration(unsigned long milliseconds) : m_value(milliseconds) {}

    unsigned long GetMilliseconds() const { return (unsigned long)m_value; }

    unsigned __int64 m_value;
};

// Takes 63 bits in a message, so that the highest one can say that the time is not set.
class NetTime : public bintOf<unsigned __int64, unsigned __int64, 63>
{
public:
    NetTime() {}
    explicit NetTime(unsigned long milliseconds) : bintOf<unsigned __int64, unsigned __int64, 63>(milliseconds) {}
    void SetNow() { m_value = timeGetTime(); }
    // INLINE: 00631650 ?Clear@NetTime@Netlib@@QAEXXZ
    void Clear() { m_value = GetUnset(); }
};

// Only right when less than 49 days are between the two.
NetDuration operator-(const NetTime& a, const NetTime& b);             // 0x00632880

NetTime GetNow();                                                      // 0x006325a0  since the computer was started
NetTime GetTimeSinceStartup();                                         // 0x006325c0  with the exact clock, since the library was started
NetTime GetSessionTime();                                              // 0x00632630  the same on all machines of a session

// Says for how long something holds.
struct Countdown
{
    NetTime       m_start;                                             // +0x00
    unsigned long m_time;                                              // +0x08  in milliseconds
};
}
