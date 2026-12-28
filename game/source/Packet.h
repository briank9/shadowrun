// One packet of the network. The class name is that of the exe, the names of the members and functions are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "NetMemory.h"
#include "NetTime.h"

namespace Netlib
{
// The name of a machine, for the statistics. What it is there for is a guess.
struct MachineName
{
    // INLINE: 0065f450 ??0MachineName@Netlib@@QAE@XZ
    MachineName() { MemorySet(m_text, 0, sizeof(m_text)); }

    char m_text[64];
};

// INLINE: 0065f4d0 ??$Transfer@V?$bintOf@EK$07@Netlib@@@Bitstream@Netlib@@QAEXAAV?$bintOf@EK$07@1@@Z
// INSTANTIATE: template void Netlib::Bitstream::Transfer(Netlib::MessageNumber&);

class Packet : public Bitstream
{
public:
    enum { kMemoryPacket = 5, kSize = 1264, kCapacity = 1280 };

    explicit Packet(bool isBroadcast);                                 // 0x0065f4e0
    // INLINE: 0065f5d0 ??1Packet@Netlib@@UAE@XZ
    // INLINE: 0065f620 ??_GPacket@Netlib@@UAEPAXI@Z
    virtual ~Packet() {}
    virtual void WriteHeader();                                        // 0x00663890
    virtual void ReadHeader();                                         // 0x00663900
    virtual void EndWrite();                                           // 0x006632b0

    void SetTo(const PortAddress& address);                            // 0x00663850
    // INLINE: 0065f470 ?GetTo@Packet@Netlib@@QAEAAVPortAddress@2@XZ
    PortAddress& GetTo() { return m_to; }
    // INLINE: 0065f480 ?GetFrom@Packet@Netlib@@QAEAAVPortAddress@2@XZ
    PortAddress& GetFrom() { return m_from; }

    // INLINE: 0065f5e0 ??2Packet@Netlib@@SAPAXI@Z
    static void* operator new(unsigned size) { return Allocate(size, kMemoryPacket); }
    // INLINE: 0065f600 ??3Packet@Netlib@@SAXPAX@Z
    static void operator delete(void* block) { Free(block, kMemoryPacket); }

    PacketTime     m_unknown38;                                        // +0x038
    PacketTime     m_unknown40;                                        // +0x040
    PacketTime     m_unknown48;                                        // +0x048  stands in the header, 0 at first
    unsigned       m_secondNumberPosition;                             // +0x050  the places of the two numbers of the header
    unsigned       m_firstNumberPosition;                              // +0x054
    PortAddress    m_to;                                               // +0x058
    PortAddress    m_from;                                             // +0x0a8
    MachineName    m_toName;                                           // +0x0f8
    MachineName    m_fromName;                                         // +0x138
    unsigned short m_unknown178;                                       // +0x178
    unsigned short m_unknown17A;                                       // +0x17a
    bool           m_isBroadcast;                                      // +0x17c
};
}
