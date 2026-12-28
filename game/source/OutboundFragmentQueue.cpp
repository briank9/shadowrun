// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OutboundFragmentQueue.cpp - the pieces of messages that wait for a packet, or for the news that their packet has arrived.
// Range in the exe: 0x00669110-0x00669f48.
// CHECKED ELSEWHERE: 0063c550
#include "MessagePipe.h"
#include "NetLog.h"
#include "Packet.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* value);

namespace Netlib
{
OutboundFragmentPool g_outboundFragments;

inline long MessageReceipt::RemoveUser()
{
    long count = InterlockedDecrement(&m_userCount);
    if (count != 0)
        return count;
    ::operator delete(this);
    return 0;
}

// Notes the packet and tells the receipt.
inline void OutboundFragment::OnSent(PacketTime packet)
{
    m_packet = packet;
    if (m_receipt)
        m_receipt->OnSent();
}

inline void OutboundFragment::OnArrived()
{
    if (m_receipt)
    {
        m_receipt->OnArrived();
        m_receipt->RemoveUser();
        m_receipt = 0;
    }
}

// FUNCTION: 006691c0 ?Reserve@OutboundFragmentQueue@Netlib@@QAEXPAVPacket@2@@Z
void OutboundFragmentQueue::Reserve(Packet* packet) { packet->Reserve(2); }

// FUNCTION: 006693a0 ??0OutboundFragmentQueue@Netlib@@QAE@XZ
OutboundFragmentQueue::OutboundFragmentQueue() : m_state(kNotStarted) {}

// Creates an empty ring buffer of 16384 bytes with the factor 1.
// FUNCTION: 006693c0 ?Start@OutboundFragmentQueue@Netlib@@QAEXXZ
void OutboundFragmentQueue::Start()
{
    m_end = 0;
    m_start = 0;
    MemorySet(m_fragments, 0, sizeof(m_fragments));
    m_state = kOpen;
    m_lowestFreePart = 1.0;
}

// Gives all fragments back.
// FUNCTION: 00669400 ?Stop@OutboundFragmentQueue@Netlib@@QAEXH@Z
void OutboundFragmentQueue::Stop(int state)
{
    NETLIB_LOG(1, "outbound-fragment-queue", (source, "%s: stopping queue due to reason %d", GetName(), state))
    while (m_start != m_end)
    {
        if (m_fragments[m_start.m_value])
        {
            g_outboundFragments.Put(m_fragments[m_start.m_value]);
            m_fragments[m_start.m_value] = 0;
        }
        ++m_start;
    }
    m_state = state;
}

// Gives back the fragments of a packet that has arrived at the other side.
// FUNCTION: 00669540 ?OnPacketArrived@OutboundFragmentQueue@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
void OutboundFragmentQueue::OnPacketArrived(PacketTime packetNumber)
{
    for (FragmentNumber i = m_start; i != m_end; ++i)
    {
        OutboundFragment* fragment = m_fragments[i.m_value];
        if (fragment && fragment->IsSent() && fragment->GetPacket() == packetNumber)
        {
            fragment->OnArrived();
            NETLIB_LOG(0, "outbound-fragment-queue", (source, "%s: fragment #%d acknowledged", GetName(), fragment->GetNumber()))
            g_outboundFragments.Put(fragment);
            m_fragments[i.m_value] = 0;
        }
    }
    FragmentNumber start = m_start;
    while (start != m_end && !m_fragments[start.m_value])
        ++start;
    if (start != m_start)
    {
        m_start = start;
        NETLIB_LOG(0, "outbound-fragment-queue", (source, "%s: packet #%d acknowledged, fragment trailing edge #%d", GetName(),
            (unsigned)packetNumber.m_value, m_start.GetValue()))
    }
}

// Lets the fragments of a lost packet wait again.
// FUNCTION: 006697b0 ?OnPacketLost@OutboundFragmentQueue@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
void OutboundFragmentQueue::OnPacketLost(PacketTime packetNumber)
{
    for (FragmentNumber i = m_start; i != m_end; ++i)
    {
        OutboundFragment* fragment = m_fragments[i.m_value];
        if (fragment && fragment->IsSent() && fragment->GetPacket() == packetNumber)
        {
            NETLIB_LOG(1, "outbound-fragment-queue", (source, "%s: fragment #%d lost", GetName(), fragment->GetNumber()))
            fragment->OnLost();
        }
    }
    NETLIB_LOG(1, "outbound-fragment-queue", (source, "%s: packet #%d lost", GetName(), (unsigned)packetNumber.m_value))
}

// Tells whether any message piece still waits to be sent.
// FUNCTION: 006699a0 ?HasWaiting@OutboundFragmentQueue@Netlib@@QBE_NXZ
bool OutboundFragmentQueue::HasWaiting() const
{
    bool isFound = false;
    for (FragmentNumber i = m_start; i != m_end && !isFound; ++i)
    {
        OutboundFragment* fragment = m_fragments[i.m_value];
        if (fragment && !fragment->IsSent())
            isFound = true;
    }
    return isFound;
}

// Fills a packet with waiting fragments as long as there is room.
// FUNCTION: 006699e0 ?WriteFragments@OutboundFragmentQueue@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@PAVPacket@2@@Z
void OutboundFragmentQueue::WriteFragments(PacketTime packetNumber, Packet* packet)
{
    FragmentSerializer serializer;
    serializer.Begin(packet);
    for (FragmentNumber i = m_start; i != m_end; ++i)
    {
        OutboundFragment* fragment = m_fragments[i.m_value];
        if (fragment && !fragment->IsSent())
        {
            if (serializer.IsAtEnd(fragment))
                break;
            serializer.Transfer(fragment);
            fragment->OnSent(packetNumber);
            NETLIB_LOG(0, "outbound-fragment-queue", (source, "%s: fragment #%d in flight in packet #%d", GetName(), fragment->GetNumber(),
                (unsigned)packetNumber.m_value))
        }
    }
    packet->Unreserve(2);
    serializer.End();
}

// Takes an unused message piece out of the store and fills it.
// FUNCTION: 00669b80 ?CreateFragment@OutboundFragmentQueue@Netlib@@QAEPAVOutboundFragment@2@PBXI@Z
OutboundFragment* OutboundFragmentQueue::CreateFragment(const void* data, unsigned numBits)
{
    OutboundFragment* fragment = g_outboundFragments.Take();
    if (fragment)
        fragment->SetData(data, numBits);
    else
    {
        NETLIB_LOG(3, "outbound-fragment-queue", (source, "%s: Out of free OutboundFragments!", GetName()))
    }
    return fragment;
}

// FUNCTION: 00669d40 ??1OutboundFragmentQueue@Netlib@@QAE@XZ
OutboundFragmentQueue::~OutboundFragmentQueue()
{
    if (!IsStopped())
        Stop(kDestroyed);
}

// Returns whether a ring buffer of 4096 places holds at least 2048 entries.
// FUNCTION: 00669d60 ?IsFull@OutboundFragmentQueue@Netlib@@QBE_NXZ
bool OutboundFragmentQueue::IsFull() const { return (m_end - m_start).m_value >= kMaxFragmentsInQueue; }

// Returns which part of the 2048 places of a send window is still free, from 0 to 1.
// FUNCTION: 00669d80 ?GetFreePart@OutboundFragmentQueue@Netlib@@QBENXZ
double OutboundFragmentQueue::GetFreePart() const
{
    unsigned numFragments = (m_end - m_start).m_value;
    numFragments = Min(numFragments, (unsigned)kMaxFragmentsInQueue);
    return (kMaxFragmentsInQueue - numFragments) / (double)kMaxFragmentsInQueue;
}

// Adds a message piece to the queue for sending.
// FUNCTION: 00669dd0 ?Add@OutboundFragmentQueue@Netlib@@QAEXPAVOutboundFragment@2@@Z
void OutboundFragmentQueue::Add(OutboundFragment* fragment)
{
    m_fragments[m_end.m_value] = fragment;
    fragment->SetNumber(m_end++);
    m_lowestFreePart = Min(m_lowestFreePart, GetFreePart());
    NETLIB_LOG(0, "outbound-fragment-queue", (source, "%s: fragment added #%d %s", GetName(), fragment->GetNumber(),
        fragment->m_isLast ? "last" : "not last"))
}
}
