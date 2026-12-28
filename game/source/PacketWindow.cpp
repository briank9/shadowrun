// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PacketWindow.cpp - which packets have arrived, as it stands in a message.
// Range in the exe: 0x00671a00-0x00671a51.
#include "PacketWindow.h"

namespace Netlib
{
// FUNCTION: 00671a00 ?Write@Bitstream@Netlib@@QAEXABVPacketMask@2@@Z
void Bitstream::Write(const PacketMask& mask)
{
    Write(mask.m_numPackets);
    WriteBits(mask.m_bits, mask.m_numPackets.GetValue());
}

// FUNCTION: 00671a30 ?Read@Bitstream@Netlib@@QAEXAAVPacketMask@2@@Z
void Bitstream::Read(PacketMask& mask)
{
    Read(mask.m_numPackets);
    ReadBits(mask.m_bits, mask.m_numPackets.GetValue());
}
}
