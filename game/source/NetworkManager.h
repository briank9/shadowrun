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

// One socket of Windows with the threads that serve it. The log calls it a sprocket.
class Sprocket
{
public:
    Sprocket(const char* name, bool isBroadcast);                      // 0x00664890
    ~Sprocket();                                                       // 0x00663d00
    void Open(const IpAddressNumber& address, const PortNumber& port); // 0x00666560
    void Close();                                                      // 0x00664ab0
    bool PopPacket(Packet*& packet);                                   // 0x00663980
    // INLINE: 00630e20 ?IsOpen@Sprocket@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    // INLINE: 0065f490 ?IsBroadcast@Sprocket@Netlib@@QBE_NXZ
    bool IsBroadcast() const { return m_isBroadcast; }
    // Both keep the packet when they can send it. Send deletes it in any case.
    bool Broadcast(Packet* packet);                                    // 0x00664e20
    bool Send(Packet* packet, bool unknown);                           // 0x00663da0

private:
    int  m_unknown0000[0xa864 / 4];                                    // +0x0000
    bool m_isOpen;                                                     // +0xa864
    bool m_unknownA865[2];                                             // +0xa865
    bool m_isBroadcast;                                                // +0xa867
    int  m_unknownA868[2];                                             // +0xa868
};

// Bundles the connections that go through one socket.
class Trunk
{
public:
    enum { kGame = 0 };

    Trunk();                                                           // 0x006671a0
    ~Trunk();                                                          // 0x00667020
    // INLINE: 00630e60 ?Init@Trunk@Netlib@@QAEXHPAVSprocket@2@@Z
    void Init(int number, Sprocket* sprocket)
    {
        m_number = number;
        m_sprocket = sprocket;
    }
    // INLINE: 00630e70 ?IsOpen@Trunk@Netlib@@QBE_NXZ
    bool IsOpen() const { return m_isOpen; }
    const TrunkIndex& GetNumber() const { return m_number; }
    const PortNumber& GetPort() const { return m_port; }
    // INLINE: 0063ed40 ?GetKindText@Trunk@Netlib@@QBEPBDXZ
    const char* GetKindText() const { return m_number.m_value == kGame ? "game" : "party"; }
    void SendPackets();                                                // 0x00667280
    static void ReadPacket(Packet* packet);                            // 0x00667610
    void SetConnection(DyconetConnection* connection);                 // 0x00667200
    // 0 when all 18 conduits are used.
    Conduit* OpenConduit(DyconetClient* client, const String& name, const NetworkTrunkPortAddress& address, const TrunkPortAddress& trunkAddress,
        void* firstDataPipe, void* secondDataPipe);                    // 0x00667040
    void Close();                                                      // 0x00667220

private:
    Sprocket* m_sprocket;                                              // +0x00000
    TrunkIndex m_number;                                               // +0x00004
    PortNumber m_port;                                                 // +0x00008
    int       m_unknown0000C[(0xab010 - 12) / 4];                      // +0x0000c
    bool      m_isOpen;                                                // +0xab010
    int       m_unknownAB014[3];                                       // +0xab014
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
