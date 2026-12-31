// The keys of a session: its number and the key with which the machines talk to each other. LIVE needs both before it can turn
// the address of a machine into one of the network. The names KeyPair and KeyPairs are those of the exe.
#pragma once

#include <string.h>
#include "Bitstream.h"
#include "LiveApi.h"
#include "NetMemory.h"

namespace Netlib
{
// One half of a pair.
template <int kNumBytes>
struct KeyPart
{
    KeyPart() : m_isUnset(true) {}

    bool IsUnset() const { return m_isUnset; }
    // The first is for 8 bytes, the second for 16.
    // INLINE: 00453030 ?Set@?$KeyPart@$07@Netlib@@QAEXPBE@Z
    // INLINE: 004530a0 ?Set@?$KeyPart@$0BA@@Netlib@@QAEXPBE@Z
    // INSTANTIATE: template void Netlib::KeyPart<8>::Set(const unsigned char*); template void Netlib::KeyPart<16>::Set(const unsigned char*);
    void Set(const unsigned char* data)
    {
        m_isUnset = false;
        memcpy(m_data, data, kNumBytes);
        m_isRandom = false;
    }
    // INLINE: 004530e0 ??8?$KeyPart@$0BA@@Netlib@@QBE_NABU01@@Z
    // INSTANTIATE: template bool Netlib::KeyPart<16>::operator==(const Netlib::KeyPart<16>&) const;
    bool operator==(const KeyPart& other) const
    {
        bool isEqual;
        if (m_isUnset)
            isEqual = other.m_isUnset;
        else
            isEqual = MemoryCompare(m_data, other.m_data, kNumBytes) == 0;
        return isEqual;
    }
    // INLINE: 00453060 ??9?$KeyPart@$07@Netlib@@QBEHABU01@@Z
    // INLINE: 00453110 ??9?$KeyPart@$0BA@@Netlib@@QBEHABU01@@Z
    // INSTANTIATE: template int Netlib::KeyPart<8>::operator!=(const Netlib::KeyPart<8>&) const; template int Netlib::KeyPart<16>::operator!=(const Netlib::KeyPart<16>&) const;
    int operator!=(const KeyPart& other) const { return !(other == *this); }
    void Clear() { m_isUnset = true; }
    void MakeRandom();                                                 // 0x00639840, 0x00639860
    // INLINE: 006397d0 ?IsRandom@?$KeyPart@$07@Netlib@@QBE_NXZ
    // INSTANTIATE: template bool Netlib::KeyPart<8>::IsRandom() const;
    bool IsRandom() const { return m_isRandom; }
    // INLINE: 006397e0 ?GetData@?$KeyPart@$0BA@@Netlib@@QBEPBEXZ
    // INSTANTIATE: template const unsigned char* Netlib::KeyPart<16>::GetData() const;
    // INLINE: 00633a00 ?GetData@?$KeyPart@$07@Netlib@@QBEPBEXZ
    // INSTANTIATE: template const unsigned char* Netlib::KeyPart<8>::GetData() const;
    const unsigned char* GetData() const { return m_data; }

    bool          m_isUnset;                                           // +0x00
    bool          m_isRandom;                                          // +0x01  made here, not by LIVE
    unsigned char m_data[kNumBytes];                                   // +0x02
};

class KeyPair : public Moniker
{
public:
    KeyPair() {}
    virtual void BuildText();                                          // 0x00639880

    KeyPair& operator=(const KeyPair& other)
    {
        m_text[0] = 0;
        m_id = other.m_id;
        m_key = other.m_key;
        return *this;
    }
    // INLINE: 004089b0 ?IsUnset@KeyPair@Netlib@@QBE_NXZ
    bool IsUnset() const { return m_id.IsUnset() || m_key.IsUnset(); }
    // INLINE: 0068c880 ??8KeyPair@Netlib@@QBE_NABV01@@Z
    bool operator==(const KeyPair& other) const { return other.m_id == m_id && other.m_key == m_key; }
    // INLINE: 004531a0 ??9KeyPair@Netlib@@QBE_NABV01@@Z
    bool operator!=(const KeyPair& other) const { return !(m_id == other.m_id && m_key == other.m_key); }
    // Makes both parts of the key unset.
    // INLINE: 00633a10 ?Clear@KeyPair@Netlib@@QAEXXZ
    void Clear()
    {
        m_id.Clear();
        m_key.Clear();
    }
    // Makes a new key: both parts are filled with random numbers.
    // INLINE: 00633a20 ?MakeRandom@KeyPair@Netlib@@QAEXXZ
    void MakeRandom()
    {
        m_id.MakeRandom();
        m_key.MakeRandom();
    }
    // INLINE: 00453150 ?Set@KeyPair@Netlib@@QAEXABULiveSessionId@@ABULiveSessionKey@@@Z
    void Set(const LiveSessionId& id, const LiveSessionKey& key)
    {
        m_id.Set(id.m_data);
        m_key.Set(key.m_data);
    }

    KeyPart<8>  m_id;                                                  // +0x44
    KeyPart<16> m_key;                                                 // +0x4e
};

// INLINE: 00639c40 ??$Write@$07@Bitstream@Netlib@@QAEXABU?$KeyPart@$07@1@@Z
// INLINE: 00639d20 ??$Write@$0BA@@Bitstream@Netlib@@QAEXABU?$KeyPart@$0BA@@1@@Z
// INSTANTIATE: template void Netlib::Bitstream::Write<8>(const Netlib::KeyPart<8>&); template void Netlib::Bitstream::Write<16>(const Netlib::KeyPart<16>&);
template <int kNumBytes> inline void Bitstream::Write(const KeyPart<kNumBytes>& part)
{
    Write(part.m_isRandom);
    WriteArray(part.m_data);
}
// INLINE: 00639c80 ??$Read@$07@Bitstream@Netlib@@QAEXAAU?$KeyPart@$07@1@@Z
// INLINE: 00639d60 ??$Read@$0BA@@Bitstream@Netlib@@QAEXAAU?$KeyPart@$0BA@@1@@Z
// INSTANTIATE: template void Netlib::Bitstream::Read<8>(Netlib::KeyPart<8>&); template void Netlib::Bitstream::Read<16>(Netlib::KeyPart<16>&);
template <int kNumBytes> inline void Bitstream::Read(KeyPart<kNumBytes>& part)
{
    part.m_isUnset = false;
    Read(part.m_isRandom);
    ReadArray(part.m_data);
}

}
