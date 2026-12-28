// The parts of the network library that NetworkManager starts, updates and ends, as far as it knows them.
// The name DyconetConnection is that of the exe; Messenger, Random and DyconetMemberCollection come from
// the names of the memory; the others are guesses.
#pragma once

#include "Bitstream.h"
#include "KeyPair.h"
#include "MachineStorage.h"
#include "NetMemory.h"
#include "NetSearchList.h"
#include "NetTime.h"
#include "Packet.h"
#include "UserStorage.h"

namespace Netlib
{
class DyconetConnection;
class Sprocket;
class AbstractMessageClass;
class MessengerMessage;
class PortAddress;
struct MachineName;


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

// INLINE: 0065f4c0 ?GetValue@?$bintOf@KK$07@Netlib@@QBEKXZ
// INSTANTIATE: template unsigned long Netlib::bintOf<unsigned long, unsigned long, 8>::GetValue() const;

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
    AbstractMessageClass* Find(bintOf<unsigned long, unsigned long, 8> number); // 0x00667ba0

    // INLINE: 00631780 ??2MessageCollection@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryMessageCollection); }
    // INLINE: 006317a0 ??3MessageCollection@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryMessageCollection); }

private:
    int m_unknown00[8];
};

// All connections of this machine.
class DyconetMemberCollection : public SearchList<DyconetConnection*>
{
public:
    DyconetMemberCollection();                                         // 0x0064df90
    // INLINE: 006324f0 ??_GDyconetMemberCollection@Netlib@@QAEPAXI@Z
    // INSTANTIATE: void DeleteDyconetMemberCollection(Netlib::DyconetMemberCollection* object) { delete object; }
    ~DyconetMemberCollection();                                        // 0x0064dfb0
    void Update();                                                     // 0x00647050
    // The one with those keys, unless this machine has left it. 0 when there is none.
    DyconetConnection* FindSession(const KeyPart<8>& session);         // 0x00646fd0
    // INLINE: 00630eb0 ?Get@DyconetMemberCollection@Netlib@@SAPAV12@XZ
    static DyconetMemberCollection* Get() { return s_instance; }

    // INLINE: 00631800 ??2DyconetMemberCollection@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetMemberCollection); }
    // INLINE: 00631820 ??3DyconetMemberCollection@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetMemberCollection); }

private:
    // The constructor stores the object here.
    static DyconetMemberCollection* s_instance;                        // 0x0153ceb4
};

// Takes messages out of packets and lets them act.
class Messenger
{
public:
    // INLINE: 0065f660 ??0Messenger@Netlib@@QAE@XZ
    Messenger() { m_isReady = false; }
    void Init(Sprocket* directed, Sprocket* broadcast);                // 0x0065f670
    void Clear();                                                      // 0x0065f4b0
    void ReadPacket(Packet* packet);                                   // 0x0065f690
    bool Broadcast(MessengerMessage& message);                         // 0x0065fa90
    bool Send(MessengerMessage& message, const PortAddress& address);  // 0x0065fc30
    // INLINE: 00630e50 ?Get@Messenger@Netlib@@SAAAV12@XZ
    static Messenger& Get() { return s_instance; }

private:
    static Messenger s_instance;                                       // 0x010f91ac

    bool       m_isReady;                                              // +0x00
    Sprocket*  m_broadcast;                                            // +0x04
    Sprocket*  m_directed;                                             // +0x08
    PortNumber m_port;                                                 // +0x0c
};

struct BandwidthResult
{
    // INLINE: 0065eef0 ??4BandwidthResult@Netlib@@QAEAAU01@ABU01@@Z
    BandwidthResult& operator=(const BandwidthResult& other)
    {
        m_time = other.m_time;
        m_good = other.m_good;
        m_bad = other.m_bad;
        return *this;
    }

    NetTime  m_time;                                                   // +0x00
    unsigned m_good;                                                   // +0x08
    unsigned m_bad;                                                    // +0x0c
};

// The last results, the largest first.
struct BandwidthResults
{
    enum { kMaxNumResults = 20 };

    // INLINE: 0065f0d0 ??0BandwidthResults@Netlib@@QAE@XZ
    BandwidthResults() {}

    // INLINE: 0065ee20 ?IsEmpty@BandwidthResults@Netlib@@QBE_NXZ
    bool IsEmpty() const { return m_numResults == 0; }
    const BandwidthResult& GetMedian() const { return m_results[m_numResults / 2]; }
    // INLINE: 0065ee00 ?GetMedian@BandwidthResults@Netlib@@QBEXAAI0@Z
    void GetMedian(unsigned& good, unsigned& bad) const
    {
        const BandwidthResult& result = GetMedian();
        good = result.m_good;
        bad = result.m_bad;
    }
    unsigned FindNewest() const;                                       // 0x0065ef10
    unsigned FindOldest() const;                                       // 0x0065ef50
    void Remove(unsigned index);                                       // 0x0065ef90
    // Throws the oldest one away when there are too many.
    void Add(const NetTime& time, unsigned good, unsigned bad);        // 0x0065f000
    NetTime GetBestTime() const;                                       // 0x0065f090  the time of the newest one

