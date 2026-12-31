// Bundles the connections that go through one socket. "Trunk" stands in the texts of the log, the other names are guesses.
#pragma once

#include "MessagePipe.h"
#include "Packet.h"
#include "Sprocket.h"

namespace Netlib
{
class DyconetConnection;

class Trunk
{
public:
    enum { kGame = 0, kNumConduits = 18 };

    Trunk();                                                           // 0x006671a0
    ~Trunk();                                                          // 0x00667020
    // Sets the number of the trunk and its socket.
    // INLINE: 00630e60 ?Init@Trunk@Netlib@@QAEXHPAVSprocket@2@@Z
    void Init(int number, Sprocket* sprocket)
    {
        m_number = number;
        m_sprocket = sprocket;
    }
    // INLINE: 00630e70 ?IsOpen@Trunk@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    // INLINE: 0072c030 ?SetCountsUsage@Trunk@Netlib@@QAEX_N@Z
    void SetCountsUsage(bool countsUsage) { m_countsUsage = countsUsage; }
    const TrunkIndex& GetNumber() const { return m_number; }
    const PortNumber& GetPort() const { return m_port; }
    // INLINE: 0063ed40 ?GetKindText@Trunk@Netlib@@QBEPBDXZ
    const char* GetKindText() const { return m_number.m_value == kGame ? "game" : "party"; }
    void SendPackets();                                                // 0x00667280
    static void ReadPacket(Packet* packet);                            // 0x00667610
    void SetConnection(DyconetConnection* connection);                 // 0x00667200
    // 0 when all 18 conduits are used.
    Conduit* OpenConduit(DyconetClient* client, const String& name, const NetworkTrunkPortAddress& address, const TrunkPortAddress& trunkAddress,
        GameDataPipe* gameData, VoiceDataPipe* voiceData);                    // 0x00667040
    void Close();                                                      // 0x00667220
    // Both give 0 when there is none.
    Conduit* FindConduit(const NetworkTrunkPortAddress& address);      // 0x006674d0
    Conduit* FindConduit(const TrunkPortAddress& address);             // 0x00667520

private:
    Sprocket*          m_sprocket;                                     // +0x00000
    TrunkIndex         m_number;                                       // +0x00004
    PortNumber         m_port;                                         // +0x00008
    Conduit            m_conduits[kNumConduits];                       // +0x00010
    bool               m_isOpen;                                       // +0xab010
    DyconetConnection* m_connection;                                   // +0xab014
    bool               m_logsUsage;                                    // +0xab018  for the packets, see Bitstream
    bool               m_countsUsage;                                  // +0xab019
};
}
