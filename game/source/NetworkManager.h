// The ports and connections of the network library, and its start and end.
// The names NetworkAddress, LiveConnection and Logger are those of the exe; NetworkManager is a guess.
#pragma once

#include "Bitstream.h"
#include "LiveApi.h"
#include "LiveLibrary.h"
#include "NetLock.h"
#include "NetMemory.h"
#include "NetServices.h"
#include "NetString.h"
#include "NetTime.h"
#include "NetworkAddress.h"
#include "Sprocket.h"
#include "Trunk.h"

namespace Netlib
{
class Conduit;
class DyconetClient;
class TrunkPortAddress;

// Not certain: what kind of computer this is. It is always 1 here and goes to the others with the data of a session.
struct PlatformKind
{
    // INLINE: 006316c0 ??0PlatformKind@Netlib@@QAE@XZ
    PlatformKind() : m_value(kPlatformUnknown) {}
    // INLINE: 006316d0 ??0PlatformKind@Netlib@@QAE@H@Z
    PlatformKind(int value) : m_value(value) {}

    enum { kPlatformWindows = 1, kPlatformUnknown = 2 };
    int m_value;
};

class NetworkManager
{
public:
    enum { kNumTrunks = 4 };

    NetworkManager();
    ~NetworkManager();

    void StartupLibraries(bool unknown, bool noAutoSignIn);
    void ShutdownLibraries();
    // INLINE: 00630d90 ?IsLiveDenied@NetworkManager@Netlib@@QBE_NXZ
    bool IsLiveDenied() const { return m_liveStatus.m_value == kLiveDenied; }

    bool OpenPorts();
    void ClosePorts();
    // INLINE: 00630e90 ?CloseSoon@NetworkManager@Netlib@@QAEXXZ
    void CloseSoon() { m_closeSoon = true; }
    // INLINE: 00630ea0 ?ArePortsOpen@NetworkManager@Netlib@@QBE_NXZ
    bool ArePortsOpen() const { return m_arePortsOpen; }

    void Service();
    void SendPackets();
    void ReadPackets();
    void UpdateSessionTime();
    // Asks the others not to give up on this machine for some time, for example while it loads.
    void SendKeepAlive(unsigned long milliseconds);

    NetworkAddress& GetLocalAddress();
    const MacAddress& GetMacAddress();                                 // 0x00631360
    // INLINE: 0063ed60 ?GetTrunk@NetworkManager@Netlib@@QAEAAVTrunk@2@ABH@Z
    Trunk& GetTrunk(const int& number) { return m_trunks[number]; }
    static PlatformKind& GetPlatformKind();
    // 0 in the local network, 1 at LIVE, 3 alone.
    bool CanStartSession(const int& kind);

    // INLINE: 00630f20 ?IsStarting@NetworkManager@Netlib@@SA_NXZ
    static bool IsStarting() { return s_isStarting; }
    // INLINE: 00630f30 ?IsShuttingDown@NetworkManager@Netlib@@SA_NXZ
    static bool IsShuttingDown() { return s_isShuttingDown; }

    static bool           s_isStarting;                                // 0x01279ff8
    static bool           s_isShuttingDown;                            // 0x01279ff9
    static NetworkManager s_instance;                                  // 0x0127a040

    bool               m_isStarted;                                    // +0x000000
    LiveStatus         m_liveStatus;                                   // +0x000004
    bool               m_unknown08;                                    // +0x000008
    bool               m_arePortsOpen;                                 // +0x000009
    bool               m_closeSoon;                                    // +0x00000a
    bool               m_hasLocalAddress;                              // +0x00000b
    LiveAddress        m_lastAddress;                                  // +0x00000c
    NetworkAddress     m_localAddress;                                 // +0x000030
    MacAddress         m_macAddress;                                   // +0x00009c
    PlatformKind       m_platformKind;                                 // +0x0000a8
    String             m_machineName;                                  // +0x0000ac
    int                m_unknownB4;                                    // +0x0000b4
    Sprocket           m_broadcastSprocket;                            // +0x0000b8  for all machines in the local network
    Sprocket           m_directedSprocket;                             // +0x00a928  for messages to one machine
    Trunk              m_trunks[kNumTrunks];                           // +0x015198
    DyconetConnection* m_gameConnection;                               // +0x2c1218
    DyconetConnection* m_partyConnection;                              // +0x2c121c
    NetTime            m_sessionTime;                                  // +0x2c1220
    NetTime            m_lastService;                                  // +0x2c1228
    Countdown          m_keepAlive;                                    // +0x2c1230
};

String& GetMachineName();                                              // 0x00632250
void BuildMachineName();                                               // 0x006320c0  computer and player

void WatchService();                                                   // 0x006329f0  another thread calls it
void TestBitstream();                                                  // 0x00631e70
void Startup(bool unknown, int unknownLimit, bool noAutoSignIn);       // 0x006328a0
void Shutdown();                                                       // 0x00632e20
void Update();                                                         // 0x006318a0
}
