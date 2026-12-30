// A message of the game to the other machines. The class names are those of the exe, the names of the functions are ours.
#pragma once

#include "Bitstream.h"

namespace Memory
{
class Bitstream : public Netlib::Bitstream
{
public:
    // INLINE: 0067b160 ??_GBitstream@Memory@@UAEPAXI@Z
    Bitstream(unsigned numBytes, unsigned capacity, void* memory) : Netlib::Bitstream(numBytes, capacity, memory) {}
    // INLINE: 004cd960 ?GetNumBytes@Bitstream@Memory@@QBEIXZ
    unsigned GetNumBytes() const { return (m_size + 7) / 8; }
    // The kind of a damage, in Damage.cpp. The class to which they belong is a guess.
    void WriteDamageType(const wchar_t* name, unsigned long type);     // 0x008eb140
    void ReadDamageType(const wchar_t* name, unsigned long& type);     // 0x008eb160
};
}

namespace Adept
{
// The number of its kind stands in front of the data; both go out together.
class NetMessage : public Memory::Bitstream
{
public:
    explicit NetMessage(unsigned char type);                           // 0x00bcb110

    // INLINE: 004cd970 ?GetData@NetMessage@Adept@@QBEPAEAAI@Z
    unsigned char* GetData(unsigned& numBytes) const
    {
        numBytes = (m_size + 7) / 8;
        return m_data;
    }
    // INLINE: 004cd990 ?GetType@NetMessage@Adept@@QBEEXZ
    unsigned char GetType() const { return m_type; }
    // The whole of what goes out: the number and the data.
    unsigned GetNumBytesToSend() const;                                // 0x00bcb1a0
    const unsigned char* GetBytesToSend() const { return &m_type; }
    static unsigned char GetType(const unsigned char* bytes) { return *bytes; }

private:
    unsigned char m_type;                                              // +0x38
    unsigned char m_buffer[0x4000];                                    // +0x39
};
}
