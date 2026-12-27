// The parts of the network library that NetworkManager starts, updates and ends, as far as it knows them.
// The names LiveConnection and DyconetConnection are those of the exe; Messenger, Random and DyconetMemberCollection come from
// the names of the memory; the others are guesses.
#pragma once

#include "Bitstream.h"
#include "NetMemory.h"
#include "NetTime.h"

namespace Netlib
{
class Sprocket;

class Packet : public Bitstream {};

// The random numbers of Windows.
class Random
{
public:
    Random();                                                          // 0x0065e900
    // INLINE: 00631870 ??_GRandom@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteRandom(Netlib::Random* object) { delete object; }
    ~Random();                                                         // 0x0065e920
    void GetBytes(int size, void* data);                               // 0x0065e940
    // INLINE: 0062eb00 ?Get@Random@Netlib@@SAPAV12@XZ
    static Random* Get() { return s_instance; }

    // INLINE: 006317c0 ??2Random@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryRandom); }
    // INLINE: 006317e0 ??3Random@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryRandom); }

private:
    static Random* s_instance;                                         // 0x0153df08

    void* m_provider;
};

// All kinds of messages.
class MessageCollection
{
public:
    MessageCollection();                                               // 0x00667cb0
    // INLINE: 00631840 ??_GMessageCollection@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteMessageCollection(Netlib::MessageCollection* object) { delete object; }
    ~MessageCollection();                                              // 0x00667ce0
    static MessageCollection* Get();                                   // 0x006678f0

    // INLINE: 00631780 ??2MessageCollection@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryMessageCollection); }
    // INLINE: 006317a0 ??3MessageCollection@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryMessageCollection); }

private:
    int m_unknown00[8];
};

// A connection to the other machines of a match or a party.
class DyconetConnection
{
public:
    bool IsJoined() const { return m_state == kJoined; }
    NetTime GetSessionTime() const;                                    // 0x00641480
    void SendKeepAlive(unsigned long milliseconds);                    // 0x0064da90

private:
    enum { kJoined = 7 };

    int m_unknown00[26];                                               // +0x00
    int m_state;                                                       // +0x68
};

// All connections of this machine.
class DyconetMemberCollection
{
public:
    DyconetMemberCollection();                                         // 0x0064df90
    // INLINE: 006324f0 ??_GDyconetMemberCollection@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteDyconetMemberCollection(Netlib::DyconetMemberCollection* object) { delete object; }
    ~DyconetMemberCollection();                                        // 0x0064dfb0
    void Update();                                                     // 0x00647050
    // INLINE: 00630eb0 ?Get@DyconetMemberCollection@Netlib@@SAPAV12@XZ
    static DyconetMemberCollection* Get() { return s_instance; }

    // INLINE: 00631800 ??2DyconetMemberCollection@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetMemberCollection); }
    // INLINE: 00631820 ??3DyconetMemberCollection@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetMemberCollection); }

private:
    // The constructor stores the object here.
    static DyconetMemberCollection* s_instance;                        // 0x0153ceb4

    int m_unknown00[7];
};

// The connection of this machine to LIVE.
class LiveConnection
{
public:
    void Startup(void* window);                                        // 0x006394d0
    void Shutdown();                                                   // 0x006395a0
    void Update();                                                     // 0x00638400
    void OnPortsOpen();                                                // 0x006379d0  empty
    void OnPortsClosed();                                              // 0x006379e0  empty
    void Service();                                                    // 0x006379f0  empty
    // INLINE: 00630ec0 ?IsConnected@LiveConnection@Netlib@@QBE_NXZ
    bool IsConnected() const { return m_state == kConnected; }
    static LiveConnection* Get() { return s_instance; }

private:
    enum { kConnected = 9 };

    static LiveConnection* s_instance;                                 // 0x0153cb1c

