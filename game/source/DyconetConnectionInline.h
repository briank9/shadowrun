// The functions of DyconetConnection that the files of that class contain themselves, but that other files call.
#pragma once

#include "DyconetConnection.h"

namespace Netlib
{
// INLINE: 0063d190 ?IsAuthority@DyconetConnection@Netlib@@QBE_NXZ
inline bool DyconetConnection::IsAuthority() const { return m_isAuthority; }
// INLINE: 0063d490 ?GetHive@DyconetConnection@Netlib@@QBEPAVDyconetHive@2@XZ
inline DyconetHive* DyconetConnection::GetHive() const { return m_hive; }
// INLINE: 00641520 ?GetNumUsers@DyconetConnection@Netlib@@QBEHXZ
inline int DyconetConnection::GetNumUsers() const { return m_hive->GetState()->GetUsers().GetSize(); }
// INLINE: 0063d850 ?IsTestingBandwidth@DyconetConnection@Netlib@@QBE_NXZ
inline bool DyconetConnection::IsTestingBandwidth() const { return m_isTestingBandwidth; }
// INLINE: 0063d860 ?IsBandwidthTestFinished@DyconetConnection@Netlib@@QBE_NXZ
inline bool DyconetConnection::IsBandwidthTestFinished() const { return m_isBandwidthTestFinished; }


// INLINE: 0063c7a0 ?GetLocalTime@DyconetConnection@Netlib@@QBE?AVNetTime@2@XZ
inline NetTime DyconetConnection::GetLocalTime() const { return GetNow(); }

// The clock that all machines of the session share: the own one plus the measured difference. Unset while not joined.
// INLINE: 00641480 ?GetSessionTime@DyconetConnection@Netlib@@QBE?AVNetTime@2@XZ
inline NetTime DyconetConnection::GetSessionTime() const
{
    NetTime time;
    if (m_state == kJoined)
        time.m_value = GetLocalTime().GetMilliseconds() + GetClockSkew();
    return time;
}

// cl calls it in most places. But when it knows the code, it can give the place of the argument on the stack to something else later.
// INLINE: 00641000 ?SetState@DyconetConnection@Netlib@@QAEXABW4State@12@@Z
inline void DyconetConnection::SetState(const State& state)
{
    NetTime now = GetNow();
    m_stateTime = now;
    m_state = state;
}

// Notes the time as well, so that a move to another host can run out of time.
// INLINE: 006423c0 ?SetMigrationState@DyconetConnection@Netlib@@QAEXABW4MigrationState@12@@Z
inline void DyconetConnection::SetMigrationState(const MigrationState& state)
{
    m_migrationState = state;
    NetTime now = GetNow();
    m_migrationTime = now;
}

inline unsigned long GetTimeBetween(NetTime end, const NetTime& start) { return (end - start).GetMilliseconds(); }

// In milliseconds, since the last SetState.
// INLINE: 00649190 ?GetTimeInState@DyconetConnection@Netlib@@QBEKXZ
inline unsigned long DyconetConnection::GetTimeInState() const
{
    return GetTimeBetween(GetNow(), m_stateTime);
}

// Deletes the kept changes that are older than the given number, or all of them when the number is unset.
// INLINE: 0063ebf0 ?DiscardTransactions@Hive@Netlib@@QAEXABV?$bintOf@_K_K$0CA@@2@@Z
inline void Hive::DiscardTransactions(const TransactionNumber& number)
{
    while (!m_transactions.IsEmpty())
    {
        Transaction* transaction = m_transactions.GetFront();
        if (!number.IsUnset() && (unsigned long)transaction->GetNumber().GetValue() >= (unsigned long)number.GetValue())
            break;
        delete transaction;
        m_transactions.PopFront();
    }
}
}
