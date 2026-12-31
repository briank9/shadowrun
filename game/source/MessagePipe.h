// The way of the messages between two machines: a conduit for each machine, and in it the pipe that brings the messages for sure and
// in the right order. The name Conduit comes from the names of the memory, MessagePipe from the names of the messages; the names of
// the functions are ours.
#pragma once

#include "DataPipes.h"
#include "DyconetIdentifier.h"
#include "Fragments.h"
#include "NetString.h"
#include "NetworkAddress.h"
#include "PacketWindow.h"
#include "RollingAverage.h"

namespace Netlib
{
class Conduit;
class DyconetClient;
class Packet;
class PipeMessage;
class Trunk;

// Brings the messages for one machine there for sure and in the right order.
class MessagePipe : public Moniker
{
public:
    MessagePipe();                                                     // 0x0066a4c0
    ~MessagePipe();                                                    // 0x0066a540
    virtual void BuildText();                                          // 0x0066ae40

    void Open(DyconetClient* client);                                  // 0x0066a5b0
    void Close();                                                      // 0x0066a5d0
    void Start();                                                      // 0x0066a5e0
    void Stop();                                                       // 0x0066a600

    bool Send(PipeMessage* message);                                   // 0x0066a800
    bool IsBroken() const;                                             // 0x0066ae70  the conduit is closed
    bool HasDataToSend() const;                                        // 0x0066a670
    void Reserve(Packet* packet);                                      // 0x0066a680
    void WritePacket(PacketTime packetNumber, Packet* packet);         // 0x0066a690
    void ReadPacket(PacketTime packetNumber, Packet* packet);          // 0x0066add0
    void OnPacketArrived(PacketTime packetNumber);                     // 0x0066a630
    void OnPacketLost(PacketTime packetNumber);                        // 0x0066a650
    // Both do nothing.
    void OnConnected();                                                // 0x0066a6b0
    void OnDisconnected();                                             // 0x0066a6c0

    // INLINE: 0063c550 ?GetFill@MessagePipe@Netlib@@QBENXZ
    double GetFill() const { return m_outbound.GetFreePart(); }
    // INLINE: 0066b2a0 ?GetLowestFill@MessagePipe@Netlib@@QBENXZ
    double GetLowestFill() const { return m_outbound.GetLowestFreePart(); }
    // INLINE: 0063c560 ?GetConduit@MessagePipe@Netlib@@QBEPAVConduit@2@XZ
    Conduit* GetConduit() const { return m_conduit; }
    // INLINE: 0063c570 ?GetClient@MessagePipe@Netlib@@QBEPAVDyconetClient@2@XZ
    DyconetClient* GetClient() const { return m_client; }
    // INLINE: 0066b290 ?SetConduit@MessagePipe@Netlib@@QAEXPAVConduit@2@@Z
    void SetConduit(Conduit* conduit) { m_conduit = conduit; }

private:
    Message* TakeMessage();                                            // 0x0066ac20

    OutboundFragmentQueue m_outbound;                                  // +0x0048
    InboundFragmentQueue  m_inbound;                                   // +0x4068
    Conduit*              m_conduit;                                   // +0x8078
    bool                  m_isOpen;                                    // +0x807c
    DyconetClient*        m_client;                                    // +0x8080
};

inline const char* OutboundFragmentQueue::GetName() const { return m_pipe->GetText(); }
// INLINE: 00670af0 ?GetName@InboundFragmentQueue@Netlib@@QBEPBDXZ
inline const char* InboundFragmentQueue::GetName() const { return m_pipe->GetText(); }

unsigned GetMaxPacketSize();                                           // 0x006632f0  1300 bytes
unsigned GetDefaultPacketSize();                                       // 0x00663970  180 bytes
unsigned GetSizeOfWholeBlocks(unsigned size);                          // 0x00663300  with the padding for the encryption

// Why a conduit is closed.
struct CloseReason
{
    enum Value
    {
        kNone, kUninitialized, kClientRemoved, kOutboundOverflow, kPayloadAllocationFailed, kFragmentAllocationFailed, kOutboundQueueStopped,
        kInboundQueueStopped, kConnectionLost, kSecureConnectionLost, kActivityTimeout, kConnectionActivityTimeout, kPeerRestarted,
        kConduitStopped, kWindowOverflow, kPipeStopped, kConnectionAttemptTimeout, kTrunkClosed, kUnset
    };

