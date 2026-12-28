// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FragmentSerializer.cpp - how a list of fragments stands in a packet.
// Range in the exe: 0x006705a0-0x00670ab2.
#include "Fragments.h"
#include "NetLog.h"
#include "Packet.h"

namespace Netlib
{
// FUNCTION: 006705a0 ?SetData@Fragment@Netlib@@QAEXPBXI@Z
void Fragment::SetData(const void* data, unsigned numBits)
{
    m_numBits = numBits;
    MemoryCopy(m_data, data, GetNumBytes());
    m_isLast = false;
}

// FUNCTION: 006706f0 ??0Fragment@Netlib@@QAE@PBXI@Z
Fragment::Fragment(const void* data, unsigned numBits) { SetData(data, numBits); }

// Starts with a new packet. No fragment has been written yet, so the first number stands there in full.
// FUNCTION: 00670730 ?Begin@FragmentSerializer@Netlib@@QAEXPAVPacket@2@@Z
void FragmentSerializer::Begin(Packet* packet)
{
    m_packet = packet;
    m_lastNumber.Clear();
}

// Writes the mark at the end of the list, or reads over it.
// FUNCTION: 00670740 ?End@FragmentSerializer@Netlib@@QAEXXZ
void FragmentSerializer::End()
{
    Kind kind(kEnd);
    m_packet->Transfer(kind);
    m_packet = 0;
}

// How many bits a fragment takes in the packet.
// FUNCTION: 00670780 ?GetNumBits@FragmentSerializer@Netlib@@ABEIPBVFragment@2@@Z
unsigned FragmentSerializer::GetNumBits(const Fragment* fragment) const
{
    unsigned numBits = 3;
    unsigned step = m_lastNumber.IsUnset() ? 0x80000000 : (fragment->m_number - m_lastNumber).m_value;
    if (step == 0x80000000 || step > kMaxStep)
        numBits = 3 + 12;
    else if (step > 1)
        numBits = 3 + 4;
    if (fragment->m_isLast)
        numBits += 8 + fragment->m_numBits;
    else
        numBits += Fragment::kNumBits;
    return numBits;
}

// Writes a fragment into the packet or reads it.
// FUNCTION: 006707e0 ?Transfer@FragmentSerializer@Netlib@@QAEXPAVFragment@2@@Z
void FragmentSerializer::Transfer(Fragment* fragment)
{
    Kind kind;
    FragmentNumber number;
    Step step;
    bool isLast = false;
    Size size;
    if (m_packet->m_mode == Bitstream::kWriting)
    {
        number = fragment->m_number;
        FragmentNumber difference;
        if (!m_lastNumber.IsUnset())
            difference = number - m_lastNumber;
        if (difference.IsUnset() || difference.m_value > kMaxStep)
            kind = kWholeNumber;
        else if (difference.m_value > 1)
        {
            kind = kStep;
            step = (difference - 1).GetValue();
        }
        else
            kind = kNextNumber;
        isLast = fragment->m_isLast;
        if (isLast)
            size = fragment->m_numBits - 1;
    }
    m_packet->Transfer(kind);
    if (kind.GetValue() == kWholeNumber)
        m_packet->Transfer(number);
    else if (kind.GetValue() == kStep)
    {
        m_packet->Transfer(step);
        number = m_lastNumber + 1 + step.GetValue();
    }
    else
        number = m_lastNumber + 1;
    m_packet->Transfer(isLast);
    int numBits;
    if (isLast)
    {
        m_packet->Transfer(size);
        numBits = size.GetValue() + 1;
    }
    else
        numBits = Fragment::kNumBits;
    if (m_packet->m_mode == Bitstream::kReading)
        m_packet->ReadBits((void*)fragment->GetData(), numBits);
    else
    {
        const unsigned char* data = fragment->m_data;
        m_packet->WriteBits(data, numBits);
    }
    Packet* packet = m_packet;
    if (packet->m_mode == Bitstream::kReading)
    {
        fragment->m_number = number;
        fragment->m_numBits = numBits;
        if (isLast)
            fragment->m_isLast = true;
    }
    m_lastNumber = number;
    NETLIB_LOG(1, "fragmentSerializer", (source, "fragment #%d, size %u, %s", FragmentNumber(fragment->m_number), fragment->GetNumBytes(),
        fragment->m_isLast ? "is last" : "is not last"))
}

// Tells whether a packet has no further message piece, or no room for one.
// FUNCTION: 00670a70 ?IsAtEnd@FragmentSerializer@Netlib@@QAE_NPBVFragment@2@@Z
bool FragmentSerializer::IsAtEnd(const Fragment* fragment)
{
    if (m_packet->m_mode == Bitstream::kReading)
    {
        Kind kind;
        m_packet->Peek(kind);
        if (kind.GetValue() == kEnd)
            return true;
        return false;
    }
    if (m_packet->m_size - m_packet->m_position < GetNumBits(fragment))
        return true;
    return false;
}
}
