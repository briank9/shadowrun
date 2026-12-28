// Small calculations of the network library.
#pragma once

#include "NetTime.h"

namespace Netlib
{
// The smaller one of two numbers.
// INLINE: 0063e900 ?Min@Netlib@@YAABIABI0@Z
// INSTANTIATE: const unsigned& (*g_useMin)(const unsigned&, const unsigned&) = &Netlib::Min;
inline const unsigned& Min(const unsigned& a, const unsigned& b) { return a < b ? a : b; }
// The larger one of two numbers.
// INLINE: 0063e920 ?Max@Netlib@@YAABIABI0@Z
// INSTANTIATE: const unsigned& (*g_useMax)(const unsigned&, const unsigned&) = &Netlib::Max;
inline const unsigned& Max(const unsigned& a, const unsigned& b) { return a > b ? a : b; }

inline NetTime operator+(const NetTime& time, int milliseconds)
{
    NetTime sum(milliseconds);
    sum.m_value = (sum.m_value + time.m_value) & 0xffffffff;
    return sum;
}
// INLINE: 00663400 ??HNetlib@@YA?AV?$bintOf@GK$0BA@@0@ABV10@H@Z
// INSTANTIATE: Netlib::PortNumber (*g_usePortSum)(const Netlib::PortNumber&, int) = &Netlib::operator+;
inline PortNumber operator+(const PortNumber& port, int number)
{
    PortNumber sum;
    sum.m_value = (port.m_value + number) & 0xffff;
    return sum;
}
}
