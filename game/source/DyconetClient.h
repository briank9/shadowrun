// One machine of a session, as the others know it. The class name is that of the exe, the names of the functions are ours.
#pragma once

#include "DyconetIdentifier.h"
#include "MessagePipe.h"
#include "NetMessageMemory.h"
#include "NetString.h"
#include "NetTime.h"
#include "NetTransaction.h"

namespace Netlib
{
template <class T> class List;
class DyconetConnection;
class DyconetHive;

// What a machine has answered to the question whether it has followed to the new authority.
struct MigrationResponse
{
    enum Value { kWaiting, kSuccess, kFailure, kNone };

    MigrationResponse() : m_value(kNone) {}
    MigrationResponse(Value value) : m_value(value) {}

    Value m_value;
};

class DyconetClient : public Moniker
{
public:
    DyconetClient(DyconetConnection* connection, const DyconetConnectionIdentifier& identifier, const DyconetConnectionIndex& index,
        const JoinKind& joinKind, const String& name, const NetworkTrunkPortAddress& address, bool isAuthority, bool isLocal,
        unsigned long connectivity, unsigned long latency);            // 0x0065bca0
    virtual void BuildText();                                          // 0x00659d30
    virtual ~DyconetClient();                                          // 0x0065b7b0
    virtual bool Vf02();                                               // 0x0065b940  always yes
    // Adds the changes that describe this machine, for one that does not know it yet.
    virtual void CollectFullState(List<Transaction*>* transactions);   // 0x0065b950
    // Tells the authority once a second whom it can reach, how much it can send and how well it does as a host.
    virtual void Update(const NetTime& now);                                 // 0x0065c770

    void SetAuthority(bool isAuthority);                               // 0x00659530
    unsigned GetScore(unsigned long bandwidth) const;                  // 0x00659a90  as a host
    void KeepAlive(unsigned long number, unsigned long duration);      // 0x00659510
    void SetVoiceDestinations(const DyconetConnectionIndex* destinations); // 0x00659c90
    bool IsReplicating() const;                                        // 0x00659540  the changes come and go
    void StopReplication(bool unknown);                                // 0x0065c380
    void StartReplication();                                           // 0x00659d70  asks the machine for its changes

    // INLINE: 00640450 ??2DyconetClient@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryDyconetClient); }
    // INLINE: 00640470 ??3DyconetClient@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryDyconetClient); }