    // INLINE: 0066b670 ??0CloseReason@Netlib@@QAE@XZ
    CloseReason() : m_value(kUnset) {}
    CloseReason(Value value) : m_value(value) {}
    // INLINE: 0066b690 ?GetText@CloseReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010fc9e0
};

// Why a packet counts as lost.
struct LossReason
{
    enum Value { kTimeout, kSubsequentPacketsArrived, kWindowOverflow, kDisconnection };

    LossReason(Value value) : m_value(value) {}
    // INLINE: 0066b6e0 ?GetText@LossReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010fca2c
};

// How a conduit finds out how much it can send: it sends more and more until the packets take too long, then it goes back.
struct BandwidthState
{
    enum Value { kNone, kRecovery, kMaintain, kGrowth, kFixed, kUnset };

    // INLINE: 0066b6a0 ??0BandwidthState@Netlib@@QAE@XZ
    BandwidthState() : m_value(kUnset) {}
    BandwidthState(Value value) : m_value(value) {}
    BandwidthState(const BandwidthState& other) : m_value(other.m_value) {}
    bool operator==(const BandwidthState& other) const { return m_value == other.m_value; }
    bool operator!=(const BandwidthState& other) const { return m_value != other.m_value; }
    // INLINE: 0066b6c0 ?GetText@BandwidthState@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010fca40
};

// Why that state changes.
struct BandwidthStateReason
{
    enum Value { kRecovered, kHighLatency, kTargetReached, kLowThroughput, kNewTargetSet, kCongestion, kUnset };

    BandwidthStateReason(Value value) : m_value(value) {}
    BandwidthStateReason(const BandwidthStateReason& other) : m_value(other.m_value) {}
    // INLINE: 0066b720 ?GetText@BandwidthStateReason@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    Value m_value;

    static const char* s_texts[];                                      // 0x010fca58
};

// Which part of the packets took how many bits.
struct ConduitBitUsage
{
    // INLINE: 0066b1c0 ??0ConduitBitUsage@Netlib@@QAE@XZ
    ConduitBitUsage() { Clear(); }
    // Sets all counts to 0.
    // INLINE: 0072c3a0 ?Clear@ConduitBitUsage@Netlib@@QAEXXZ
    void Clear() { MemorySet(m_numBits, 0, sizeof(m_numBits)); }
    // INLINE: 0072c330 ??4ConduitBitUsage@Netlib@@QAEAAU01@ABU01@@Z
    ConduitBitUsage& operator=(const ConduitBitUsage& other)
    {
        MemoryCopy(m_numBits, other.m_numBits, sizeof(m_numBits));
        return *this;
    }
    // INLINE: 0072c350 ??YConduitBitUsage@Netlib@@QAEAAU01@ABU01@@Z
    ConduitBitUsage& operator+=(const ConduitBitUsage& other)
    {
        for (int i = 0; i < 5; ++i)
            for (int j = 0; j < 6; ++j)
                AddBits(m_numBits[i][j], other.m_numBits[i][j]);
        return *this;
    }

    unsigned m_numBits[5][6];

private:
    static __forceinline void AddBits(unsigned& target, const unsigned& numBits) { target += numBits; }
};

// INLINE: 0066b740 ??$WriteOptional@VNonce@Netlib@@@Bitstream@Netlib@@QAEXABVNonce@1@@Z
// INLINE: 0066b780 ??$ReadOptional@VNonce@Netlib@@@Bitstream@Netlib@@QAEXAAVNonce@1@@Z
// INSTANTIATE: template void Netlib::Bitstream::WriteOptional<Netlib::Nonce>(const Netlib::Nonce&);
// INSTANTIATE: template void Netlib::Bitstream::ReadOptional<Netlib::Nonce>(Netlib::Nonce&);

// The connection to one machine.
class Conduit : public Moniker
{
public:
    enum State { kClosed, kConnecting, kConnected };
    enum { kMaxWindowSize = 63 };
    enum { kUncontrolled = BandwidthState::kNone, kSlow = BandwidthState::kRecovery, kBandwidthFixed = BandwidthState::kFixed };

