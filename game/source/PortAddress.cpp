// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PortAddress.cpp - the addresses of machines as IP address and port: as texts, in messages and for the sockets of Windows.
// The class names are those of the exe, the name of the file is ours.
// The functions are at 0x00652b20-0x00652cb1 in the exe; the classes are in DyconetIdentifier.h and NetworkAddress.h.
#include "LiveSockets.h"
#include "DyconetIdentifier.h"
#include "NetworkAddress.h"

namespace Netlib
{
// FUNCTION: 00652b20 ?Write@Bitstream@Netlib@@QAEXABVPortAddress@2@@Z
void Bitstream::Write(const PortAddress& address)
{
    Write(address.m_address);
    Write(address.m_port);
}

// FUNCTION: 00652b50 ?Read@Bitstream@Netlib@@QAEXAAVPortAddress@2@@Z
void Bitstream::Read(PortAddress& address)
{
    Read(address.m_address);
    Read(address.m_port);
    address.m_text[0] = 0;
}

// FUNCTION: 00652b80 ?Write@Bitstream@Netlib@@QAEXABVTrunkPortAddress@2@@Z
void Bitstream::Write(const TrunkPortAddress& address)
{
    Write(address.m_address);
    Write(address.m_port);
    Write(address.m_trunk);
}

// FUNCTION: 00652bb0 ?Read@Bitstream@Netlib@@QAEXAAVTrunkPortAddress@2@@Z
void Bitstream::Read(TrunkPortAddress& address)
{
    Read(address.m_address);
    Read(address.m_port);
    Read(address.m_trunk);
    address.m_text[0] = 0;
}

// Builds the name of a network address from its internet address and port, starting with PA.
// FUNCTION: 00652be0 ?BuildText@PortAddress@Netlib@@UAEXXZ
void PortAddress::BuildText()
{
    unsigned long address = XSocketHTONL(m_address.GetValue());
    char ip[32];
    XNetInAddrToString(address, ip, sizeof(ip));
    SetText(this, "PA#%s:%u", ip, m_port.m_value);
}

// Turns a network address into the form that Windows sockets need.
// FUNCTION: 00652c30 ?ToSocketAddress@PortAddress@Netlib@@QBEXPAUSocketAddress@@@Z
void PortAddress::ToSocketAddress(SocketAddress* result) const
{
    result->m_family = SocketAddress::kInternet;
    result->m_address = XSocketHTONL(m_address.GetValue());
    PortNumber port = m_port;
    result->m_port = XSocketHTONS(port.m_value);
}

// Builds the name of a network address from its number, internet address and port, starting with TPA.
// FUNCTION: 00652c60 ?BuildText@TrunkPortAddress@Netlib@@UAEXXZ
void TrunkPortAddress::BuildText()
{
    unsigned long address = XSocketHTONL(m_address.GetValue());
    char ip[32];
    XNetInAddrToString(address, ip, sizeof(ip));
    SetText(this, "TPA#%u:%s:%u", m_trunk.m_value, ip, m_port.m_value);
}
}