    int m_unknown00[5];                                                // +0x00
    int m_state;                                                       // +0x14
};

// Takes messages out of packets and lets them act.
class Messenger
{
public:
    void Init(Sprocket* directed, Sprocket* broadcast);                // 0x0065f670
    void Clear();                                                      // 0x0065f4b0
    void ReadPacket(Packet* packet);                                   // 0x0065f690
    // INLINE: 00630e50 ?Get@Messenger@Netlib@@SAAAV12@XZ
    static Messenger& Get() { return s_instance; }

private:
    static Messenger s_instance;                                       // 0x010f91ac

    int m_unknown00[4];
};

// The host lets one machine after the other test how much it can send.
class BandwidthTester
{
public:
    void OnPortsOpen();                                                // 0x0065ee30  empty
    void OnPortsClosed();                                              // 0x0065ee40  empty
    void Service();                                                    // 0x0065f100
    // INLINE: 00630e40 ?Get@BandwidthTester@Netlib@@SAAAV12@XZ
    static BandwidthTester& Get() { return s_instance; }

private:
    static BandwidthTester s_instance;                                 // 0x0153df20
};

// The files of the users on LIVE.
class UserStorageManager
{
public:
    void Startup();                                                    // 0x0065ff60
    void Update();                                                     // 0x00660c30
    void Shutdown();                                                   // 0x00660bd0
    // INLINE: 00630ed0 ?Get@UserStorageManager@Netlib@@SAAAV12@XZ
    static UserStorageManager& Get() { return s_instance; }

private:
    static UserStorageManager s_instance;                              // 0x010f91c0
};

// The notes about this machine in a file.
class MachineStorage
{
public:
    void Startup();                                                    // 0x00661270
    void Update();                                                     // 0x00661a00
    void Shutdown();                                                   // 0x006619e0
    // INLINE: 00630ee0 ?Get@MachineStorage@Netlib@@SAAAV12@XZ
    static MachineStorage& Get() { return s_instance; }

private:
    static MachineStorage s_instance;                                  // 0x010fc768
};

// The results of earlier bandwidth tests.
class BandwidthHistory
{
public:
    void Update();                                                     // 0x006622e0
    // INLINE: 00630ef0 ?Get@BandwidthHistory@Netlib@@SAAAV12@XZ
    static BandwidthHistory& Get() { return s_instance; }

private:
    static BandwidthHistory s_instance;                                // 0x0153e260
};

// The notes about matches that this machine has hosted.
class HostingHistory
{
public:
    void Update();                                                     // 0x00662c00
    // INLINE: 00630f00 ?Get@HostingHistory@Netlib@@SAAAV12@XZ
    static HostingHistory& Get() { return s_instance; }

private:
    static HostingHistory s_instance;                                  // 0x010fc7f0
};

// Not known what it is for: it does nothing but clear its first value.
class UnknownService
{
public:
    void Startup();                                                    // 0x00662ca0
    void Shutdown();                                                   // 0x00662cb0  empty
    // INLINE: 00630f10 ?Get@UnknownService@Netlib@@SAAAV12@XZ
    static UnknownService& Get() { return s_instance; }

private:
    static UnknownService s_instance;                                  // 0x0153ef88
};

// The keys of the sessions that this machine knows.
class KeyPairs
{
public:
    void Startup();                                                    // 0x006399c0
    void Shutdown();                                                   // 0x006399d0
    void OnPortsOpen();                                                // 0x006399e0  empty
    void OnPortsClosed();                                              // 0x006399f0  empty
    static KeyPairs& Get() { return s_instance; }

private:
    static KeyPairs s_instance;                                        // 0x0153cc80
};

void RegisterMessageClasses();                                         // 0x00647080
void UnregisterMessageClasses();                                       // 0x00647690
void UnknownStartup();                                                 // 0x00663340  both empty
void UnknownShutdown();                                                // 0x00663350

// The sessions at LIVE.
void StartupGameSessions();                                            // 0x00633b20  empty
void UpdateGameSessions();                                             // 0x00636b40
void ShutdownGameSessions();                                           // 0x00636b00
}
