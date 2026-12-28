// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetworkAddress.cpp - the addresses of machines as texts and in messages.
// The class names are those of the exe, the name of the file is ours.
// The functions are at 0x0063ad80-0x0063b1c1 in the exe; the small ones are in NetworkAddress.h.
// Not here: 0x0063ad70, an empty function with two arguments that nobody can place.
#include "LiveApiKeys.h"
#include "NetworkAddress.h"

namespace Netlib
{
// Builds the text form of a network address, as used in the log.
// FUNCTION: 0063ad80 ?BuildText@NetworkAddress@Netlib@@UAEXXZ
void NetworkAddress::BuildText()
{
    if (m_isUnset)
    {
        SetText(this, "NA#null");
        return;
    }
    char ip[32];
    XNetInAddrToString(*(const unsigned long*)m_address.m_localIp, ip, sizeof(ip));
    SetText(this, "NA#%02x%02x%02x%02x%02x%02x:%s", m_address.m_macAddress[0], m_address.m_macAddress[1], m_address.m_macAddress[2],
        m_address.m_macAddress[3], m_address.m_macAddress[4], m_address.m_macAddress[5], ip);
}

// Writes the LIVE address of a machine into a network message.
// FUNCTION: 0063ae60 ?Write@Bitstream@Netlib@@QAEXABULiveAddress@@@Z
void Bitstream::Write(const LiveAddress& address)
{
    WriteArray(address.m_macAddress);
    WriteArray(address.m_onlineId);
    WriteArray(address.m_localIp);
    WriteArray(address.m_onlineIp);
    WriteBytes((const unsigned char*)&address.m_onlinePort, sizeof(address.m_onlinePort));
}

// Reads the parts of a network address from a message: 6 bytes, 20 bytes and twice 4 bytes, then 2 bytes.
// FUNCTION: 0063af10 ?Read@Bitstream@Netlib@@QAEXAAULiveAddress@@@Z
void Bitstream::Read(LiveAddress& address)
{
    ReadArray(address.m_macAddress);
    ReadArray(address.m_onlineId);
    ReadArray(address.m_localIp);
    ReadArray(address.m_onlineIp);
    ReadBytes((unsigned char*)&address.m_onlinePort, sizeof(address.m_onlinePort));
}

// FUNCTION: 0063afc0 ?Write@Bitstream@Netlib@@QAEXABVNetworkAddress@2@@Z
void Bitstream::Write(const NetworkAddress& address)
{
    Write(address.m_isLocal);
    Write(address.m_address);
}

// Reads the network address of a machine from a network message.
// FUNCTION: 0063aff0 ?Read@Bitstream@Netlib@@QAEXAAVNetworkAddress@2@@Z
void Bitstream::Read(NetworkAddress& address)
{
    address.m_isUnset = false;
    Read(address.m_isLocal);
    Read(address.m_address);
    address.m_text[0] = 0;
}

// Builds the text form of a network address with trunk and port, as used in the log.
// FUNCTION: 0063b020 ?BuildText@NetworkTrunkPortAddress@Netlib@@UAEXXZ
void NetworkTrunkPortAddress::BuildText()
{
    if (IsUnset())
    {
        SetText(this, "NTPA#null");
        return;
    }
    LiveAddress address = m_address.m_address;
    char ip[32];
    XNetInAddrToString(*(const unsigned long*)address.m_localIp, ip, sizeof(ip));
    SetText(this, "NTPA#%u:%u:%02x%02x%02x%02x%02x%02x:%s", m_trunk.m_value, m_port.m_value, address.m_macAddress[0], address.m_macAddress[1],
        address.m_macAddress[2], address.m_macAddress[3], address.m_macAddress[4], address.m_macAddress[5], ip);
}

// Writes the internet address of a machine into a message.
// FUNCTION: 0063b120 ?Write@Bitstream@Netlib@@QAEXABVNetworkTrunkPortAddress@2@@Z
void Bitstream::Write(const NetworkTrunkPortAddress& address)
{
    Write(address.m_address.m_isLocal);
    Write(address.m_address.m_address);
    Write(address.m_port);
    Write(address.m_trunk);
}

// Reads a network address with trunk and port from a network message.
// FUNCTION: 0063b170 ?Read@Bitstream@Netlib@@QAEXAAVNetworkTrunkPortAddress@2@@Z
void Bitstream::Read(NetworkTrunkPortAddress& address)
{
    Read(address.m_address);
    Read(address.m_port);
    Read(address.m_trunk);
    address.m_text[0] = 0;
}
}