    unsigned        m_numResults;                                      // +0x00
    BandwidthResult m_results[kMaxNumResults];                         // +0x08
};

// The host lets one machine after the other test how much it can send.
class BandwidthTester
{
public:
    // INLINE: 0065f420 ??0BandwidthTester@Netlib@@QAE@XZ
    BandwidthTester()
    {
        m_unknown01 = true;
        m_unknown02 = false;
    }
    // INLINE: 0065edb0 ?IsEnabled@BandwidthTester@Netlib@@QBE_NXZ
    bool IsEnabled() const { return m_isEnabled; }
    void SetEnabled(bool isEnabled);                                   // 0x0065ee50
    void OnPortsOpen();                                                // 0x0065ee30  empty
    void OnPortsClosed();                                              // 0x0065ee40  empty
    void Service();                                                    // 0x0065f100
    void AddResult(unsigned good, unsigned bad);                       // 0x0065f320  in bits per second
    unsigned long GetEstimate() const;                                 // 0x0065ee60  the middle one of the results
    // INLINE: 0063cbc0 ?GetBestTime@BandwidthTester@Netlib@@QBE?AVNetTime@2@XZ
    NetTime GetBestTime() const { return m_results.GetBestTime(); }
    // INLINE: 0063cbe0 ?GetNumResults@BandwidthTester@Netlib@@QBEIXZ
    unsigned GetNumResults() const { return m_results.m_numResults; }
    // INLINE: 00630e40 ?Get@BandwidthTester@Netlib@@SAAAV12@XZ
    static BandwidthTester& Get() { return s_instance; }

private:
    static BandwidthTester s_instance;                                 // 0x0153df20

    bool             m_isEnabled;                                      // +0x00
    bool             m_unknown01;                                      // +0x01
    bool             m_unknown02;                                      // +0x02
    BandwidthResults m_results;                                        // +0x08
};

// How well a bandwidth has worked.
struct BandwidthReport
{
    BandwidthReport() {}
    // INLINE: 006621b0 ??0BandwidthReport@Netlib@@QAE@ABU01@@Z
    BandwidthReport(const BandwidthReport& other)
        : m_date(other.m_date), m_bandwidth(other.m_bandwidth), m_isSuccess(other.m_isSuccess)
    {
    }

    NetTime  m_date;                                                   // +0x00
    unsigned long m_bandwidth;                                         // +0x08  in bits per second
    bool     m_isSuccess;                                              // +0x0c
};

// The results of earlier bandwidth tests.
class BandwidthHistory
{
public:
    enum { kMaxReports = 200, kVersion = 0x2020, kStep = 16000, kLowest = 64000, kFirst = 128000 };

    // INLINE: 00662170 ??0BandwidthHistory@Netlib@@QAE@XZ
    BandwidthHistory() : m_isEnabled(false), m_isChanged(false) {}
    void Update();                                                     // 0x006622e0
    // INLINE: 00661ac0 ?Clear@BandwidthHistory@Netlib@@QAEXXZ
    void Clear()
    {
        if (m_isEnabled)
        {
            MemorySet(m_reports, 0, sizeof(m_reports));
            m_numReports = 0;
            m_isChanged = true;
        }
    }
    void Reset();                                                      // 0x00661af0
    void Read(MachineStorageFile* file);                               // 0x00661c30
    void Write(MachineStorageFile* file);                              // 0x006621d0
    void UpdateTarget();                                               // 0x00661ed0
    // INLINE: 0063ceb0 ?IsEnabled@BandwidthHistory@Netlib@@QBE_NXZ
    bool IsEnabled() const { return m_isEnabled; }
    unsigned GetTarget() const;                                        // 0x00661b20  in bits per second
    unsigned GetNextTarget() const;                                    // 0x00661b30
    // How many of the tests that say something about a bandwidth went well, from 0 to 1.
    float GetSuccessRatio(unsigned long bandwidth) const;              // 0x00661b40
    // How many tests failed up to a bandwidth, for each test that went well.
    float GetFailureRatio(unsigned long bandwidth) const;              // 0x00661bc0
    bool IsNextTargetSafe() const;                                     // 0x00661ea0
    void AddReport(const BandwidthReport& report);                     // 0x00662330
    // INLINE: 00661a10 ?GetNumBits@BandwidthHistory@Netlib@@SGII@Z
    static unsigned __stdcall GetNumBits(unsigned numReports) { return numReports * 96 + 65; }
    // INLINE: 00661a20 ?GetNumBytes@BandwidthHistory@Netlib@@SGII@Z
    static unsigned __stdcall GetNumBytes(unsigned numReports) { return (GetNumBits(numReports) + 7) >> 3; }
    // INLINE: 00630ef0 ?Get@BandwidthHistory@Netlib@@SAAAV12@XZ
    static BandwidthHistory& Get() { return s_instance; }

private:
    static BandwidthHistory s_instance;                                // 0x0153e260

