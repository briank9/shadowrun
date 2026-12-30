// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CHECKED ELSEWHERE: 0063c2d0 (it calls operator delete, whose body cl knows here)
// SrDataPipes.cpp - the name is ours, the exe does not give the original one away.
// The pipes for the changes of the game world and for the voices, and the two classes that make them for a match and for a party.
#include "SrDataPipes.h"
#include "Checksum.h"
#include "DyconetConnection.h"
#include "GameClient.h"
#include "GameConnection.h"
#include "Packet.h"
#include "SrApplication.h"
#include "SrDataPipeFactories.h"
#include "SrObjectManager.h"
#include "SrWorldUpdates.h"

namespace sr
{
// FUNCTION: 00760250 ?CreateGameDataPipe@SrPartyDataPipeFactory@sr@@UAEPAVGameDataPipe@Netlib@@XZ
Netlib::GameDataPipe* SrPartyDataPipeFactory::CreateGameDataPipe() { return 0; }

// Also keeps the connection to the other machine for this class.
// FUNCTION: 00760260 ?Open@SrGameDataPipe@sr@@UAEXPAVDyconetClient@Netlib@@PAVConduit@4@@Z
void SrGameDataPipe::Open(Netlib::DyconetClient* client, Netlib::Conduit* conduit)
{
    Netlib::GameDataPipe::Open(client, conduit);
    m_gameClient = (PCNetwork::GameClient*)client;
}

// Lets go of the connection.
// FUNCTION: 00760280 ?Close@SrGameDataPipe@sr@@UAEXXZ
void SrGameDataPipe::Close()
{
    Netlib::GameDataPipe::Close();
    m_gameClient = 0;
}

// The history needs to know only about lost packets.
// FUNCTION: 00760390 ?OnPacketArrived@SrGameDataPipe@sr@@UAEXV?$bintOf@_K_K$0CA@@Netlib@@@Z
void SrGameDataPipe::OnPacketArrived(Netlib::PacketTime packetNumber) {}

// For the changes of the world.
// FUNCTION: 007603e0 ?CreateGameDataPipe@SrGameDataPipeFactory@sr@@UAEPAVGameDataPipe@Netlib@@XZ
Netlib::GameDataPipe* SrGameDataPipeFactory::CreateGameDataPipe() { return new SrGameDataPipe; }

// Nothing else holds it.
// FUNCTION: 00760460 ?Release@SrGameDataPipe@sr@@UAEXXZ
void SrGameDataPipe::Release() { delete this; }

// Room for the flag in front, and the bits of the length that a flag alone does not need.
// FUNCTION: 00760480 ?Reserve@SrGameDataPipe@sr@@UAEXPAVPacket@Netlib@@@Z
void SrGameDataPipe::Reserve(Netlib::Packet* packet) { packet->Reserve(9); }

// FUNCTION: 00760490 ??0SrVoiceDataPipe@sr@@QAE@XZ
SrVoiceDataPipe::SrVoiceDataPipe()
{
    memset(m_warningTimes, 0, sizeof(m_warningTimes));
    m_unknown138[0] = 0;
    m_unknown138[1] = 0;
    m_unknown138[2] = 0;
    m_unknown138[3] = 0;
    m_unknown138[4] = 0;
}

// Nothing else holds it.
// FUNCTION: 007604e0 ?Release@SrVoiceDataPipe@sr@@UAEXXZ
void SrVoiceDataPipe::Release() { delete this; }

// Room for the flag that says whether there is voice at all.
// FUNCTION: 00760520 ?Reserve@SrVoiceDataPipe@sr@@UAEXPAVPacket@Netlib@@@Z
void SrVoiceDataPipe::Reserve(Netlib::Packet* packet) { packet->Reserve(1); }

// Finds out how many of the waiting pieces fit into the packet and keeps the room for them.
// FUNCTION: 00760530 ?ReservePieces@SrVoiceDataPipe@sr@@UAEXPAVPacket@Netlib@@@Z
void SrVoiceDataPipe::ReservePieces(Netlib::Packet* packet)
{
    unsigned room = packet->m_size - packet->m_position;
    int numPieces = 0;
    unsigned numBits = 0;
    if (room >= 12)
    {
        numBits = 12;
        for (unsigned i = 0; i < m_count; ++i)
        {
            unsigned size = m_headers[(m_first + i) & (kMaxPieces - 1)].m_size.m_value * 8 + 44;
            if (numBits + size > room)
                break;
            ++numPieces;
            numBits += size;
        }
        if (numPieces == 0)
            numBits -= 12;
    }
    packet->Reserve(numBits);
    m_numPieces = numPieces;
    m_numBits = numBits;
}

// The flag, the number of the pieces and for each piece who hears it, who speaks and how long it is.
// FUNCTION: 007605c0 ?WriteHeaders@SrVoiceDataPipe@sr@@UAEXV?$bintOf@_K_K$0CA@@Netlib@@PAVPacket@4@@Z
void SrVoiceDataPipe::WriteHeaders(Netlib::PacketTime packetNumber, Netlib::Packet* packet)
{
    packet->Unreserve(1);
    packet->Unreserve(m_numBits);
    bool isEmpty = m_numPieces.m_value == 0;
    packet->Write(isEmpty);
    if (isEmpty)
        return;
    packet->Write(m_numPieces);
    for (unsigned i = 0; i < m_numPieces.m_value; i++)
    {
        unsigned piece = (m_first + i) & (kMaxPieces - 1);
        packet->Write(m_headers[piece].m_destinations);
        packet->Write(m_headers[piece].m_user);
        packet->Write(m_headers[piece].m_size);
    }
}

// FUNCTION: 00760660 ?GetNumPieceBits@SrVoiceDataPipe@sr@@UAEIXZ
unsigned SrVoiceDataPipe::GetNumPieceBits()
{
    unsigned numBits = 0;
    if (m_numPieces.m_value == 0)
        return numBits;
    for (unsigned i = 0; i < m_numPieces.m_value; i++)
        numBits += m_headers[(m_first + i) & (kMaxPieces - 1)].m_size.m_value * 8;
    return numBits;
}

// For the voices of the match.
// FUNCTION: 007606b0 ?CreateVoiceDataPipe@SrGameDataPipeFactory@sr@@UAEPAVVoiceDataPipe@Netlib@@XZ
Netlib::VoiceDataPipe* SrGameDataPipeFactory::CreateVoiceDataPipe() { return new SrVoiceDataPipe; }

// For the voices of the party.
// FUNCTION: 00760720 ?CreateVoiceDataPipe@SrPartyDataPipeFactory@sr@@UAEPAVVoiceDataPipe@Netlib@@XZ
Netlib::VoiceDataPipe* SrPartyDataPipeFactory::CreateVoiceDataPipe() { return new SrVoiceDataPipe; }

// The history then sends the changes that were in the packet again: that of the world at the authority, that of the own client elsewhere.
// FUNCTION: 00760790 ?OnPacketLost@SrGameDataPipe@sr@@UAEXV?$bintOf@_K_K$0CA@@Netlib@@@Z
void SrGameDataPipe::OnPacketLost(Netlib::PacketTime packetNumber)
{
    Adept::ApplicationState* state = g_application->GetState();
    if (state == &srApplication::s_playingState || state == &srApplication::s_loadingState)
    {
        if (g_gameConnection.GetGameState().m_serverState.m_value == PCNetwork::ServerState::kRunning && m_gameClient)
        {
            if (g_gameConnection.IsAuthority())
            {
                if (m_gameClient->GetFlag(PCNetwork::GameClientTransaction::kPrimed) && !m_gameClient->IsLocal() && m_gameClient->GetFlag(PCNetwork::GameClientTransaction::kRunning))
                {
                    GetObjectManager()->m_history->OnPacketLost((int)packetNumber.m_value);
                    return;
                }
            }
            else
            {
                if (m_gameClient->IsAuthority())
                    g_gameConnection.m_localGameClient->m_history->OnPacketLost((int)packetNumber.m_value);
            }
        }
    }
}

// The authority sends to every other machine that takes part, the others only to the authority.
// FUNCTION: 00760840 ?HasDataToSend@SrGameDataPipe@sr@@UAE_NXZ
bool SrGameDataPipe::HasDataToSend()
{
    bool hasData = false;
    if ((g_application->GetState() == &srApplication::s_playingState || g_application->GetState() == &srApplication::s_loadingState) &&
        g_gameConnection.GetGameState().m_serverState.m_value == PCNetwork::ServerState::kRunning)
    {
        if (g_gameConnection.IsAuthority())
        {
            if (m_gameClient->GetFlag(PCNetwork::GameClientTransaction::kPrimed) && !m_gameClient->IsLocal() && m_gameClient->GetFlag(PCNetwork::GameClientTransaction::kRunning))
                hasData = true;
        }
        else if (m_gameClient->IsAuthority())
            hasData = true;
    }
    return hasData;
}

// Left out: WritePacket (0x007608c0) - 69.5 %, 715 of 714 bytes, registers in the branch of the client

// The authority gets the changes of a client, a client those of the world. What nobody wants is passed over.
// FUNCTION: 00760b90 ?ReadPacket@SrGameDataPipe@sr@@UAEXV?$bintOf@_K_K$0CA@@Netlib@@PAVPacket@4@@Z
void SrGameDataPipe::ReadPacket(Netlib::PacketTime packetNumber, Netlib::Packet* packet)
{
    bool hasData = false;
    packet->Read(hasData);
    if (!hasData)
        return;
    Netlib::bintOf<unsigned long, unsigned long, 14> length = 0;
    packet->Read(length);
    unsigned start = packet->m_position;
    if (g_gameConnection.IsJoined())
    {
        if (g_gameConnection.IsAuthority())
        {
            if (g_gameConnection.GetGameState().m_serverState.m_value == PCNetwork::ServerState::kRunning)
                m_gameClient->m_history->Decode(61, packet, 0, 0);
        }
        else
        {
            PCNetwork::GameClient* client = g_gameConnection.m_localGameClient;
            if (client->GetFlag(PCNetwork::GameClientTransaction::kRunning))
                GetObjectManager()->m_history->Decode(61, packet, 0, client);
        }
    }
    packet->SetPosition((start + length.m_value) & 0x3fff);
}

// The voices themselves, each with a checksum that is not sent. Then the pieces are done.
// FUNCTION: 00760c50 ?WritePieces@SrVoiceDataPipe@sr@@UAEXV?$bintOf@_K_K$0CA@@Netlib@@PAVPacket@4@@Z
void SrVoiceDataPipe::WritePieces(Netlib::PacketTime packetNumber, Netlib::Packet* packet)
{
    if (m_numPieces.m_value != 0)
    {
        int size = 0;
        for (unsigned i = 0; i < m_numPieces.m_value; i++)
        {
            unsigned piece = (m_first + i) & (kMaxPieces - 1);
            int pieceSize = m_headers[piece].m_size.m_value;
            unsigned checksum = 0;
            Netlib::AddToChecksum(m_data + piece * kMaxPieceSize, pieceSize, &checksum);
            packet->WriteAlignedBytes(m_data + piece * kMaxPieceSize, pieceSize);
            size += pieceSize;
        }
        packet->m_voiceSize = (unsigned short)size;
        int numPieces = m_numPieces.m_value;
        m_first = (m_first + numPieces) & (kMaxPieces - 1);
        m_count -= numPieces;
    }
}

// Left out: ReadPacket (0x00760cf0) - 22.6 %, 1399 of 1419 bytes, stack places and registers
}

// INLINE: 00760210 ??0DataPipeFactory@Netlib@@QAE@XZ
// INLINE: 00760220 ??0SrPartyDataPipeFactory@sr@@QAE@XZ
// INLINE: 00760240 ??2SrGameDataPipe@sr@@SAPAXI@Z
// INLINE: 00760350 ??0SrGameDataPipeFactory@sr@@QAE@XZ
// INLINE: 007603b0 ??3SrGameDataPipe@sr@@SAXPAX@Z
// INLINE: 007603c0 ??_GSrGameDataPipe@sr@@QAEPAXI@Z
