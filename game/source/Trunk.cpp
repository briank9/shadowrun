// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Trunk.cpp - bundles the connections that go through one socket: finds the conduit for a packet and lets all of them send.
// "Trunk" and "conduit" stand in the texts of the log, the names of the functions are guesses.
// Range in the exe: 0x00666f70-0x006678dd. Not here yet: 0x00667280 SendPackets.
#include "NetLog.h"
#include "NetworkManager.h"
#include "Trunk.h"

namespace Netlib
{
extern MessageNumber g_trunkMessage;                                   // 0x010f5600  the first byte of a packet for a trunk

// FUNCTION: 00667020 ??1Trunk@Netlib@@QAE@XZ
Trunk::~Trunk() {}

// Takes the first conduit that is free and constructs it anew.
// FUNCTION: 00667040 ?OpenConduit@Trunk@Netlib@@QAEPAVConduit@2@PAVDyconetClient@2@ABVString@2@ABVNetworkTrunkPortAddress@2@ABVTrunkPortAddress@2@PAVGameDataPipe@2@PAVVoiceDataPipe@2@@Z
Conduit* Trunk::OpenConduit(DyconetClient* client, const String& name, const NetworkTrunkPortAddress& address, const TrunkPortAddress& trunkAddress,
    GameDataPipe* gameData, VoiceDataPipe* voiceData)
{
    Conduit* conduit = 0;
    for (int i = 0; i < kNumConduits; ++i)
    {
        if (conduit)
            break;
        if (!m_conduits[i].IsUsed())
            conduit = &m_conduits[i];
    }
    if (conduit)
        conduit->Open(client, name, address, trunkAddress, gameData, voiceData);
    return conduit;
}

// Creates a group of 18 connections that share one network port.
// FUNCTION: 006671a0 ??0Trunk@Netlib@@QAE@XZ
Trunk::Trunk()
{
    for (int i = 0; i < kNumConduits; ++i)
        m_conduits[i].SetTrunk(this);
    m_isOpen = false;
    m_logsUsage = false;
    m_countsUsage = false;
}

// Opens the trunk for a session.
// FUNCTION: 00667200 ?SetConnection@Trunk@Netlib@@QAEXPAVDyconetConnection@2@@Z
void Trunk::SetConnection(DyconetConnection* connection)
{
    m_port = m_sprocket->GetAddress().m_port;
    m_connection = connection;
    m_isOpen = true;
}

// Closes all conduits of the trunk, those that are still open with the reason that the trunk is closed.
// FUNCTION: 00667220 ?Close@Trunk@Netlib@@QAEXXZ
void Trunk::Close()
{
    for (int i = 0; i < kNumConduits; ++i)
    {
        Conduit& conduit = m_conduits[i];
        if (conduit.IsUsed())
        {
            if (!conduit.GetCloseReason())
                conduit.Stop(CloseReason::kTrunkClosed);
            conduit.Release();
        }
    }
    m_isOpen = false;
    m_connection = 0;
}

// Finds the open connection to a given machine.
// FUNCTION: 006674d0 ?FindConduit@Trunk@Netlib@@QAEPAVConduit@2@ABVNetworkTrunkPortAddress@2@@Z
Conduit* Trunk::FindConduit(const NetworkTrunkPortAddress& address)
{
    Conduit* found = 0;
    for (int i = 0; i < kNumConduits; ++i)
    {
        if (found)
            break;
        if (m_conduits[i].IsUsed() && m_conduits[i].GetAddress() == address)
            found = &m_conduits[i];
    }
    return found;
}

// Finds the open connection to a given address.
// FUNCTION: 00667520 ?FindConduit@Trunk@Netlib@@QAEPAVConduit@2@ABVTrunkPortAddress@2@@Z
Conduit* Trunk::FindConduit(const TrunkPortAddress& address)
{
    Conduit* found = 0;
    for (int i = 0; i < kNumConduits; ++i)
    {
        if (found)
            break;
        if (m_conduits[i].IsUsed() && m_conduits[i].GetTrunkAddress() == address)
            found = &m_conduits[i];
    }
    return found;
}

// Gives a packet that has arrived to the conduit it is for. The packet says from which trunk and to which trunk it goes.
// FUNCTION: 00667610 ?ReadPacket@Trunk@Netlib@@SAXPAVPacket@2@@Z
void Trunk::ReadPacket(Packet* packet)
{
    MessageNumber number;
    packet->Transfer(number);
    if (number.m_value == g_trunkMessage.m_value)
    {
        TrunkIndex from;
        packet->Read(from);
        TrunkIndex to;
        packet->Read(to);
        if (!to.IsNone())
        {
            Trunk& trunk = NetworkManager::s_instance.m_trunks[to.m_value];
            TrunkPortAddress address(from, packet->GetFrom().m_address, packet->GetFrom().m_port);
            Conduit* conduit = trunk.FindConduit(address);
            if (conduit)
                conduit->ReadPacket(packet);
            else
            {
                NETLIB_LOG(2, "trunk:readPacket", (source, "unable to find conduit %s for incomming packet", address.GetText()))
            }
        }
        else
        {
            NETLIB_LOG(3, "trunk:readPacket", (source, "incoming packet had null destination trunk index"))
        }
    }
    else
    {
        NETLIB_LOG(3, "trunk:readPacket", (source, "incoming packet had wrong protocol version %x", number.m_value))
    }
}
}