    // INLINE: 0063cbf0 ?GetConnection@DyconetClient@Netlib@@QBEPAVDyconetConnection@2@XZ
    DyconetConnection* GetConnection() const { return m_connection; }
    // INLINE: 0063cc00 ?GetAddress@DyconetClient@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063cc10 ?GetMachineName@DyconetClient@Netlib@@QBEABVString@2@XZ
    const String& GetMachineName() const { return m_name; }
    // INLINE: 0063cc20 ?GetBandwidth@DyconetClient@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetBandwidth() const { return m_bandwidth; }
    // INLINE: 0063cc30 ?GetLatency@DyconetClient@Netlib@@QBEABV?$bintOf@_K_K$0CA@@2@XZ
    const PacketTime& GetLatency() const { return m_latency; }
    // INLINE: 0063cc40 ?GetNatType@DyconetClient@Netlib@@QBEABUClientNatType@2@XZ
    const ClientNatType& GetNatType() const { return m_natType; }
    // INLINE: 0063cc50 ?GetReliability@DyconetClient@Netlib@@QBEMXZ
    float GetReliability() const { return m_reliability; }
    // INLINE: 0063cc60 ?IsConnected@DyconetClient@Netlib@@QBE_NXZ
    bool IsConnected() const { return m_conduit->IsConnected() != 0; }
    // INLINE: 0063cc80 ?SetMigrationResponse@DyconetClient@Netlib@@QAEXUMigrationResponse@2@@Z
    void SetMigrationResponse(MigrationResponse response) { m_migrationResponse = response; }
    // INLINE: 0063cc90 ?GetMigrationResponse@DyconetClient@Netlib@@QBE?AUMigrationResponse@2@XZ
    MigrationResponse GetMigrationResponse() const { return m_migrationResponse; }
    // INLINE: 0063cca0 ?GetPipe@DyconetClient@Netlib@@QBEPAVMessagePipe@2@XZ
    MessagePipe* GetPipe() const { return m_pipe; }
    // INLINE: 0063ccb0 ?GetConduit@DyconetClient@Netlib@@QBEPAVConduit@2@XZ
    Conduit* GetConduit() const { return m_conduit; }
    // INLINE: 0063ccc0 ?GetTestTime@DyconetClient@Netlib@@QBEABVNetTime@2@XZ
    const NetTime& GetTestTime() const { return m_testTime; }
    // INLINE: 0063ccd0 ?GetNumTests@DyconetClient@Netlib@@QBEKXZ
    unsigned long GetNumTests() const { return m_numTests; }
    // INLINE: 0063cce0 ?GetEstimate@DyconetClient@Netlib@@QBEKXZ
    unsigned long GetEstimate() const { return m_estimate; }
    // INLINE: 0063ccf0 ?GetNumReachable@DyconetClient@Netlib@@QBEKXZ
    unsigned long GetNumReachable() const { return m_numReachable; }
    // INLINE: 0063cd00 ?GetLastTransaction@DyconetClient@Netlib@@QBE?AV?$bintOf@_K_K$0CA@@2@XZ
    TransactionNumber GetLastTransaction() const { return m_lastTransaction; }
    // INLINE: 0063cd20 ?GetVoiceDestinations@DyconetClient@Netlib@@QBEPBVDyconetConnectionIndex@2@XZ
    const DyconetConnectionIndex* GetVoiceDestinations() const { return m_voiceDestinations; }

    bool IsLocal() const { return m_isLocal; }
    unsigned long GetConnectivity() const { return m_connectivity; }

    DyconetConnection*          m_connection;                          // +0x044
    DyconetConnectionIdentifier m_identifier;                          // +0x048
    DyconetConnectionIndex      m_index;                               // +0x098
    JoinKind                    m_joinKind;                            // +0x0e0
    NetworkTrunkPortAddress     m_address;                             // +0x0e4
    String                      m_name;                                // +0x19c
    int                         m_unknown1A4;                          // +0x1a4
    NetTime                     m_unknown1A8;                          // +0x1a8
    bool                        m_isLocal;                             // +0x1b0
    bool                        m_isAuthority;                         // +0x1b1
    NetTime                     m_unknown1B8;                          // +0x1b8
    unsigned long               m_connectivity;                        // +0x1c0  one bit for each machine that it can reach
    unsigned long               m_numReachable;                        // +0x1c4  how many bits that are
    ClientNatType               m_natType;                             // +0x1c8
    PacketTime                  m_latency;                             // +0x1d0  to all other machines on average, in milliseconds
    NetTime                     m_unknown1D8;                          // +0x1d8
    PacketTime                  m_bandwidth;                           // +0x1e0
    NetTime                     m_testTime;                            // +0x1e8  of its bandwidth test
    unsigned long               m_numTests;                            // +0x1f0
    unsigned long               m_estimate;                            // +0x1f4  how much it can send
    NetTime                     m_unknown1F8;                          // +0x1f8
    float                       m_reliability;                         // +0x200  as a host, from 0 to 1
    DyconetConnectionIndex      m_voiceDestinations[DyconetConnectionIndex::kMax]; // +0x204
    Conduit*                    m_conduit;                             // +0xb04
    MessagePipe*                m_pipe;                                // +0xb08
    void*                       m_unknownB0C;                          // +0xb0c
    void*                       m_unknownB10;                          // +0xb10
    bool                        m_unknownB14[3];                       // +0xb14
    TransactionNumber           m_lastTransaction;                     // +0xb18  the last change that the machine has (a guess)
    MigrationResponse           m_migrationResponse;                   // +0xb20
};
}
