// Who can see a match at LIVE. The class name is that of the exe.
#pragma once

#include "Bitstream.h"

namespace Netlib
{
// Who can see the session at LIVE.
struct MatchType
{
    enum { kPublic, kPrivate, kDedicated, kNone };

    MatchType() : m_value(kNone) {}
    MatchType(int value) : m_value(value) {}
    // INLINE: 006a07b0 ?IsUnset@MatchType@Netlib@@QBE_NXZ
    bool IsUnset() const { return (unsigned)m_value >= kNone; }

    const char* GetText() const { return s_texts[m_value]; }

    int m_value;

    static const char* s_texts[];                                      // 0x010f55bc
};

// INLINE: 0062fa20 ?Write@Bitstream@Netlib@@QAEXABUMatchType@2@@Z
__declspec(noinline) inline void Bitstream::Write(const MatchType& matchType) { WriteBits(*(const unsigned long*)&matchType.m_value, 2); }
// INLINE: 0062fa30 ?Read@Bitstream@Netlib@@QAEXAAUMatchType@2@@Z
__declspec(noinline) inline void Bitstream::Read(MatchType& matchType) { ReadBits(*(unsigned long*)&matchType.m_value, 2); }
}
