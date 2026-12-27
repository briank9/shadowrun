// The parts of the network library that NetworkManager starts, updates and ends, as far as it knows them.
// The name DyconetConnection is that of the exe; Messenger, Random and DyconetMemberCollection come from
// the names of the memory; the others are guesses.
#pragma once

#include "Bitstream.h"
#include "KeyPair.h"
#include "NetMemory.h"
#include "NetTime.h"

namespace Netlib
{
class Sprocket;
class AbstractMessageClass;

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
    void Add(AbstractMessageClass* messageClass);                      // 0x00667b70  gives it a number
    void Remove(AbstractMessageClass* messageClass);                   // 0x00667d00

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

// Answers the machines that test how good the connection to a session would be.
class QosListener
{
public:
    void Start(const KeyPart<8>& session);                             // 0x00668dd0
    void Stop();                                                       // 0x006689c0
    void SetEnabled(bool isEnabled);                                   // 0x00668800
    void SetData(const Bitstream* data);                               // 0x00668b50
    // INLINE: 00633b00 ?IsActive@QosListener@Netlib@@QBE_NXZ
    bool IsActive() const { return m_isActive; }
    // INLINE: 00633b10 ?Get@QosListener@Netlib@@SAAAV12@XZ
    static QosListener& Get() { return s_instance; }

private:
    static QosListener s_instance;                                     // 0x010fc8e0

    bool m_isActive;                                                   // +0x00
};

// Sends the results of a match to LIVE.
class StatisticsWriter
{
public:
    void Start(void* session);                                         // 0x00667dc0
    void Finish();                                                     // 0x00668740
    bool IsIdle() const;                                               // 0x00667f10
    void AddScore(const UserIdentifier& user, unsigned team, unsigned score); // 0x006680d0
    // INLINE: 00633ae0 ?IsActive@StatisticsWriter@Netlib@@QBE_NXZ
    bool IsActive() const { return m_isActive; }
    // INLINE: 00633af0 ?Get@StatisticsWriter@Netlib@@SAAAV12@XZ
    static StatisticsWriter& Get() { return s_instance; }

private:
    static StatisticsWriter s_instance;                                // 0x01540600

    bool m_isActive;                                                   // +0x00
};

void RegisterMessageClasses();                                         // 0x00647080
void UnregisterMessageClasses();                                       // 0x00647690
void UnknownStartup();                                                 // 0x00663340  both empty
void UnknownShutdown();                                                // 0x00663350

// The sessions at LIVE (GameSession.cpp).
void StartupGameSessions();
void UpdateGameSessions();
void ShutdownGameSessions();
}