    Conduit();                                                         // 0x0066c4a0  one that is not used
    ~Conduit();                                                        // 0x0066b2d0
    void Open(DyconetClient* client, const String& name, const NetworkTrunkPortAddress& address, const TrunkPortAddress& trunkAddress,
        GameDataPipe* gameData, VoiceDataPipe* voiceData);             // 0x0066c730
    virtual void BuildText();                                          // 0x0066bf40

    // INLINE: 0066a4b0 ?GetName@Conduit@Netlib@@QBEABVString@2@XZ
    const String& GetName() const { return m_name; }
    // INLINE: 00666fc0 ?SetTrunk@Conduit@Netlib@@QAEXPAVTrunk@2@@Z
    void SetTrunk(Trunk* trunk) { m_trunk = trunk; }
    // INLINE: 00666fd0 ?HasDataToSend@Conduit@Netlib@@QBE_NXZ
    bool HasDataToSend() const { return m_sendsConnectionPacket || m_sendsPacket; }
    // To this machine itself.
    // INLINE: 00666ff0 ?IsLocal@Conduit@Netlib@@QBE_NXZ
    bool IsLocal() const { return m_isLocal; }
    // INLINE: 00667000 ?GetPacketSize@Conduit@Netlib@@QBEIXZ
    unsigned GetPacketSize() const { return m_numPayloadBytes; }
    // INLINE: 00667010 ?GetBitUsage@Conduit@Netlib@@QAEPAUConduitBitUsage@2@XZ
    ConduitBitUsage* GetBitUsage() { return &m_bitUsage; }
    void Update();                                                     // 0x0066df20
    void WritePacket(Packet* packet);                                  // 0x0066d1f0
    void ReadPacket(Packet* packet);                                   // 0x0066f4c0

    // INLINE: 0063c580 ?GetAddress@Conduit@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063c590 ?GetTrunkAddress@Conduit@Netlib@@QBEABVTrunkPortAddress@2@XZ
    const TrunkPortAddress& GetTrunkAddress() const { return m_trunkAddress; }
    // INLINE: 0063c5a0 ?IsConnected@Conduit@Netlib@@QBEHXZ
    int IsConnected() const { return m_state == kConnected; }
    bool IsActive();                                                   // 0x0066c940  the last packet came less than a second ago
    void RetryStart();                                                 // 0x0066dea0  after a time that gets longer
    int GetCloseReason() const { return m_closeReason.m_value; }
    bool IsClosed() const { return m_closeReason.m_value != CloseReason::kNone; }
    // How long a message takes, and how far the clock of the other machine is ahead.
    // INLINE: 0063c5b0 ?GetClockSkew@Conduit@Netlib@@QBEHXZ
    int GetClockSkew() const { return m_clockSkew; }
    // INLINE: 0063c5c0 ?GetLatency@Conduit@Netlib@@QBEHXZ
    int GetLatency() const { return m_latency; }

    // INLINE: 0063c5d0 ?SetMaxPacketRate@Conduit@Netlib@@QAEXI@Z
    void SetMaxPacketRate(unsigned rate) { m_maxPacketRate = rate; }
    // The bandwidths are in bits per second.
    // INLINE: 0063c5e0 ?GetBandwidth@Conduit@Netlib@@QBEIXZ
    unsigned GetBandwidth() const { return m_bandwidth; }
    // INLINE: 0063c5f0 ?GetTargetBandwidth@Conduit@Netlib@@QBEIXZ
    unsigned GetTargetBandwidth() const { return m_targetBandwidth; }
    // INLINE: 0063c610 ?GetMaxBandwidth@Conduit@Netlib@@SAIXZ
    static unsigned GetMaxBandwidth() { return GetMaxPacketSize() * 240; }
    // INLINE: 0063c620 ?GetMinBandwidth@Conduit@Netlib@@SAIXZ
    static unsigned GetMinBandwidth() { return GetDefaultPacketSize() * 16; }
    // INLINE: 0063c630 ?GetThroughput@Conduit@Netlib@@QBEIXZ
    unsigned GetThroughput() const { return m_throughput; }
    // INLINE: 0063c640 ?GetNumStrikes@Conduit@Netlib@@QBEHXZ
    int GetNumStrikes() const { return m_numStrikes; }
    // Notes that the connection was much slower than it should be.
    // INLINE: 0063c650 ?AddStrike@Conduit@Netlib@@QAEXXZ
    void AddStrike() { ++m_numStrikes; }
    // Forgets some of the notes of AddStrike; the number never goes below zero.
    // INLINE: 0063c660 ?RemoveStrikes@Conduit@Netlib@@QAEXH@Z
    void RemoveStrikes(int number)
    {
        m_numStrikes -= number;
        if (m_numStrikes < 0)
            m_numStrikes = 0;
    }
    // INLINE: 0063c680 ?SetBad@Conduit@Netlib@@QAEXXZ
    void SetBad() { m_isBad = true; }
    // INLINE: 0063c690 ?IsBad@Conduit@Netlib@@QBE_NXZ
    bool IsBad() const { return m_isBad; }

