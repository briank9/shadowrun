// How the machines of a session are named. The class names are those of the exe.
#pragma once

#include "Bitstream.h"

struct SocketAddress;

namespace Netlib
{

// Names a machine for as long as it takes part in sessions: a random number.
class DyconetConnectionIdentifier : public Nonce, public Moniker
{
public:
    DyconetConnectionIdentifier() {}
    // INLINE: 0063c240 ??0DyconetConnectionIdentifier@Netlib@@QAE@_N@Z
    explicit DyconetConnectionIdentifier(bool random) : Nonce(random) {}
    // INLINE: 0063c950 ??0DyconetConnectionIdentifier@Netlib@@QAE@ABV01@@Z
    virtual void BuildText();                                          // 0x0042df30

    // Without the text.
    DyconetConnectionIdentifier& operator=(const DyconetConnectionIdentifier& other)
    {
        const Nonce* value = &other;
        m_value = value->m_value;
        m_text[0] = 0;
        return *this;
    }
    // INLINE: 004eaed0 ??8DyconetConnectionIdentifier@Netlib@@QBE_NABV01@@Z
    bool operator==(const DyconetConnectionIdentifier& other) const
    {
        const Nonce* value = &other;
        return m_value == value->m_value;
    }
    // INLINE: 00659080 ??9DyconetConnectionIdentifier@Netlib@@QBE_NABV01@@Z
    bool operator!=(const DyconetConnectionIdentifier& other) const
    {
        const Nonce* value = &other;
        return m_value != value->m_value;
    }
    void Randomize()
    {
        Nonce::Randomize();
        m_text[0] = 0;
    }
    // INLINE: 0063c270 ?Clear@DyconetConnectionIdentifier@Netlib@@QAEXXZ
    void Clear()
    {
        Nonce::Clear();
        m_text[0] = 0;
    }
};

// The number of a machine in its session.
class DyconetConnectionIndex : public bintOf<unsigned long, unsigned long, 5>, public Moniker
{
public:
    enum { kMax = 32 };

    DyconetConnectionIndex() {}
    explicit DyconetConnectionIndex(unsigned long value) : bintOf<unsigned long, unsigned long, 5>(value) {}

    virtual void BuildText();                                          // 0x0048fb30

    // Without the text.
    // INLINE: 004d4e60 ??4DyconetConnectionIndex@Netlib@@QAEAAV01@ABV01@@Z
    DyconetConnectionIndex& operator=(const DyconetConnectionIndex& other)
    {
        const bintOf<unsigned long, unsigned long, 5>* value = &other;
        bintOf<unsigned long, unsigned long, 5>::operator=(*value);
        m_text[0] = 0;
        return *this;
    }
    DyconetConnectionIndex operator=(unsigned long value)
    {
        bintOf<unsigned long, unsigned long, 5>::operator=(value);
        DyconetConnectionIndex result(value);
        m_text[0] = 0;
        return result;
    }
    // INLINE: 00645ff0 ??EDyconetConnectionIndex@Netlib@@QAE?AV01@XZ
    DyconetConnectionIndex operator++()
    {
        bintOf<unsigned long, unsigned long, 5>::operator++();
        m_text[0] = 0;
        return *this;
    }
    // INLINE: 0063ea40 ??8DyconetConnectionIndex@Netlib@@QBE_NABV01@@Z
    bool operator==(const DyconetConnectionIndex& other) const
    {
        const bintOf<unsigned long, unsigned long, 5>* value = &other;
        return m_value == value->m_value;
    }
};

// INLINE: 006590b0 ??0DyconetConnectionIndex@Netlib@@QAE@ABV01@@Z
// INSTANTIATE: Netlib::DyconetConnectionIndex CopyIndex(const Netlib::DyconetConnectionIndex& index) { return index; }

// The address of a machine as an IP address and a port.
class PortAddress : public Moniker
{
public:
    // INLINE: 0063eae0 ??0PortAddress@Netlib@@QAE@XZ
    PortAddress() {}
    PortAddress(PortNumber port, IpAddressNumber address) : m_port(port), m_address(address) {}
    explicit PortAddress(const TrunkPortAddress& other);               // in NetworkAddress.h
    virtual void BuildText();                                          // 0x00652be0
    void ToSocketAddress(SocketAddress* result) const;                 // 0x00652c30

    // INLINE: 00662d00 ??8PortAddress@Netlib@@QBEHABV01@@Z
    int operator==(const PortAddress& other) const { return m_port.m_value == other.m_port.m_value && m_address.m_value == other.m_address.m_value; }
    // Without the text.
    // INLINE: 00662df0 ??4PortAddress@Netlib@@QAEAAV01@ABV01@@Z
    PortAddress& operator=(const PortAddress& other)
    {
        m_text[0] = 0;
        m_port = other.m_port;
        m_address = other.m_address;
        return *this;
    }
    void SetPort(PortNumber port)
    {
        m_port = port;
        m_text[0] = 0;
    }
    void SetAddress(IpAddressNumber address)
    {
        m_address = address;
        m_text[0] = 0;
    }

    PortNumber      m_port;                                            // +0x44
    IpAddressNumber m_address;                                         // +0x48
};

// INLINE: 0063cf60 ?Write@Bitstream@Netlib@@QAEXABVDyconetConnectionIdentifier@2@@Z
inline void Bitstream::Write(const DyconetConnectionIdentifier& identifier) { Write(*static_cast<const Nonce*>(&identifier)); }
// INLINE: 0063cf80 ?Read@Bitstream@Netlib@@QAEXAAVDyconetConnectionIdentifier@2@@Z
inline void Bitstream::Read(DyconetConnectionIdentifier& identifier) { Read(*static_cast<Nonce*>(&identifier)); }
// INLINE: 0063cfa0 ?Write@Bitstream@Netlib@@QAEXABVDyconetConnectionIndex@2@@Z
inline void Bitstream::Write(const DyconetConnectionIndex& index) { Write(*static_cast<const bintOf<unsigned long, unsigned long, 5>*>(&index)); }
// INLINE: 0063cfc0 ?Read@Bitstream@Netlib@@QAEXAAVDyconetConnectionIndex@2@@Z
inline void Bitstream::Read(DyconetConnectionIndex& index) { Read(*static_cast<bintOf<unsigned long, unsigned long, 5>*>(&index)); }
}
