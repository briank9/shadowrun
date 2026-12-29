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
    NetDuration() {}

    unsigned long GetMilliseconds() const { return (unsigned long)m_value; }

    unsigned __int64 m_value;
};

// Takes 63 bits in a message, so that the highest one can say that the time is not set.
class NetTime : public bintOf<unsigned __int64, unsigned __int64, 63>
{
public:
    NetTime() {}
    explicit NetTime(unsigned long milliseconds) : bintOf<unsigned __int64, unsigned __int64, 63>(milliseconds) {}
    unsigned long GetMilliseconds() const { return (unsigned long)m_value; }
    NetTime& operator=(const NetTime& other)
    {
        m_value = other.m_value;
        return *this;
    }
    // Only right when the sum is less than 49 days.
    void Add(const NetTime& other) { *(unsigned long*)&m_value += (unsigned long)other.m_value; }
    // For a date: by the time of the west coast of America, and by that of Greenwich.
    void FormatDate(char* text, unsigned size) const;                  // 0x0066a3f0
    void FormatUniversalDate(char* text, unsigned size) const;         // 0x0066a3d0
    void FormatSeconds(unsigned __int64 seconds, char* text, unsigned size) const; // 0x0066a300  does not use the object

    void SetNow() { m_value = timeGetTime(); }
    // Makes the time unset.
    // INLINE: 00631650 ?Clear@NetTime@Netlib@@QAEXXZ
    void Clear() { m_value = GetUnset(); }
};

// Only right when less than 49 days are between the two.
// INLINE: 00632880 ??GNetlib@@YA?AVNetDuration@0@ABVNetTime@0@0@Z
// INSTANTIATE: Netlib::NetDuration (*g_useTimeDifference)(const Netlib::NetTime&, const Netlib::NetTime&) = &Netlib::operator-;
inline NetDuration operator-(const NetTime& a, const NetTime& b)
{
    NetDuration d;
    d.m_value = (a.m_value - b.m_value) & 0xffffffff;
    return d;
}

inline NetTime operator+(const NetTime& time, unsigned milliseconds)
{
    NetTime t;
    t.m_value = (time.m_value + milliseconds) & 0xffffffff;
    return t;
}

NetTime GetDate();                                                     // 0x0066a3b0  seconds since 1970, not milliseconds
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
