// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Conduit.cpp - the connection to one machine: it counts the packets, finds out which of them have arrived and how long they take, and
// how much can be sent.
// Range in the exe: 0x0066b2d0-0x006704d7.  Update (0x0066df20) is missing: one call that cl puts into it.
// CHECKED ELSEWHERE: 00636150
#include "MessagePipe.h"
#include "LiveApi.h"
#include "LiveSockets.h"
#include "DyconetClient.h"
#include "DyconetConnection.h"
#include "MachineNameTable.h"
#include "NetLog.h"
#include "NetMath.h"
#include "NetServices.h"
#include "Packet.h"
#include "Trunk.h"

namespace Netlib
{
const char* CloseReason::s_texts[] =
{
    "none", "uninitialized", "done", "outbound-overflow", "payload-allocation-failure", "out-frag-alloc-failure", "out-que-stopped", "in-que-stopped",
    "connection-lost", "secure-connection-lost", "activity-timeout", "connection-activity-timeout", "peer-restarted", "conduit-stopped",
    "out-window-overflow", "pipe-stopped", "connection-attempt-timeout", "trunk-closed", "null"
};
const char* LossReason::s_texts[] = { "timeout", "subsequentAcks", "windowOverflow", "disconnection", "null" };
const char* BandwidthState::s_texts[] = { "none", "recovery", "maintain", "growth", "fixed", "null" };
const char* BandwidthStateReason::s_texts[] = { "recovered", "high-latency", "target-reached", "low-throughput", "new-target-set", "congestion", "null" };
// The time before the next start, after so many starts that have failed.
bool Conduit::s_hasTimeouts = true;
inline bool operator<(const PacketNumber& number, const PacketNumber& other) { return number.m_value < other.m_value; }
// For the log.
inline unsigned long GetShortNumber(const PacketNumber& number) { return (unsigned long)number.m_value; }
// How many milliseconds are between the two.
inline unsigned long GetElapsed(const NetTime& now, const PacketTime& then)
{
    NetDuration duration;
    duration.m_value = (now.m_value - then.m_value) & 0xffffffff;
    return duration.GetMilliseconds();
}
inline unsigned long GetElapsed(const PacketTime& now, const PacketTime& then) { return (now - then).GetLow(); }
inline const unsigned long& Max(const unsigned long& a, const unsigned long& b) { return a > b ? a : b; }

inline NetTime GetEarlier(const NetTime& time, unsigned milliseconds) { return NetTime(time.GetMilliseconds() - milliseconds); }
static const unsigned s_startDelays[] = { 0, 10, 20, 40, 80 };         // 0x010fca94

// FUNCTION: 0066b2d0 ??1Conduit@Netlib@@QAE@XZ
Conduit::~Conduit() {}

// Lets the pipes of an open connection put their waiting data into a packet.
// FUNCTION: 0066b360 ?ReservePipes@Conduit@Netlib@@AAEXPAVPacket@2@@Z
void Conduit::ReservePipes(Packet* packet)
{
    if (!m_sendsConnectionPacket)
    {
        m_pipe.Reserve(packet);
        if (m_gameData)
            m_gameData->Reserve(packet);
        if (m_voiceData)
            m_voiceData->Reserve(packet);
    }
}

// Works out how many packets of which size that is. With little bandwidth it sends small packets less often, with more the packets grow.
// FUNCTION: 0066b3b0 ?SetBandwidth@Conduit@Netlib@@AAEXI@Z
void Conduit::SetBandwidth(unsigned bandwidth)
{
    m_bandwidth = bandwidth;
    float rate = float(m_bandwidth) / (8 * GetDefaultPacketSize());
    float maxRate = float(m_maxPacketRate);
    if (rate > maxRate)
    {
        m_packetRate = maxRate;
        m_numPacketBits = unsigned(m_bandwidth / m_packetRate) + 1;
    }
    else
    {
        m_numPacketBits = 8 * GetDefaultPacketSize();
        m_packetRate = rate;
    }
    m_numPacketBytes = GetSizeOfWholeBlocks(m_numPacketBits / 8);
    m_numPacketBits = 8 * m_numPacketBytes;
    m_numPayloadBytes = m_numPacketBytes - Packet::GetHeaderSize();
    m_numPayloadBits = 8 * m_numPayloadBytes;
    m_sendInterval = m_numPacketBits * 1000 / m_bandwidth;
    NETLIB_LOG(1, "conduit:bandwidth", (source, "%s: current bandwidth set to %fkbps, rate=%f, packet size=%d, payload size=%d", GetText(),
        m_bandwidth / 1000.0f, m_packetRate, m_numPacketBits, m_numPayloadBits))
}

// Closes a connection to a machine and gives its pipes back.
// FUNCTION: 0066b980 ?Release@Conduit@Netlib@@QAEXXZ
void Conduit::Release()
{
    MachineNameTable::Get().Remove(PortAddress(m_trunkAddress));
    m_pipe.Close();
    if (m_voiceData)
    {
        m_voiceData->Close();
        m_voiceData->Release();
        m_voiceData = 0;
    }
    if (m_gameData)
    {
        m_gameData->Close();
        m_gameData->Release();
        m_gameData = 0;
    }
    NETLIB_LOG(1, "conduit:status", (source, "closed %s", GetText()))
    m_name.Clear();
    m_client = 0;
    m_isUsed = false;
}

// The limits for the time of the packets, from what it has been until now.
__forceinline void Conduit::SetLatencyLimits()
{
    if (m_jitter <= 10.0f)
    {
        m_highLatency = m_averageLatency + 30.0;
        m_lowLatency = m_averageLatency + 15.0;
    }
    else
    {
        m_highLatency = m_averageLatency + m_jitter * 3.0;
        m_lowLatency = m_jitter * 3.0 * 0.5 + m_averageLatency;
    }
}

// Changes the rating of a connection (good, high delay, loss and so on) and sets new limits for the delay.
// FUNCTION: 0066baf0 ?SetBandwidthState@Conduit@Netlib@@AAEXUBandwidthState@2@UBandwidthStateReason@2@@Z
void Conduit::SetBandwidthState(BandwidthState state, BandwidthStateReason reason)
{
    float oldLimit = m_highLatency;
    BandwidthState oldState = m_bandwidthState;
    if (state == BandwidthState::kGrowth)
    {
        SetLatencyLimits();
        m_growthTime.Clear();
    }
    else if (state == BandwidthState::kMaintain && oldState == BandwidthState::kRecovery)
        SetLatencyLimits();
    if (reason.m_value == BandwidthStateReason::kHighLatency)
    {
        NETLIB_LOG(1, "conduit:bandwidth", (source, "%s: %s -> %s (%s) (%dms>%dms) (latency limits %dms/%dms)", GetText(), oldState.GetText(), state.GetText(),
            reason.GetText(), unsigned(m_averageLatency), unsigned(oldLimit), unsigned(m_highLatency), unsigned(m_lowLatency)))
    }
    else
    {
        NETLIB_LOG(0, "conduit:bandwidth", (source, "%s: %s -> %s (%s) (latency limits %dms / %dms)", GetText(), oldState.GetText(), state.GetText(),
            reason.GetText(), unsigned(m_highLatency), unsigned(m_lowLatency)))
    }
    m_bandwidthState = state;
    m_bandwidthStateTime = GetNow();
}

// Builds the name of a connection for the log, "CON#game#..." or "CON#party#...".
// FUNCTION: 0066bf40 ?BuildText@Conduit@Netlib@@UAEXXZ
void Conduit::BuildText() { SetText(this, "CON#%s#%s", m_trunk->GetKindText(), m_name.GetText()); }

// Ends the bandwidth control of a connection and goes back to full-size packets.
// FUNCTION: 0066bf70 ?StopBandwidthControl@Conduit@Netlib@@QAEXXZ
void Conduit::StopBandwidthControl()
{
    m_bandwidthState = BandwidthState::kNone;
    m_numPacketBytes = GetMaxPacketSize();
    m_numPacketBits = m_numPacketBytes * 8;
    m_numPayloadBytes = m_numPacketBytes - Packet::GetHeaderSize();
    // ORIGINAL BUG: takes the old number of bits times 8, not the number of bytes.
    m_numPayloadBits <<= 3;
    m_padsPackets = false;
}

// Starts the bandwidth control of a connection with a given bandwidth.
// FUNCTION: 0066bfc0 ?StartBandwidthControl@Conduit@Netlib@@QAEXI_N@Z
void Conduit::StartBandwidthControl(unsigned bandwidth, bool padsPackets)
{
    m_highLatency = 2000.0f;
    m_maxThroughput = 0;
    m_lowLatency = 1000.0f;
    SetBandwidthState(BandwidthState::kFixed, BandwidthStateReason::kNewTargetSet);
    SetBandwidth(bandwidth);
    m_growthStep = bandwidth;
    m_targetBandwidth = bandwidth;
    m_padsPackets = padsPackets;
}

// At least 16 packets of the usual size in a second. At the start it begins with 80 percent; a lower number holds at once, a higher one lets it grow.
// FUNCTION: 0066c030 ?SetTargetBandwidth@Conduit@Netlib@@QAEXII@Z
void Conduit::SetTargetBandwidth(unsigned bandwidth, unsigned step)
{
    bandwidth = Max(bandwidth, GetMinBandwidth());
    if (m_bandwidthState == BandwidthState::kNone || m_bandwidthState == BandwidthState::kFixed)
    {
        m_maxThroughput = 0;
        m_highLatency = 2000.0f;
        m_lowLatency = 1000.0f;
        m_holdTime = 2000;
        SetBandwidthState(BandwidthState::kMaintain, BandwidthStateReason::kNewTargetSet);
        unsigned start = unsigned(bandwidth * 0.8f);
        start = Max(start, GetMinBandwidth());
        SetBandwidth(start);
    }
    else if (m_bandwidthState == BandwidthState::kMaintain && bandwidth > m_bandwidth)
        SetBandwidthState(BandwidthState::kGrowth, BandwidthStateReason::kNewTargetSet);
    else if (bandwidth < m_bandwidth)
        SetBandwidth(bandwidth);
    m_targetBandwidth = bandwidth;
    m_growthStep = step;
    m_padsPackets = true;
    NETLIB_LOG(1, "conduit:bandwidth", (source, "%s: desired bandwidth set to %fkbps, growth step=%fkbps", GetText(), m_targetBandwidth / 1000.0f,
        m_growthStep / 1000.0f))
}

// Keeps a connection alive for a given time although no packets arrive.
// FUNCTION: 0066c290 ?KeepAlive@Conduit@Netlib@@QAEXKK@Z
void Conduit::KeepAlive(unsigned long number, unsigned long duration)
{
    NETLIB_LOG(1, "conduit:status", (source, "%s: keeping conduit alive, keep alive count = %u duration = %u", GetText(), number, duration))
    m_keepAliveStart = GetNow();
    m_keepAliveTime = duration;
}

// FUNCTION: 0066c4a0 ??0Conduit@Netlib@@QAE@XZ
Conduit::Conduit()
{
    m_trunk = 0;
    m_isUsed = false;
    m_pipe.SetConduit(this);
    m_numBitsArrived.SetPeriod(4000);
    m_numBitsSent.SetPeriod(4000);
    m_throughput = 0;
    m_sentBandwidth = 0;
    m_isLocal = false;
    m_numFailedStarts = 0;
    StopBandwidthControl();
    m_maxPacketRate = 30;
    m_numStrikes = 0;
    m_isBad = false;
}

// Prepares the connection to a machine and opens its three pipes: messages, game data and voice; the last two may be missing.
// It is still closed after this, Start begins to connect. The name of the machine is noted for the log.
// FUNCTION: 0066c730 ?Open@Conduit@Netlib@@QAEXPAVDyconetClient@2@ABVString@2@ABVNetworkTrunkPortAddress@2@ABVTrunkPortAddress@2@PAVGameDataPipe@2@PAVVoiceDataPipe@2@@Z
void Conduit::Open(DyconetClient* client, const String& name, const NetworkTrunkPortAddress& address, const TrunkPortAddress& trunkAddress,
    GameDataPipe* gameData, VoiceDataPipe* voiceData)
{
    m_address = address;
    m_trunkAddress = trunkAddress;
    m_name = name;
    m_numStrikes = 0;
    m_isBad = false;
    m_client = client;
    m_sendsPacket = false;
    m_closeReason = CloseReason::kUninitialized;
    m_state = kClosed;
    m_pipe.Open(client);
    m_voiceData = voiceData;
    if (voiceData)
        voiceData->Open(m_client, this);
    m_gameData = gameData;
    if (gameData)
        gameData->Open(m_client, this);
    m_startCount = 0;
    m_isUsed = true;
    m_isLocal = client->IsLocal();
    BuildText();
    MachineNameTable::Get().Add(PortAddress(m_trunkAddress), MachineName(name.GetText()));
    NETLIB_LOG(1, "conduit:status", (source, "opened %s", GetText()))
}

// Tells whether the last time mark of an open connection is less than a second old.
// FUNCTION: 0066c940 ?IsActive@Conduit@Netlib@@QAE_NXZ
bool Conduit::IsActive()
{
    NetTime now;
    now = GetNow();
    bool isActive = false;
    if (m_state == kConnected && !m_remoteTimeReceived.IsUnset())
        isActive = (now - m_remoteTimeReceived).m_value < 1000;
    return isActive;
}

// A sent packet has arrived: counts its bits and tells the message pipe and the game data pipe.
// FUNCTION: 0066c9a0 ?OnPacketArrived@Conduit@Netlib@@AAEXABV?$bintOf@_K_K$0CA@@2@@Z
void Conduit::OnPacketArrived(const PacketNumber& packetNumber)
{
    NETLIB_LOG(0, "conduit:packet", (source, "%s: packet #%d acknowledged, size in bits %d", GetText(), packetNumber.GetLow(),
        m_outgoing.GetNumBits(packetNumber)))
    unsigned numBits = m_outgoing.GetNumBits(packetNumber);
    m_numBitsArrived.Add(numBits);
    m_outgoing.SetArrived(packetNumber);
    m_pipe.OnPacketArrived(packetNumber);
    if (m_gameData)
        m_gameData->OnPacketArrived(packetNumber);
}

// FUNCTION: 0066cb10 ?IsKeptAlive@Conduit@Netlib@@ABE_NABVNetTime@2@@Z
bool Conduit::IsKeptAlive(const NetTime& now) const
{
    bool isKeptAlive = false;
    if (!m_keepAliveStart.IsUnset() && (now - m_keepAliveStart).GetMilliseconds() <= m_keepAliveTime)
        isKeptAlive = true;
    return isKeptAlive;
}

// Three lost packets within a short time mean that it sends too much.
// FUNCTION: 0066cb50 ?OnPacketLost@Conduit@Netlib@@AAEXABVNetTime@2@ABV?$bintOf@_K_K$0CA@@2@ABULossReason@2@@Z
void Conduit::OnPacketLost(const NetTime& now, const PacketNumber& packetNumber, const LossReason& reason)
{
    bool isKeptAlive = false;
    if (!m_keepAliveStart.IsUnset() && (now - m_keepAliveStart).GetMilliseconds() <= m_keepAliveTime)
    {
        isKeptAlive = true;
        NETLIB_LOG(1, "conduit:packet", (source, "%s: packet #%d lost, reason = %s but keep alive is active", GetText(), packetNumber.GetLow(),
            reason.GetText()))
    }
    else
    {
        NETLIB_LOG(2, "conduit:packet", (source, "%s: packet #%d lost, reason = %s, no keep alive active", GetText(), packetNumber.GetLow(),
            reason.GetText()))
    }
    m_outgoing.SkipTo(packetNumber);
    m_pipe.OnPacketLost(packetNumber);
    if (m_gameData)
        m_gameData->OnPacketLost(packetNumber);
    if (m_bandwidthState == BandwidthState::kNone || m_bandwidthState == BandwidthState::kFixed || isKeptAlive)
        return;
    if (m_lossTime.IsUnset() || (now - m_lossTime).GetMilliseconds() > m_lossTimeout)
    {
        m_numLosses = 0;
        m_lossTime = now;
    }
    if (++m_numLosses != 3)
        return;
    unsigned bandwidth;
    if (m_bandwidthState == BandwidthState::kGrowth)
    {
        if (m_maxThroughput == 0)
            bandwidth = unsigned(m_bandwidth * 0.8f);
        else
            bandwidth = unsigned(m_maxThroughput * 0.8f);
        SetBandwidthState(BandwidthState::kRecovery, BandwidthStateReason::kCongestion);
    }
    else if (m_bandwidthState == BandwidthState::kMaintain)
    {
        if (m_maxThroughput == 0)
            bandwidth = unsigned(m_bandwidth * 0.6f);
        else
            bandwidth = unsigned(m_maxThroughput * 0.6f);
        SetBandwidthState(BandwidthState::kRecovery, BandwidthStateReason::kCongestion);
    }
    else
    {
        NETLIB_LOG(1, "conduit:bandwidth", (source, "%s: reducing bandwidth further (congestion)", GetText()))
        bandwidth = unsigned(m_bandwidth * 0.8f);
        m_maxThroughput = m_throughput;
        NETLIB_LOG(0, "conduit:bandwidth", (source, "%s: reset maximum measured throughput = %fkbps", GetText(), m_maxThroughput / 1000.0f))
    }
    bandwidth = Max(bandwidth, GetMinBandwidth());
    if (bandwidth < m_bandwidth)
        SetBandwidth(bandwidth);
}

// Writes one outgoing packet: the opening handshake, or sequence number, acknowledgements and payload, and records it as in flight.
// FUNCTION: 0066d1f0 ?WritePacket@Conduit@Netlib@@QAEXPAVPacket@2@@Z
void Conduit::WritePacket(Packet* packet)
{
    NetTime now;
    now = GetNow();
    if (m_sendsConnectionPacket)
    {
        bool isConnectionPacket = true;
        packet->Write(isConnectionPacket);
        packet->Write(m_ownNumber);
        packet->WriteOptional(m_remoteNumber);
        packet->Write(m_startCount);
        packet->WriteOptional(m_remoteTime);
        packet->WriteOptional((const PacketTime&)m_remoteTimeReceived);
        bool wantsAnswer = m_state != kConnected;
        packet->Write(wantsAnswer);
        packet->SetTo(PortAddress(m_trunkAddress));
        m_connectionPacketTime = now;
        if (m_firstConnectionPacketTime.IsUnset())
            m_firstConnectionPacketTime = now;
        m_sendsConnectionPacket = false;
        NETLIB_LOG(0, "conduit:status", (source, "%s : connection packet sent", GetText()))
    }
    else
    {
        while (m_outgoing.GetSize() >= kMaxWindowSize)
            OnPacketLost(now, m_outgoing.GetStart(), LossReason::kWindowOverflow);
        bool isConnectionPacket = false;
        packet->Write(isConnectionPacket);
        PacketNumber packetNumber = m_outgoing.GetEnd();
        packet->m_number = packetNumber;
        WindowSize size = m_outgoing.GetSize() + 1;
        packet->WriteBitsAt(packet->m_numberPosition, packetNumber.GetLow(), 32);
        packet->Write(size);
        PacketNumber end = m_incoming.GetEnd();
        PacketMask mask;
        m_incoming.GetMask(&mask);
        packet->Write(end);
        packet->Write(mask);
        packet->Write(m_remoteTime);
        packet->Write((const PacketTime&)m_remoteTimeReceived);
        ReservePipes(packet);
        m_pipe.WritePacket(packetNumber, packet);
        unsigned numVoiceBits = 0;
        if (m_voiceData)
        {
            m_voiceData->ReservePieces(packet);
            numVoiceBits = m_voiceData->GetNumPieceBits();
        }
        if (m_gameData)
            m_gameData->WritePacket(packetNumber, packet);
        if (m_voiceData)
            m_voiceData->WriteHeaders(packetNumber, packet);
        if (m_padsPackets)
            packet->PadTo(m_numPayloadBits);
        if (m_voiceData)
        {
            if (m_padsPackets)
                packet->Rewind(packet->GetPosition() - numVoiceBits);
            packet->MoveToByte();
            m_voiceData->WritePieces(packetNumber, packet);
        }
        unsigned numBits = packet->GetSizeOnWire() * 8;
        m_outgoing.Add(now, numBits);
        m_numBitsSent.Add(numBits);
        NETLIB_LOG(0, "conduit:status", (source, "%s : packet #%d sent, outbound leading edge=%d", GetText(), packetNumber.GetLow(), m_outgoing.GetEnd()))
        m_packetTime = now;
        m_sendsPacket = false;
    }
}

// Changes a connection's state (connecting, connected, closed) and logs it; when a connected link goes down, packets still under way
// count as lost and unfinished fragments are dropped.
// FUNCTION: 0066d790 ?SetState@Conduit@Netlib@@AAEXW4State@12@@Z
void Conduit::SetState(State state)
{
    if (m_state == kConnected)
    {
        NetTime now;
        now = GetNow();
        while (!m_outgoing.IsEmpty())
            OnPacketLost(now, m_outgoing.GetStart(), LossReason::kDisconnection);
        m_pipe.OnDisconnected();
        m_sendsPacket = false;
        NETLIB_LOG(1, "conduit:status", (source, "%s: no longer connected", GetText()))
    }
    m_state = state;
    if (state == kConnected)
    {
        m_pipe.OnConnected();
        m_sendsPacket = true;
        m_connectionTime = GetNow();
        m_unknown05E8 = 600000;
        m_limitedLatency = 10.0f;
        m_numFailedStarts = 0;
        NETLIB_LOG(1, "conduit:status", (source, "%s: connected", GetText()))
    }
    else if (state == kConnecting)
    {
        NETLIB_LOG(1, "conduit:status", (source, "%s: connecting", GetText()))
        DyconetClient* authority = m_client->GetConnection()->GetAuthority();
        if (authority && authority == m_client)
        {
            NETLIB_LOG(1, "srm:conduit", (source, "cn:%s", GetText()))
        }
        m_sendsConnectionPacket = true;
        m_ownNumber.Randomize();
        m_remoteNumber.Clear();
        m_firstConnectionPacketTime.Clear();
        m_firstUnacknowledged = 0;
        m_outgoing.Clear();
        m_incoming.Clear();
    }
}

// Begins to connect. Counts how often that has happened.
// FUNCTION: 0066dbf0 ?Start@Conduit@Netlib@@QAEXXZ
void Conduit::Start()
{
    SetState(kConnecting);
    ++m_startCount;
    m_closeReason = CloseReason::kNone;
    NETLIB_LOG(1, "conduit:status", (source, "%s: started, count=%d", GetText(), m_startCount))
    m_pipe.Start();
}

// Stops a connection to a machine and notes the reason.
// FUNCTION: 0066dcf0 ?Stop@Conduit@Netlib@@QAEXUCloseReason@2@@Z
void Conduit::Stop(CloseReason reason)
{
    if (m_state != kClosed)
    {
        if (m_state == kConnecting)
            ++m_numFailedStarts;
        SetState(kClosed);
        DyconetClient* authority = m_client->GetConnection()->GetAuthority();
        if (authority && authority == m_client)
        {
            NETLIB_LOG(1, "srm:conduit", (source, "sp:%d,%d", reason.m_value, m_state))
        }
    }
    m_closeReason = reason;
    NETLIB_LOG(1, "conduit:status", (source, "%s: stopped with reason %s", GetText(), reason.GetText()))
    m_pipe.Stop();
}

// Starts a stopped connection again after a waiting time that depends on its state.
// FUNCTION: 0066dea0 ?RetryStart@Conduit@Netlib@@QAEXXZ
void Conduit::RetryStart()
{
    if (m_state == kClosed)
    {
        NetTime now = GetNow();
        unsigned delay = (unsigned)m_numFailedStarts < 5 ? s_startDelays[m_numFailedStarts] : 160;
        if (m_startTime.IsUnset() || (now - m_startTime).GetMilliseconds() > delay)
        {
            Start();
            m_startTime = now;
        }
    }
}

// The longer the recovery takes, the higher the latency may be: one millisecond more for each tenth of a second.
inline unsigned GetExtraLatency(unsigned time)
{
    unsigned latency = (time - 2000) / 100;
    return latency;
}

// To 80 percent of the best that has arrived so far.
__forceinline void Conduit::RaiseBandwidth()
{
    unsigned bandwidth = unsigned(m_maxThroughput * 0.8f);
    bandwidth = Max(bandwidth, GetMinBandwidth());
    if (bandwidth > m_bandwidth)
        SetBandwidth(bandwidth);
}

__forceinline void Conduit::LowerBandwidth(float factor)
{
    if (m_bandwidth > GetMinBandwidth())
    {
        unsigned bandwidth = unsigned(m_bandwidth * factor);
        bandwidth = Max(bandwidth, GetMinBandwidth());
        SetBandwidth(bandwidth);
    }
}

// The first packets agree on a random number for this start of the conduit; the others say what has arrived and carry the data.
// FUNCTION: 0066f4c0 ?ReadPacket@Conduit@Netlib@@QAEXPAVPacket@2@@Z
void Conduit::ReadPacket(Packet* packet)
{
    GetNow();
    bool isConnectionPacket = false;
    packet->Read(isConnectionPacket);
    m_remoteTime = packet->m_timeSent;
    m_remoteTimeReceived.m_value = packet->m_timeReceived.m_value;
    if (isConnectionPacket)
    {
        Nonce remoteNumber;
        packet->Read(remoteNumber);
        Nonce ownNumber;
        packet->ReadOptional(ownNumber);
        unsigned long startCount;
        packet->Read(startCount);
        PacketTime timeSent;
        PacketTime timeReceived;
        packet->ReadOptional(timeSent);
        packet->ReadOptional(timeReceived);
        bool wantsAnswer = false;
        packet->Read(wantsAnswer);

        String remoteText;
        Format(remoteText, "%016I64X", remoteNumber.m_value);
        String ownText;
        Format(ownText, "%016I64X", ownNumber.m_value);
        NETLIB_LOG(0, "conduit:status", (source, "%s: conduit received connection packet with remote nonce %s inbound nonce %s start count %u", GetText(),
            remoteText.GetText(), ownText.GetText(), startCount))
        if (m_state == kClosed)
        {
            NETLIB_LOG(0, "conduit:status", (source, "%s: conduit received connection packet when disconnected, ignoring", GetText()))
        }
        else if (m_state == kConnecting)
        {
            if (ownNumber == m_ownNumber)
            {
                m_startCount = Max(m_startCount, startCount);
                NETLIB_LOG(1, "conduit:status", (source, "%s: conduit is now connected, start count=%d", GetText(), m_startCount))
                SetState(kConnected);
                m_sendsConnectionPacket = wantsAnswer;
            }
        }
        else if (ownNumber != m_ownNumber || remoteNumber != m_remoteNumber)
        {
            NETLIB_LOG(1, "conduit:status", (source, "%s: conduit received mismatched connection packet when connected, connecting", GetText()))
            if (startCount == m_startCount)
                SetState(kConnecting);
            else
            {
                NETLIB_LOG(1, "conduit:status", (source, "%s: peer has re-startred, stopping", GetText()))
                Stop(CloseReason::kPeerRestarted);
            }
        }
        else
        {
            NETLIB_LOG(0, "conduit:status", (source, "%s: conduit received matching connection packet when connected", GetText()))
            m_sendsConnectionPacket = wantsAnswer;
        }
        m_remoteNumber = remoteNumber;
        if (timeSent.m_value != PacketTime::GetUnset() && timeReceived.m_value != PacketTime::GetUnset() && m_state == kConnected)
        {
            unsigned timeInFlight = GetElapsed(m_remoteTimeReceived, timeSent);
            unsigned processingTime = GetElapsed(m_remoteTime, timeReceived);
            m_latency = 0;
            if (timeInFlight > processingTime)
                m_latency = (timeInFlight - processingTime) >> 1;
            m_averageLatency = float(m_latency);
            m_latencyDeviation = 0.0f;
            m_jitter = 0.0f;
            m_limitedLatency = m_latency > 10 ? m_averageLatency : 10.0f;
            m_clockSkew = int(m_averageLatency) - int(m_remoteTimeReceived.GetLow()) + int(m_remoteTime.GetLow());
            NETLIB_LOG(0, "conduit:status", (source, "%s: time in flight = %u, remote processing time = %u, latency = %u, clock skew = %d", GetText(),
                timeInFlight, processingTime, m_latency, m_clockSkew))
        }
        return;
    }

    WindowSize windowSize;
    packet->Read(windowSize);
    PacketNumber end;
    packet->Read(end);
    PacketMask mask;
    packet->Read(mask);
    PacketTime timeSent;
    packet->Read(timeSent);
    PacketTime timeReceived;
    packet->Read(timeReceived);
    unsigned timeInFlight = GetElapsed(m_remoteTimeReceived, timeSent);
    unsigned processingTime = GetElapsed(m_remoteTime, timeReceived);
    m_latency = 0;
    if (timeInFlight > processingTime)
        m_latency = (timeInFlight - processingTime) >> 1;
    float difference = float(m_latency) - m_averageLatency;
    m_averageLatency += difference * 0.125;
    m_latencyDeviation = m_latencyDeviation * 0.875 + difference * 0.125;
    if (difference < 0.0f)
        difference = -difference;
    m_jitter = (double(difference) - m_jitter) * 0.125 + m_jitter;
    m_limitedLatency = m_averageLatency > 10.0f ? m_averageLatency : 10.0f;
    m_clockSkew = int(m_averageLatency) - int(m_remoteTimeReceived.GetLow()) + int(m_remoteTime.GetLow());
    NETLIB_LOG(0, "conduit:qos", (source, "%s : latency = %u, filteredLatency = %f", GetText(), m_latency, m_averageLatency))
    NETLIB_LOG(0, "conduit:status", (source, "%s : packet #%d received: latency %d, inbound window size %d, outbound leading edge %d, outbound acknowledgements size %d",
        GetText(), packet->GetNumber(), m_remoteTimeReceived.GetLow() - m_remoteTime.GetLow() + m_clockSkew,
        windowSize.m_value, end.m_value, mask.GetNumPackets()))

    if (m_state == kClosed)
    {
        NETLIB_LOG(1, "conduit:status", (source, "%s : conduit disconnected, packet #%d dropped", GetText(), packet->GetNumber()))
        return;
    }
    if (m_state == kConnecting)
    {
        NETLIB_LOG(1, "conduit:status", (source, "%s : conduit still connecting, packet #%d dropped", GetText(), packet->GetNumber()))
        return;
    }
    PacketNumber next = packet->m_number + 1;
    if (next.GetLow() > m_incoming.GetEnd().GetLow())
    {
        NETLIB_LOG(0, "conduit:status", (source, "%s: adjusting inbound window to new leading edge #%d and window size %d", GetText(), next, windowSize.m_value))
        m_incoming.SetRange(next, windowSize.m_value);
    }

    // What is older than the mask has arrived, too.
    m_firstUnacknowledged = end - mask.GetNumPackets();
    while (m_outgoing.GetStart() < m_firstUnacknowledged)
        OnPacketArrived(m_outgoing.GetStart());
    unsigned i = 0;
    while (i < mask.GetNumPackets())
    {
        PacketNumber number = end - i - 1;
        if (mask.IsSet(i) && m_outgoing.IsWaitedFor(number) && !m_outgoing.HasArrived(number))
            OnPacketArrived(number);
        ++i;
    }

    if (!m_incoming.IsWaitedFor(packet->m_number))
    {
        NETLIB_LOG(2, "conduit:status", (source, "%s: packet #%d received but outside of inbound window, discarding", GetText(), packet->GetNumber()))
        return;
    }
    NETLIB_LOG(0, "conduit:status", (source, "%s: packet #%d accepted", GetText(), packet->GetNumber()))
    m_incoming.SetArrived(packet->m_number);
    m_pipe.ReadPacket(packet->m_number, packet);
    if (m_gameData)
        m_gameData->ReadPacket(packet->m_number, packet);
    if (m_voiceData)
        m_voiceData->ReadPacket(packet->m_number, packet);
}
}