    bool            m_isEnabled;                                       // +0x00  after the data of this computer has been read
    bool            m_isChanged;                                       // +0x01
    unsigned long   m_target;                                          // +0x04
    unsigned        m_numSuccesses;                                    // +0x08
    unsigned long   m_numReports;                                      // +0x0c
    BandwidthReport m_reports[kMaxReports];                            // +0x10
};

// The notes about matches that this machine has hosted.
class HostingHistory
{
public:
    enum { kMaxSessions = 200, kVersion = 0x4040, kFileIndex = 1 };

    // INLINE: 00662910 ??0HostingHistory@Netlib@@QAE@XZ
    HostingHistory() : m_isEnabled(false), m_user(LocalUserIndex::kNobody), m_isChanged(false), m_isHosting(false) {}
    void Update();                                                     // 0x00662c00
    // INLINE: 006624d0 ?Clear@HostingHistory@Netlib@@QAEXXZ
    void Clear()
    {
        if (m_isEnabled)
        {
            MemorySet(m_sessions, 0, sizeof(m_sessions));
            m_numSessions = 0;
            m_isChanged = true;
        }
    }
    void Reset();                                                      // 0x00662500
    void Read(UserStorageFile* file);                                  // 0x00662730
    void Write(UserStorageFile* file);                                 // 0x00662b10
    void UpdateReliability();                                          // 0x00662530
    // A session counts as failed until it has ended as it should.
    void OnSessionStarted();                                           // 0x00662930
    void OnSessionEnded();                                             // 0x00662a30
    // INLINE: 006592d0 ?IsEnabled@HostingHistory@Netlib@@QBE_NXZ
    bool IsEnabled() const { return m_isEnabled; }
    // INLINE: 006592e0 ?GetReliability@HostingHistory@Netlib@@QBEMXZ
    float GetReliability() const { return m_reliability; }             // from 0 to 1
    // INLINE: 006624a0 ?GetNumBits@HostingHistory@Netlib@@SGII@Z
    static unsigned __stdcall GetNumBits(unsigned numSessions) { return numSessions + 65; }
    // INLINE: 006624b0 ?GetNumBytes@HostingHistory@Netlib@@SGII@Z
    static unsigned __stdcall GetNumBytes(unsigned numSessions) { return (GetNumBits(numSessions) + 7) >> 3; }
    // INLINE: 00630f00 ?Get@HostingHistory@Netlib@@SAAAV12@XZ
    static HostingHistory& Get() { return s_instance; }

private:
    static HostingHistory s_instance;                                  // 0x010fc7f0

    bool           m_isEnabled;                                        // +0x00  after the file of the user has been read
    LocalUserIndex m_user;                                             // +0x04
    bool           m_isChanged;                                        // +0x08
    unsigned long  m_numSessions;                                      // +0x0c
    bool           m_sessions[kMaxSessions];                           // +0x10  true for one that ended as it should
    bool           m_isHosting;                                        // +0xd8
    float          m_reliability;                                      // +0xdc
    unsigned       m_numGood;                                          // +0xe0
};

// Not known what it is for: it does nothing but clear its first value.
class UnknownService
{
public:
    void Startup();                                                    // 0x00662ca0
    void Shutdown();                                                   // 0x00662cb0  empty
    // INLINE: 00630f10 ?Get@UnknownService@Netlib@@SAAAV12@XZ
    static UnknownService& Get() { return s_instance; }
    // The name of the machine with this address, or the address as a text.
    void GetName(const PortAddress& address, MachineName& name);       // 0x00662f60

private:
    static UnknownService s_instance;                                  // 0x0153ef88
};

// Answers the machines that test how good the connection to a session would be.
class QosListener
{
public:
    enum { kMaxDataSize = 128 };

    QosListener();                                                     // 0x00668dc0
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

    bool          m_isActive;                                          // +0x00
    KeyPart<8>    m_session;                                           // +0x01
    bool          m_isEnabled;                                         // +0x0b
    unsigned char m_data[kMaxDataSize];                                // +0x0c
    unsigned      m_dataSize;                                          // +0x8c
};

// Sends the results of a match to LIVE.
class StatisticsWriter
{
public:
    void Update();                                                     // 0x006681e0  asks LIVE for the skill of the players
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