    void Start();                                                      // 0x0066dbf0
    void Stop(CloseReason reason);                                     // 0x0066dcf0
    void Release();                                                    // 0x0066b980
    void KeepAlive(unsigned long number, unsigned long duration);      // 0x0066c290
    // INLINE: 00659180 ?GetTrunk@Conduit@Netlib@@QBEPAVTrunk@2@XZ
    Trunk* GetTrunk() const { return m_trunk; }
    // INLINE: 00659190 ?GetPipe@Conduit@Netlib@@QAEPAVMessagePipe@2@XZ
    MessagePipe* GetPipe() { return &m_pipe; }
    // INLINE: 006591a0 ?GetGameDataPipe@Conduit@Netlib@@QBEPAVGameDataPipe@2@XZ
    GameDataPipe* GetGameDataPipe() const { return m_gameData; }
    // INLINE: 006591b0 ?GetVoiceDataPipe@Conduit@Netlib@@QBEPAVVoiceDataPipe@2@XZ
    VoiceDataPipe* GetVoiceDataPipe() const { return m_voiceData; }
    // INLINE: 006591c0 ?IsUsed@Conduit@Netlib@@QBE_NXZ
    bool IsUsed() const { return m_isUsed; }

    void StopBandwidthControl();                                       // 0x0066bf70
    void StartBandwidthControl(unsigned bandwidth, bool padsPackets);  // 0x0066bfc0
    void SetTargetBandwidth(unsigned bandwidth, unsigned step);        // 0x0066c030

private:
    // INLINE: 0066b2b0 ?HasTimeouts@Conduit@Netlib@@CA_NXZ
    static bool HasTimeouts() { return s_hasTimeouts; }
    void ReservePipes(Packet* packet);                                 // 0x0066b360
    void SetBandwidth(unsigned bandwidth);                             // 0x0066b3b0
    void SetBandwidthState(BandwidthState state, BandwidthStateReason reason); // 0x0066baf0
    void OnPacketArrived(const PacketNumber& packetNumber);            // 0x0066c9a0
    void OnPacketLost(const NetTime& now, const PacketNumber& packetNumber, const LossReason& reason); // 0x0066cb50
    bool IsKeptAlive(const NetTime& now) const;
    void SetLatencyLimits();
    void RaiseBandwidth();
    void LowerBandwidth(float factor);
    void SetState(State state);                                        // 0x0066d790

