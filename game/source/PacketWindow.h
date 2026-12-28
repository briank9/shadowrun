// The packets of a conduit are counted. Each machine tells the other which of the last packets have arrived. The names are ours.
#pragma once

#include "Bitstream.h"
#include "NetTime.h"

namespace Netlib
{
typedef PacketTime PacketNumber;
inline PacketNumber operator+(const PacketNumber& number, __int64 step) { return PacketNumber((number.m_value + step) & 0xffffffff); }
inline PacketNumber operator-(const PacketNumber& number, __int64 step) { return number + -step; }

// How many packets are between the two.
inline PacketNumber operator-(const PacketNumber& number, const PacketNumber& other) { return PacketNumber((number.m_value - other.m_value) & 0xffffffff); }

// How many packets wait for an answer.
typedef bintOf<unsigned long, unsigned long, 6> WindowSize;

// Which of the last packets have arrived; the first bit is for the newest one.
class PacketMask
{
public:
    enum { kMaxPackets = 127 };

    // INLINE: 0066b7b0 ??0PacketMask@Netlib@@QAE@XZ
    PacketMask() : m_numPackets(0) {}
    unsigned GetNumPackets() const { return m_numPackets.m_value; }

    // Sets the number of packets; none of them has arrived yet.
    // INLINE: 0066b7d0 ?Clear@PacketMask@Netlib@@QAEXI@Z
    void Clear(unsigned numPackets)
    {
        m_numPackets = numPackets;
        MemorySet(m_bits, 0, (numPackets + 7) >> 3);
    }
    // INLINE: 0066b1e0 ?IsSet@PacketMask@Netlib@@QBE_NI@Z
    bool IsSet(unsigned index) const { return (m_bits[index / 8] & (1 << (index % 8))) != 0; }
    // INLINE: 0066b210 ?Set@PacketMask@Netlib@@QAEXI@Z
    void Set(unsigned index) { m_bits[index / 8] |= 1 << (index % 8); }

    bintOf<unsigned long, unsigned long, 7> m_numPackets;              // +0x00
    unsigned char m_bits[(kMaxPackets + 7) / 8];                       // +0x04
};

// The packets between the oldest one that is waited for and the newest one, at most 128.
class PacketWindow
{
public:
    enum { kSize = 128 };

    // The place of a packet in the lists.
    struct Slot
    {
        // INLINE: 0066b7f0 ??0Slot@PacketWindow@Netlib@@QAE@V?$bintOf@_K_K$0CA@@2@@Z
        Slot(PacketNumber number) { m_value = number.GetValue() & (kSize - 1); }

        unsigned long m_value;
    };

