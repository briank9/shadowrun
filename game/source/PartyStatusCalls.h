// The answer of a machine that was asked whether one can join it. Only what the searches for matches use; the class comes with the
// messages of the party. The class name is that of the exe.
#pragma once

#include "GamePreferences.h"
#include "NetMessage.h"
#include "SharedWString.h"

namespace PCNetwork
{
class PartyStatusResponseMessage : public Netlib::MessengerMessage
{
public:
    enum Status { kUnknown0, kInParty, kInMatch };

    // Whether the machine is in a party or in a match (a guess, 1 and 2 are the only states that can be joined).
    // INLINE: 00738db0 ?CanBeJoined@PartyStatusResponseMessage@PCNetwork@@QBE_NXZ
    bool CanBeJoined() const
    {
        if (m_status == kInParty || m_status == kInMatch)
            return true;
        return false;
    }
    // INLINE: 00738dd0 ?HasName@PartyStatusResponseMessage@PCNetwork@@QBE_NXZ
    bool HasName() const { return m_hasName; }
    // INLINE: 00738de0 ?GetStatus@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetStatus() const { return m_status; }
    // INLINE: 00738df0 ?GetMap@PartyStatusResponseMessage@PCNetwork@@QBE_KXZ
    unsigned __int64 GetMap() const { return m_map.m_value; }
    // INLINE: 00738e00 ?GetRnaScore@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetRnaScore() const { return m_rnaScore; }
    // INLINE: 00738e10 ?GetLineageScore@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetLineageScore() const { return m_lineageScore; }
    // INLINE: 00738e20 ?GetNumPlayers@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetNumPlayers() const { return m_numPlayers; }
    // INLINE: 00738e30 ?GetMaxPlayers@PartyStatusResponseMessage@PCNetwork@@QBEEXZ
    unsigned char GetMaxPlayers() const { return m_maxPlayers; }
    // INLINE: 00739940 ?GetHostName@PartyStatusResponseMessage@PCNetwork@@QBE?AVSharedWString@@XZ
    SharedWString GetHostName() const { return m_name; }

    SharedWString                                                m_name; // +0x68
    int                                                          m_unknown6C[3]; // +0x6c
    Netlib::bintOf<unsigned __int64, unsigned __int64, 32>       m_map; // +0x78
    unsigned char                                                m_unknown80; // +0x80
    unsigned char                                                m_rnaScore; // +0x81
    unsigned char                                                m_lineageScore; // +0x82
    unsigned char                                                m_numPlayers; // +0x83
    unsigned char                                                m_maxPlayers; // +0x84
    unsigned char                                                m_status; // +0x85
    bool                                                         m_hasName; // +0x86
};
}
