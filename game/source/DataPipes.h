// What the packets of a conduit carry besides the messages: the state of the game world and the voices of the players. The game has
// classes of its own for both (sr::SrGameDataPipe and sr::SrVoiceDataPipe). The class names are those of the exe, the names of the
// functions are ours.
#pragma once

#include "Bitstream.h"

namespace Netlib
{
class Conduit;
class DyconetClient;
class Packet;

// The state of the game world. When a packet is lost, the game decides itself what it sends again.
class GameDataPipe
{
public:
    GameDataPipe();                                                    // 0x0066a6d0
    virtual bool HasDataToSend() = 0;
    // Keeps room for what has to go into the packet in any case.
    virtual void Reserve(Packet* packet) = 0;
    virtual void WritePacket(PacketTime packetNumber, Packet* packet) = 0;
    virtual void ReadPacket(PacketTime packetNumber, Packet* packet) = 0;
    virtual void OnPacketArrived(PacketTime packetNumber) = 0;
    virtual void OnPacketLost(PacketTime packetNumber) = 0;
    virtual void Release() = 0;
    virtual void Open(DyconetClient* client, Conduit* conduit);        // 0x0066a6f0
    virtual void Close();                                              // 0x0066a710

    Conduit*       m_conduit;                                          // +0x04
    bool           m_isOpen;                                           // +0x08
    DyconetClient* m_client;                                           // +0x0c
};

enum { kMemoryVoiceDataHeader = 0x68, kMemoryVoiceData = 0x69 };

// What a machine must know about a piece of voice.
struct VoiceDataHeader
{
    // INLINE: 0066a7a0 ??0VoiceDataHeader@Netlib@@QAE@XZ
    VoiceDataHeader() : m_destinations(0), m_checksum(0), m_size(0) {}

    // INLINE: 0066a7c0 ??_UVoiceDataHeader@Netlib@@SAPAXI@Z
    static void* operator new[](unsigned size) { return Allocate(size, kMemoryVoiceDataHeader); }
    // INLINE: 0066a7e0 ??_VVoiceDataHeader@Netlib@@SAXPAX@Z
    static void operator delete[](void* block) { Free(block, kMemoryVoiceDataHeader); }

    unsigned long m_destinations;                                  // +0x00  one bit for each machine
    unsigned      m_checksum;                                      // +0x04
    bintOf<unsigned long, unsigned long, 7> m_size;                // +0x08  in bytes
    UserIndex     m_user;                                          // +0x0c  who speaks
};

// The voices. A piece that is lost is gone.
class VoiceDataPipe
{
public:
    enum { kMaxPieces = 32, kMaxPieceSize = 100 };

    VoiceDataPipe();                                                   // 0x0066a720
    virtual ~VoiceDataPipe();                                          // 0x0066ae90
    // Throws the oldest piece away when 32 are waiting. A piece that is longer than 100 bytes is cut off.
    virtual void Add(unsigned long destinations, const UserIndex& user, const void* data, unsigned size); // 0x0066b000
    virtual bool HasDataToSend();                                      // 0x0066a750
    // The headers come first in the packet, the voices later; each function looks after one part.
    virtual void Reserve(Packet* packet) = 0;
    virtual void ReservePieces(Packet* packet) = 0;
    virtual unsigned GetNumPieceBits() = 0;                            // of those that fit into the packet
    virtual void WriteHeaders(PacketTime packetNumber, Packet* packet) = 0;
    virtual void WritePieces(PacketTime packetNumber, Packet* packet) = 0;
    virtual void ReadPacket(PacketTime packetNumber, Packet* packet) = 0;
    virtual void Release() = 0;
    virtual void Open(DyconetClient* client, Conduit* conduit);        // 0x0066aed0
    virtual void Close();                                              // 0x0066a740

    VoiceDataHeader* m_headers;                                          // +0x04
    unsigned       m_first;                                            // +0x08
    unsigned       m_count;                                            // +0x0c
    unsigned char* m_data;                                             // +0x10  100 bytes for each piece
    unsigned       m_dataSize;                                         // +0x14
    bool           m_isOpen;                                           // +0x18
    Conduit*       m_conduit;                                          // +0x1c
    DyconetClient* m_client;                                           // +0x20
};
}
