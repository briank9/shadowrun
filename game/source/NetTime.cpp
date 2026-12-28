// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetTime.cpp - the times and dates of the network library. The names are guesses.
// Range in the exe: 0x0066a2e0-0x0066a411.
#include <stdio.h>
#include <time.h>
#include "NetTime.h"

namespace Netlib
{
// FUNCTION: 0066a2e0 ?Write@Bitstream@Netlib@@QAEXABVNetTime@2@@Z
void Bitstream::Write(const NetTime& time) { Write(*static_cast<const bintOf<unsigned __int64, unsigned __int64, 63>*>(&time)); }
// FUNCTION: 0066a2f0 ?Read@Bitstream@Netlib@@QAEXAAVNetTime@2@@Z
void Bitstream::Read(NetTime& time) { Read(*static_cast<bintOf<unsigned __int64, unsigned __int64, 63>*>(&time)); }

// Month, day, year, hour and minute.
// ORIGINAL BUG: 1 is added to the day of the month too, which already counts from 1.
// FUNCTION: 0066a300 ?FormatSeconds@NetTime@Netlib@@QBEX_KPADI@Z
void NetTime::FormatSeconds(unsigned __int64 seconds, char* text, unsigned size) const
{
    tm date;
    _gmtime64_s(&date, (const __time64_t*)&seconds);
    _snprintf_s(text, size, _TRUNCATE, "%02u/%02u/%02u %02u:%02u", date.tm_mon + 1, date.tm_mday + 1, date.tm_year + 1900, date.tm_hour, date.tm_min);
    text[size - 1] = 0;
}

// Stores the present date and time as a 64-bit number (seconds since 1970) and returns its address.
// FUNCTION: 0066a3b0 ?GetDate@Netlib@@YA?AVNetTime@1@XZ
NetTime GetDate()
{
    unsigned __int64 seconds = _time64(0);
    NetTime date;
    date.m_value = seconds;
    return date;
}

// Writes the date of the object as text into the given buffer.
// FUNCTION: 0066a3d0 ?FormatUniversalDate@NetTime@Netlib@@QBEXPADI@Z
void NetTime::FormatUniversalDate(char* text, unsigned size) const { FormatSeconds(m_value, text, size); }

// 8 hours after the time of Greenwich, also in summer.
// FUNCTION: 0066a3f0 ?FormatDate@NetTime@Netlib@@QBEXPADI@Z
void NetTime::FormatDate(char* text, unsigned size) const { FormatSeconds(m_value - 8 * 60 * 60, text, size); }
}