    static bool s_hasTimeouts;                                         // 0x010f5620  true; nobody changes it

public:
    int                     m_numStrikes;                              // +0x0044  how often it was much slower than it should be
    bool                    m_isBad;                                   // +0x0048
    Trunk*                  m_trunk;                                   // +0x004c
    DyconetClient*          m_client;                                  // +0x0050
    NetworkTrunkPortAddress m_address;                                 // +0x0054
    int                     m_unknown010C;                             // +0x010c
    TrunkPortAddress        m_trunkAddress;                            // +0x0110
    String                  m_name;                                    // +0x0168  of the machine
    int                     m_state;                                   // +0x0170
    CloseReason             m_closeReason;                             // +0x0174  kNone as long as the conduit is open
    unsigned long           m_startCount;                              // +0x0178
    bool                    m_sendsConnectionPacket;                   // +0x017c
    NetTime                 m_connectionPacketTime;                    // +0x0180  when the last one was sent
    NetTime                 m_firstConnectionPacketTime;               // +0x0188
    NetTime                 m_connectionTime;                          // +0x0190
    int                     m_numFailedStarts;                         // +0x0198
    NetTime                 m_startTime;                               // +0x01a0
    Nonce                   m_ownNumber;                               // +0x01a8  random numbers for this start of the conduit
    Nonce                   m_remoteNumber;                            // +0x01b0
    bool                    m_sendsPacket;                             // +0x01b8
    NetTime                 m_packetTime;                              // +0x01c0  when the last packet was sent
    int                     m_unknown01C8[2];                          // +0x01c8
    NetTime                 m_keepAliveStart;                          // +0x01d0  for that time it stays open without packets
    unsigned long           m_keepAliveTime;                           // +0x01d8
    unsigned                m_maxPacketRate;                           // +0x01dc  in packets per second
    BandwidthState          m_bandwidthState;                          // +0x01e0
    RollingAverage          m_numBitsArrived;                          // +0x01e8
    unsigned                m_throughput;                              // +0x0378
    float                   m_packetsPerSecond;                        // +0x037c
    RollingAverage          m_numBitsSent;                             // +0x0380
    unsigned                m_sentBandwidth;                           // +0x0510
    unsigned                m_maxThroughput;                           // +0x0514
    unsigned                m_bandwidth;                               // +0x0518  what it sends now
    bool                    m_padsPackets;                             // +0x051c
    unsigned                m_sendInterval;                            // +0x0520  in milliseconds
    unsigned                m_numPayloadBits;                          // +0x0524
    unsigned                m_numPayloadBytes;                         // +0x0528
    unsigned                m_numPacketBits;                           // +0x052c  with the headers of the Internet
    unsigned                m_numPacketBytes;                          // +0x0530
    float                   m_packetRate;                              // +0x0534
    unsigned                m_targetBandwidth;                         // +0x0538  what it should send
    unsigned                m_growthStep;                              // +0x053c
    NetTime                 m_nextPacketTime;                          // +0x0540
    NetTime                 m_bandwidthStateTime;                      // +0x0548
    NetTime                 m_growthTime;                              // +0x0550
    NetTime                 m_heartbeatTime;                           // +0x0558
    float                   m_highLatency;                             // +0x0560
    float                   m_lowLatency;                              // +0x0564
    int                     m_holdTime;                                // +0x0568
    ConduitBitUsage         m_bitUsage;                                // +0x056c
    float                   m_limitedLatency;                          // +0x05e4  the average, but at least 10; nobody reads it
    int                     m_unknown05E8;                             // +0x05e8  600000
    int                     m_unknown05EC;                             // +0x05ec
    unsigned                m_lossTimeout;                             // +0x05f0
    NetTime                 m_lossTime;                                // +0x05f8
    int                     m_numLosses;                               // +0x0600
    PacketWindow            m_outgoing;                                // +0x0608
    PacketWindow            m_incoming;                                // +0x0ea0
    PacketNumber            m_firstUnacknowledged;                     // +0x1738
    PacketNumber            m_remoteTime;                              // +0x1740
    NetTime                 m_remoteTimeReceived;                      // +0x1748
    int                     m_clockSkew;                               // +0x1750
    unsigned                m_latency;                                 // +0x1754
    float                   m_averageLatency;                          // +0x1758
    float                   m_jitter;                                  // +0x175c
    float                   m_latencyDeviation;                        // +0x1760
    MessagePipe             m_pipe;                                    // +0x1768
    VoiceDataPipe*          m_voiceData;                               // +0x97f0
    GameDataPipe*           m_gameData;                                // +0x97f4
    bool                    m_isUsed;                                  // +0x97f8
    bool                    m_isLocal;                                 // +0x97f9
};

// Makes what the pipes of a connection carry besides the messages. The game has one of its own; the name is ours.
class DataPipeFactory
{
public:
    virtual GameDataPipe* CreateGameDataPipe() = 0;
    virtual VoiceDataPipe* CreateVoiceDataPipe() = 0;
};
}
