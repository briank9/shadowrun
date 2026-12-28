// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// InboundFragmentQueue.cpp - puts the pieces that arrive in order and makes messages of them again.
// Range in the exe: 0x00670ac0-0x006719a2.
#include "MessagePipe.h"
#include "NetLog.h"
#include "NetMessage.h"
#include "NetServices.h"
#include "Packet.h"

namespace Netlib
{
InboundFragmentPool g_inboundFragments;

// FUNCTION: 00670be0 ??0InboundFragmentQueue@Netlib@@QAE@XZ
InboundFragmentQueue::InboundFragmentQueue() : m_state(kNotStarted) {}

// Clears the queue of incoming message pieces: its two places, its 4096 pointers and its state.
// FUNCTION: 00670c00 ?Start@InboundFragmentQueue@Netlib@@QAEXXZ
void InboundFragmentQueue::Start()
{
    m_end = 0;
    m_start = 0;
    MemorySet(m_fragments, 0, sizeof(m_fragments));
    m_state = kOpen;
}

// Gives all fragments back.
// FUNCTION: 00670c30 ?Stop@InboundFragmentQueue@Netlib@@QAEXH@Z
void InboundFragmentQueue::Stop(int state)
{
    NETLIB_LOG(1, "pipe:inboundQueue", (source, "%s: stopping inbound queue due to reason %d", GetName(), state))
    while (m_start != m_end)
    {
        if (m_fragments[m_start.m_value])
        {
            g_inboundFragments.Put(m_fragments[m_start.m_value]);
            m_fragments[m_start.m_value] = 0;
        }
        ++m_start;
    }
    m_state = state;
}

// FUNCTION: 00670d70 ??1InboundFragmentQueue@Netlib@@QAE@XZ
InboundFragmentQueue::~InboundFragmentQueue()
{
    if (!IsStopped())
        Stop(kDestroyed);
}

inline bool InboundFragmentQueue::IsInWindow(const FragmentNumber& number) const
{
    if (!(m_end < m_start))
    {
        if (!(number < m_start) && number < m_end)
            return true;
        return false;
    }
    if (!(number < m_start) || number < m_end)
        return true;
    return false;
}

// Puts the fragments of the next complete message together and lets its class make the message.
// FUNCTION: 00670e00 ?TakeMessage@InboundFragmentQueue@Netlib@@QAEPAVMessage@2@XZ
Message* InboundFragmentQueue::TakeMessage()
{
    Message* message = 0;
    unsigned numBytes = 0;
    bool isMissing = false;
    bool isComplete = false;
    for (FragmentNumber i = m_start; i != m_end && !isMissing && !isComplete; ++i)
    {
        InboundFragment* fragment = m_fragments[i.m_value];
        if (!fragment)
            isMissing = true;
        else
        {
            numBytes += fragment->GetNumBytes();
            if (fragment->m_isLast)
                isComplete = true;
        }
    }
    if (isComplete)
    {
        Bitstream stream(numBytes, numBytes + 16, 0);
        unsigned position = 0;
        while (m_start != m_end && position != numBytes)
        {
            InboundFragment* fragment = m_fragments[m_start.m_value];
            MemoryCopy(stream.m_data + position, fragment->GetData(), fragment->GetNumBytes());
            position += fragment->GetNumBytes();
            g_inboundFragments.Put(fragment);
            m_fragments[m_start.GetValue()] = 0;
            m_start++;
        }
        NETLIB_LOG(0, "inbound-fragment-queue", (source, "%s: trailing edge moved to #%d", GetName(), m_start.GetValue()))
        bintOf<unsigned long, unsigned long, 8> number;
        stream.BeginRead();
        stream.Peek(number);
        if (!stream.IsBroken())
        {
            AbstractMessageClass* messageClass = MessageCollection::Get()->Find(number);
            NETLIB_LOG(0, "inbound-fragment-queue", (source, "%s: read message '%s' of size %u", GetName(), messageClass->GetName(), numBytes))
            message = messageClass->CreatePipeMessage(stream, m_pipe);
            if (message)
            {
                NETLIB_LOG(0, "inbound-fragment-queue", (source, "%s: removed pipe message '%s' inbound queue", GetName(), messageClass->GetName()))
            }
            else
            {
                NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: failed to build pipe message '%s' from stream", GetName(), messageClass->GetName()))
            }
            stream.SetIdle();
        }
        else
        {
            NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: failed to read message class identifier, message was too small", GetName()))
        }
    }
    return message;
}

// Takes an unused message piece out of the store.
// FUNCTION: 006712b0 ?CreateFragment@InboundFragmentQueue@Netlib@@AAEPAVInboundFragment@2@XZ
InboundFragment* InboundFragmentQueue::CreateFragment()
{
    InboundFragment* fragment = g_inboundFragments.Take();
    if (fragment)
        fragment->SetData(0, 0);
    else
    {
        NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: Out of free InboundFragments!", GetName()))
    }
    return fragment;
}

// Copies a record of 44 bytes: a value, a flag, a second value and 32 single bytes.
// FUNCTION: 006713f0 ??4Fragment@Netlib@@QAEAAV01@ABV01@@Z
Fragment& Fragment::operator=(const Fragment& other)
{
    m_number = other.m_number;
    m_isLast = other.m_isLast;
    m_numBits = other.m_numBits;
    for (int i = 0; i < kNumBytes; ++i)
        m_data[i] = other.m_data[i];
    return *this;
}

// Puts a fragment that has arrived into its place. The other machine sends a fragment again when it does not know that it has arrived.
// FUNCTION: 00671430 ?Insert@InboundFragmentQueue@Netlib@@AAEXABVFragment@2@@Z
void InboundFragmentQueue::Insert(const Fragment& fragment)
{
    FragmentNumber number = fragment.m_number;
    NETLIB_LOG(0, "inbound-fragment-queue", (source, "%s: inserting fragment #%d", GetName(), number.GetValue()))
    if (!IsInWindow(number))
    {
        FragmentNumber end = number + 1;
        if (end != m_start && end - m_start < kMaxFragmentsInQueue)
        {
            m_end = end;
            NETLIB_LOG(0, "inbound-fragment-queue", (source, "%s: extending leading edge to #%d", GetName(), end.GetValue()))
        }
    }
    if (IsInWindow(number))
    {
        InboundFragment* place = m_fragments[number.m_value];
        if (!place)
        {
            m_fragments[number.GetValue()] = CreateFragment();
            InboundFragment* created = m_fragments[number.m_value];
            if (!created)
            {
                NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: stopping queue: out of memory", GetName()))
                Stop(kNoMemory);
                return;
            }
            m_fragments[number.m_value]->Fragment::operator=(fragment);
            return;
        }
        unsigned numBits = place->m_numBits;
        if (numBits == fragment.m_numBits)
        {
            if (MemoryCompare(place->m_data, fragment.m_data, (fragment.GetNumBits() + 7) >> 3) == 0)
                return;
            NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: stopping queue: mismatch detected", GetName()))
        }
        else
        {
            NETLIB_LOG(3, "inbound-fragment-queue", (source, "%s: stopping queue: mismatch detected", GetName()))
        }
        Stop(kMismatch);
        return;
    }
    NETLIB_LOG(1, "inbound-fragment-queue", (source, "%s: discarding fragment #%d (leading edge=%d trailing edge=%d)", GetName(), number,
        m_end.GetValue(), m_start.GetValue()))
}

// Reads all message pieces of an arrived packet.
// FUNCTION: 00671900 ?ReadFragments@InboundFragmentQueue@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@PAVPacket@2@@Z
void InboundFragmentQueue::ReadFragments(PacketTime packetNumber, Packet* packet)
{
    FragmentSerializer serializer;
    serializer.Begin(packet);
    while (!serializer.IsAtEnd(0))
    {
        InboundFragment fragment;
        serializer.Transfer(&fragment);
        if (!IsStopped())
            Insert(fragment);
    }
    serializer.End();
}
}
