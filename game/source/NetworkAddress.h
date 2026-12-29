// The addresses of the network library. The names NetworkAddress and NetworkTrunkPortAddress are those of the exe.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "LiveApi.h"
#include "NetMemory.h"

namespace Netlib
{
// The address of a machine in the local network and at LIVE.
class NetworkAddress : public Moniker
{
public:
    NetworkAddress() { Clear(); }
    virtual void BuildText();                                          // 0x0063ad80

    // INLINE: 00630e30 ?IsUnset@NetworkAddress@Netlib@@QBE_NXZ
    bool IsUnset() const { return m_isUnset; }
    // INLINE: 006397f0 ?IsLocal@NetworkAddress@Netlib@@QBE_NXZ
    bool IsLocal() const { return m_isLocal; }
    // INLINE: 0063c470 ??8NetworkAddress@Netlib@@QBE_NABV01@@Z
    bool operator==(const NetworkAddress& other) const
    {
        bool isEqual;
        if (m_isUnset)
            isEqual = other.m_isUnset;
        else
            isEqual = MemoryCompare(m_address.m_macAddress, other.m_address.m_macAddress, 6) == 0;
        return isEqual;
    }
    // INLINE: 00652ce0 ??9NetworkAddress@Netlib@@QBE_NABV01@@Z
    bool operator!=(const NetworkAddress& other) const { return !(other == *this); }
    // INLINE: 0042ece0 ??4NetworkAddress@Netlib@@QAEAAV01@ABV01@@Z
    NetworkAddress& operator=(const NetworkAddress& other)
    {
        m_text[0] = 0;
        m_isUnset = other.m_isUnset;
        m_isLocal = other.m_isLocal;
        m_address = other.m_address;
        return *this;
    }
    void Clear()
    {
        m_isUnset = true;
        m_text[0] = 0;
    }
    // INLINE: 00453890 ?Set@NetworkAddress@Netlib@@QAEXABULiveAddress@@@Z
    void Set(const LiveAddress& address)
    {
        m_isUnset = false;
        m_isLocal = false;
        m_address = address;
        m_text[0] = 0;
    }

    bool        m_isUnset;                                             // +0x44
    bool        m_isLocal;                                             // +0x45  not from LIVE (a guess): only the local address counts
    LiveAddress m_address;                                             // +0x46
};

// The number of one of the trunks of NetworkManager.
struct TrunkIndex
{
    enum { kNone = 4 };

    TrunkIndex() : m_value(kNone) {}
    TrunkIndex(unsigned value) : m_value(value) {}
    // INLINE: 00637b10 ?Clear@TrunkIndex@Netlib@@QAEXXZ
    void Clear() { m_value = kNone; }
    // INLINE: 0063ae10 ?GetValue@TrunkIndex@Netlib@@QBEIXZ
    unsigned GetValue() const { return m_value; }
    bool IsNone() const { return m_value >= kNone; }
    // INLINE: 0063dc20 ?GetText@TrunkIndex@Netlib@@QBEPBDXZ
    const char* GetText() const { return s_texts[m_value]; }

    unsigned m_value;

    static const char* s_texts[];                                      // 0x010f5594
};
// INLINE: 0062f790 ?Write@Bitstream@Netlib@@QAEXABUTrunkIndex@2@@Z
__declspec(noinline) inline void Bitstream::Write(const TrunkIndex& trunk) { WriteBits(*(const unsigned long*)&trunk.m_value, 3); }
// INLINE: 0062f7a0 ?Read@Bitstream@Netlib@@QAEXAAUTrunkIndex@2@@Z
__declspec(noinline) inline void Bitstream::Read(TrunkIndex& trunk) { ReadBits(*(unsigned long*)&trunk.m_value, 3); }

// The address of a machine together with its trunk and port.
class NetworkTrunkPortAddress : public Moniker
{
public:
    NetworkTrunkPortAddress() {}
    virtual void BuildText();                                          // 0x0063b020

    // INLINE: 00454d40 ??4NetworkTrunkPortAddress@Netlib@@QAEAAV01@ABV01@@Z
    NetworkTrunkPortAddress& operator=(const NetworkTrunkPortAddress& other)
    {
        m_text[0] = 0;
        m_address = other.m_address;
        m_trunk = other.m_trunk;
        m_port = other.m_port;
        return *this;
    }
    // INLINE: 0042ed30 ?Set@NetworkTrunkPortAddress@Netlib@@QAEXABVNetworkAddress@2@ABUTrunkIndex@2@ABV?$bintOf@GK$0BA@@2@@Z
    void Set(const NetworkAddress& address, const TrunkIndex& trunk, const PortNumber& port)
    {
        m_address = address;
        m_trunk = trunk;
        m_port = port;
        m_text[0] = 0;
    }
    // Makes all parts of the address unset and empties its text.
    // INLINE: 00637dd0 ?Clear@NetworkTrunkPortAddress@Netlib@@QAEXXZ
    void Clear()
    {
        m_address.Clear();
        m_trunk.Clear();
        m_port.Clear();
        m_text[0] = 0;
    }