    // INLINE: 0066c3c0 ??0PacketWindow@Netlib@@QAE@XZ
    PacketWindow() { Clear(); }
    // Forgets all packets and begins again with number 0.
    // INLINE: 0066b800 ?Clear@PacketWindow@Netlib@@QAEXXZ
    void Clear()
    {
        m_end = 0;
        m_start = 0;
        MemorySet(m_hasArrived, 0, sizeof(m_hasArrived));
        m_numArrived = 0;
    }
    // For a packet that goes out now.
    // INLINE: 0066b830 ?Add@PacketWindow@Netlib@@QAEXABVNetTime@2@I@Z
    void Add(const NetTime& time, unsigned numBits)
    {
        m_times[Slot(m_end).m_value] = time;
        m_numBits[Slot(m_end).m_value] = numBits;
        m_end++;
    }
    // INLINE: 0066b890 ?HasArrived@PacketWindow@Netlib@@QBE_NV?$bintOf@_K_K$0CA@@2@@Z
    bool HasArrived(PacketNumber number) const { return m_hasArrived[Slot(number).m_value]; }
    // INLINE: 0066b8a0 ?IsWaitedFor@PacketWindow@Netlib@@QBEHV?$bintOf@_K_K$0CA@@2@@Z
    int IsWaitedFor(PacketNumber number) const { return (unsigned long)number.m_value >= (unsigned long)m_start.m_value && number.m_value < m_end.m_value; }
    // INLINE: 0066b8d0 ?IsEmpty@PacketWindow@Netlib@@QBEHXZ
    int IsEmpty() const { return m_end.m_value == m_start.m_value; }
    // INLINE: 0066b8f0 ?GetTime@PacketWindow@Netlib@@QBEABVNetTime@2@V?$bintOf@_K_K$0CA@@2@@Z
    const NetTime& GetTime(PacketNumber number) const { return m_times[Slot(number).m_value]; }
    // INLINE: 0066b910 ?GetNumBits@PacketWindow@Netlib@@QBEIV?$bintOf@_K_K$0CA@@2@@Z
    unsigned GetNumBits(PacketNumber number) const { return (unsigned)m_numBits[Slot(number).m_value].m_value; }
    // Moves the start over those that have arrived.
    // INLINE: 0066b930 ?Advance@PacketWindow@Netlib@@QAEXXZ
    void Advance()
    {
        bool isDone = false;
        while (!isDone)
        {
            if (m_start.m_value < m_end.m_value)
            {
                Slot slot(m_start);
                if (m_hasArrived[slot.m_value])
                {
                    m_hasArrived[slot.m_value] = false;
                    --m_numArrived;
                    m_start++;
                }
                else
                    isDone = true;
            }
            else
                isDone = true;
        }
    }
    // Gives up all packets up to that one.
    // INLINE: 0066c430 ?SkipTo@PacketWindow@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
    void SkipTo(PacketNumber number)
    {
        while ((unsigned long)m_start.m_value <= (unsigned long)number.m_value)
        {
            m_hasArrived[Slot(m_start).m_value] = false;
            m_start++;
        }
        Advance();
    }
    // INLINE: 0066c470 ?SetArrived@PacketWindow@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@@Z
    void SetArrived(PacketNumber number)
    {
        m_hasArrived[Slot(number).m_value] = true;
        ++m_numArrived;
        Advance();
    }
    // INLINE: 0066c490 ?GetSize@PacketWindow@Netlib@@QBEIXZ
    unsigned GetSize() const { return (unsigned)(m_end - m_start).m_value; }
    // How many have arrived out of turn.
    // INLINE: 0066b230 ?GetNumArrived@PacketWindow@Netlib@@QBEIXZ
    unsigned GetNumArrived() const { return m_numArrived; }
    // INLINE: 0066b240 ?GetEnd@PacketWindow@Netlib@@QBE?AV?$bintOf@_K_K$0CA@@2@XZ
    PacketNumber GetEnd() const { return m_end; }
    // INLINE: 0066b260 ?GetStart@PacketWindow@Netlib@@QBE?AV?$bintOf@_K_K$0CA@@2@XZ
    PacketNumber GetStart() const { return m_start; }
    // Takes over what the other machine says: its newest packet, and how many it still waits for.
    // INLINE: 0066d110 ?SetRange@PacketWindow@Netlib@@QAEXV?$bintOf@_K_K$0CA@@2@I@Z
    void SetRange(PacketNumber end, unsigned size)
    {
        PacketNumber start = end - size;
        if ((unsigned long)start.m_value > (unsigned long)m_start.m_value)
        {
            if ((unsigned long)start.m_value <= (unsigned long)m_end.m_value)
                SkipTo(start - 1);
            else
            {
                if ((unsigned long)m_end.m_value > (unsigned long)m_start.m_value)
                    SkipTo(m_end - 1);
                m_start = start;
            }
        }
        m_end = end;
    }
    // INLINE: 0066d180 ?GetMask@PacketWindow@Netlib@@QBEXPAVPacketMask@2@@Z
    void GetMask(PacketMask* mask) const
    {
        mask->Clear(GetSize());
        for (unsigned i = 0; i < mask->m_numPackets.m_value; ++i)
        {
            if (HasArrived(m_end - i - 1))
                mask->Set(i);
        }
    }

    PacketNumber m_end;                                                // +0x000  the number after the newest one
    PacketNumber m_start;                                              // +0x008
    int          m_numArrived;                                         // +0x010
    bool         m_hasArrived[kSize];                                  // +0x014
    NetTime      m_times[kSize];                                       // +0x098
    PacketNumber m_numBits[kSize];                                     // +0x498
};
}
