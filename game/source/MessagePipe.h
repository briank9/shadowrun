// The way of the messages between two machines: a conduit for each machine, and in it the pipe that brings the messages for sure and
// in the right order. The name Conduit comes from the names of the memory, MessagePipe from the names of the messages; the names of
// the functions are ours. Only the parts that DyconetConnection needs are here.
#pragma once

#include "DyconetIdentifier.h"
#include "NetworkAddress.h"

namespace Netlib
{
class Conduit;
class DyconetClient;
class PipeMessage;
class Trunk;

// Messages that wait until they are sent or until all of them are there.
class MessageBuffer
{
public:
    double GetFill() const;                                            // 0x00669d80  from 0 to 1
};

class MessagePipe
{
public:
    void Send(PipeMessage* message);                                   // 0x0066a800
    bool IsBroken() const;                                             // 0x0066ae70

    // INLINE: 0063c550 ?GetFill@MessagePipe@Netlib@@QBENXZ
    double GetFill() const { return m_buffer.GetFill(); }
    // INLINE: 0063c560 ?GetConduit@MessagePipe@Netlib@@QBEPAVConduit@2@XZ
    Conduit* GetConduit() const { return m_conduit; }
    // INLINE: 0063c570 ?GetClient@MessagePipe@Netlib@@QBEPAVDyconetClient@2@XZ
    DyconetClient* GetClient() const { return m_client; }

    int            m_unknown0000[18];                                  // +0x0000
    MessageBuffer  m_buffer;                                           // +0x0048
    int            m_unknown004C[0x2009];                              // +0x004c
    int            m_unknown8070[2];                                   // +0x8070
    Conduit*       m_conduit;                                          // +0x8078
    int            m_unknown807C;                                      // +0x807c
    DyconetClient* m_client;                                           // +0x8080
};

unsigned GetMaxPacketSize();                                           // 0x006632f0  1300 bytes
unsigned GetDefaultPacketSize();                                       // 0x00663970  180 bytes

struct CloseReason
{
    enum Value { kNone, kClientRemoved = 2 };

    CloseReason(Value value) : m_value(value) {}

    Value m_value;
};

// The connection to one machine.
class Conduit : public Moniker
{
public:
    enum State { kConnected = 2 };
    enum { kUncontrolled = 0, kSlow = 1, kBandwidthFixed = 4 };

    // INLINE: 0063c580 ?GetAddress@Conduit@Netlib@@QBEABVNetworkTrunkPortAddress@2@XZ
    const NetworkTrunkPortAddress& GetAddress() const { return m_address; }
    // INLINE: 0063c590 ?GetTrunkAddress@Conduit@Netlib@@QBEABVTrunkPortAddress@2@XZ
    const TrunkPortAddress& GetTrunkAddress() const { return m_trunkAddress; }
    // INLINE: 0063c5a0 ?IsConnected@Conduit@Netlib@@QBEHXZ
    int IsConnected() const { return m_state == kConnected; }
    void RetryStart();                                                 // 0x0066dea0  after a time that gets longer
    int GetCloseReason() const { return m_closeReason; }
    // How long a message takes, and how far the clock of the other machine is ahead.
    // INLINE: 0063c5b0 ?GetClockSkew@Conduit@Netlib@@QBEHXZ
    int GetClockSkew() const { return m_clockSkew; }
    // INLINE: 0063c5c0 ?GetLatency@Conduit@Netlib@@QBEHXZ
    int GetLatency() const { return m_latency; }

    // INLINE: 0063c5d0 ?SetUnknown01DC@Conduit@Netlib@@QAEXH@Z
    void SetUnknown01DC(int value) { m_unknown01DC = value; }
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
    // INLINE: 0063c650 ?AddStrike@Conduit@Netlib@@QAEXXZ
    void AddStrike() { ++m_numStrikes; }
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
    // INLINE: 006591a0 ?GetFirstDataPipe@Conduit@Netlib@@QBEPAXXZ
    void* GetFirstDataPipe() const { return m_firstDataPipe; }
    // INLINE: 006591b0 ?GetSecondDataPipe@Conduit@Netlib@@QBEPAXXZ
    void* GetSecondDataPipe() const { return m_secondDataPipe; }
    // INLINE: 006591c0 ?IsUsed@Conduit@Netlib@@QBE_NXZ
    bool IsUsed() const { return m_isUsed; }

    void StopBandwidthControl();                                       // 0x0066bf70
    void StartBandwidthControl(unsigned bandwidth, bool unknown);      // 0x0066bfc0
    void SetTargetBandwidth(unsigned bandwidth, unsigned step);        // 0x0066c030

    int                     m_numStrikes;                              // +0x0044  how often it was much slower than it should be
    bool                    m_isBad;                                   // +0x0048
    Trunk*                  m_trunk;                                   // +0x004c
    int                     m_unknown0050;                             // +0x0050
    NetworkTrunkPortAddress m_address;                                 // +0x0054
    int                     m_unknown010C;                             // +0x010c
    TrunkPortAddress        m_trunkAddress;                            // +0x0110
    int                     m_unknown0168[2];                          // +0x0168
    int                     m_state;                                   // +0x0170
    int                     m_closeReason;                             // +0x0174  0 as long as the conduit is open
    int                     m_unknown0178[25];                         // +0x0178
    int                     m_unknown01DC;                             // +0x01dc
    int                     m_bandwidthState;                          // +0x01e0
    int                     m_unknown01E4[101];                        // +0x01e4
    unsigned                m_throughput;                              // +0x0378
    int                     m_unknown037C[103];                        // +0x037c
    unsigned                m_bandwidth;                               // +0x0518  what it sends now
    int                     m_unknown051C[7];                          // +0x051c
    unsigned                m_targetBandwidth;                         // +0x0538  what it should send
    int                     m_unknown053C[0x485];                      // +0x053c
    int                     m_clockSkew;                               // +0x1750
    int                     m_latency;                                 // +0x1754
    int                     m_unknown1758[4];                          // +0x1758
    MessagePipe             m_pipe;                                    // +0x1768
    int                     m_unknown97EC;                             // +0x97ec
    void*                   m_secondDataPipe;                          // +0x97f0
    void*                   m_firstDataPipe;                           // +0x97f4
    bool                    m_isUsed;                                  // +0x97f8
};

// Makes what the pipes of a connection carry besides the messages. The game has one of its own; the name is ours.
class DataPipeFactory
{
public:
    virtual void* CreateFirst() = 0;
    virtual void* CreateSecond() = 0;
};
}