    // INLINE: 0063ec50 ??8NetworkTrunkPortAddress@Netlib@@QBE_NABV01@@Z
    bool operator==(const NetworkTrunkPortAddress& other) const
    {
        return m_address == other.m_address && m_trunk.m_value == other.m_trunk.m_value && m_port.m_value == other.m_port.m_value;
    }
    // INLINE: 006599b0 ??9NetworkTrunkPortAddress@Netlib@@QBE_NABV01@@Z
    bool operator!=(const NetworkTrunkPortAddress& other) const
    {
        return !(other.m_address == m_address && m_trunk.m_value == other.m_trunk.m_value && m_port.m_value == other.m_port.m_value);
    }
    // INLINE: 0063ae30 ?IsUnset@NetworkTrunkPortAddress@Netlib@@QBE_NXZ
    bool IsUnset() const { return m_address.IsUnset() || m_trunk.IsNone() || m_port.IsUnset(); }
    // INLINE: 00639800 ?GetAddress@NetworkTrunkPortAddress@Netlib@@QBEABVNetworkAddress@2@XZ
    const NetworkAddress& GetAddress() const { return m_address; }
    // Which of these two is which is a guess.
    // INLINE: 00639810 ?GetTrunk@NetworkTrunkPortAddress@Netlib@@QBEABUTrunkIndex@2@XZ
    const TrunkIndex& GetTrunk() const { return m_trunk; }
    // INLINE: 00639820 ?GetTrunk@NetworkTrunkPortAddress@Netlib@@QAEAAUTrunkIndex@2@XZ
    TrunkIndex& GetTrunk() { return m_trunk; }
    // INLINE: 00639830 ?GetPort@NetworkTrunkPortAddress@Netlib@@QBEABV?$bintOf@GK$0BA@@2@XZ
    const PortNumber& GetPort() const { return m_port; }

    NetworkAddress m_address;                                          // +0x44
    TrunkIndex     m_trunk;                                            // +0xb0
    PortNumber     m_port;                                             // +0xb4
};

// The same with the IP address behind which LIVE hides the machine. The name is that of the exe.
class TrunkPortAddress : public Moniker
{
public:
    virtual void BuildText();

    // INLINE: 00639b40 ?Set@TrunkPortAddress@Netlib@@QAEXABUTrunkIndex@2@ABV?$bintOf@K_K$0CA@@2@ABV?$bintOf@GK$0BA@@2@@Z
    void Set(const TrunkIndex& trunk, const IpAddressNumber& address, const PortNumber& port)
    {
        m_trunk = trunk;
        m_address = address;
        m_port = port;
        m_text[0] = 0;
    }
    // INLINE: 0063a000 ?SetTrunk@TrunkPortAddress@Netlib@@QAEXUTrunkIndex@2@@Z
    void SetTrunk(TrunkIndex trunk)
    {
        m_trunk = trunk;
        m_text[0] = 0;
    }
    // INLINE: 0063a010 ?SetAddress@TrunkPortAddress@Netlib@@QAEXV?$bintOf@K_K$0CA@@2@@Z
    void SetAddress(IpAddressNumber address)
    {
        m_address = address;
        m_text[0] = 0;
    }

    TrunkPortAddress() {}
    // INLINE: 00666f80 ??0TrunkPortAddress@Netlib@@QAE@ABUTrunkIndex@1@ABV?$bintOf@K_K$0CA@@1@ABV?$bintOf@GK$0BA@@1@@Z
    TrunkPortAddress(const TrunkIndex& trunk, const IpAddressNumber& address, const PortNumber& port) : m_trunk(trunk), m_address(address), m_port(port) {}
    // INLINE: 0063d420 ??0TrunkPortAddress@Netlib@@QAE@ABV01@@Z
    // INLINE: 00641040 ??4TrunkPortAddress@Netlib@@QAEAAV01@ABV01@@Z
    TrunkPortAddress& operator=(const TrunkPortAddress& other)
    {
        m_text[0] = 0;
        m_trunk = other.m_trunk;
        m_address = other.m_address;
        m_port = other.m_port;
        return *this;
    }
    // INLINE: 00667120 ??8TrunkPortAddress@Netlib@@QBE_NABV01@@Z
    bool operator==(const TrunkPortAddress& other) const
    {
        return !(m_port != other.m_port) && !(m_address != other.m_address) && m_trunk.m_value == other.m_trunk.m_value;
    }
    // INLINE: 00666f70 ?GetAddress@TrunkPortAddress@Netlib@@QBEABV?$bintOf@K_K$0CA@@2@XZ
    const IpAddressNumber& GetAddress() const { return m_address; }
    // INLINE: 00666fb0 ?GetTrunk@TrunkPortAddress@Netlib@@QBEABUTrunkIndex@2@XZ
    const TrunkIndex& GetTrunk() const { return m_trunk; }
    // Forgets only the trunk.
    // INLINE: 0063eb00 ?Clear@TrunkPortAddress@Netlib@@QAEXXZ
    void Clear()
    {
        m_trunk.Clear();
        m_text[0] = 0;
    }

    TrunkIndex      m_trunk;                                           // +0x44
    IpAddressNumber m_address;                                         // +0x48
    PortNumber      m_port;                                            // +0x50
};

// INLINE: 00667160 ??0PortAddress@Netlib@@QAE@ABVTrunkPortAddress@1@@Z
inline PortAddress::PortAddress(const TrunkPortAddress& other)
{
    m_port = other.m_port;
    m_address = other.m_address;
}
}
