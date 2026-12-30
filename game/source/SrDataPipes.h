// What the packets of a match carry besides the messages: the changes of the game world and the voices of the players. The class names
// are those of the exe.
#pragma once

#include <stdlib.h>
#include "DataPipes.h"

namespace PCNetwork { class GameClient; }

namespace sr
{
// The changes of the game world. The update history of the machine at the other end writes and reads them.
class SrGameDataPipe : public Netlib::GameDataPipe
{
public:
    static void* operator new(unsigned size) { return malloc(size); }
    static void operator delete(void* block) { free(block); }

    // INLINE: 00760360 ??0SrGameDataPipe@sr@@QAE@XZ
    SrGameDataPipe() : m_gameClient(0) {}
    // INLINE: 00760380 ??1SrGameDataPipe@sr@@QAE@XZ
    ~SrGameDataPipe() {}
    virtual bool HasDataToSend();
    virtual void Reserve(Netlib::Packet* packet);
    virtual void WritePacket(Netlib::PacketTime packetNumber, Netlib::Packet* packet);
    virtual void ReadPacket(Netlib::PacketTime packetNumber, Netlib::Packet* packet);
    virtual void OnPacketArrived(Netlib::PacketTime packetNumber);
    virtual void OnPacketLost(Netlib::PacketTime packetNumber);
    virtual void Release();
    virtual void Open(Netlib::DyconetClient* client, Netlib::Conduit* conduit);
    virtual void Close();

    PCNetwork::GameClient* m_gameClient;                               // +0x10
};

// The voices. A machine that others reach through this one gets its pieces passed on.
class SrVoiceDataPipe : public Netlib::VoiceDataPipe
{
public:
    typedef Netlib::bintOf<unsigned long, unsigned long, 5> NumPieces;

    static void* operator new(unsigned size) { return malloc(size); }
    static void operator delete(void* block) { free(block); }

    SrVoiceDataPipe();                                                 // 0x00760490
    // INLINE: 00760500 ??_GSrVoiceDataPipe@sr@@UAEPAXI@Z
    virtual void Reserve(Netlib::Packet* packet);
    virtual void ReservePieces(Netlib::Packet* packet);
    virtual unsigned GetNumPieceBits();
    virtual void WriteHeaders(Netlib::PacketTime packetNumber, Netlib::Packet* packet);
    virtual void WritePieces(Netlib::PacketTime packetNumber, Netlib::Packet* packet);
    virtual void ReadPacket(Netlib::PacketTime packetNumber, Netlib::Packet* packet);
    virtual void Release();

    // How many bits so many pieces with so many bytes in all take, with their headers.
    // INLINE: 007602a0 ?GetNumBits@SrVoiceDataPipe@sr@@QAEHHH@Z
    int GetNumBits(int numPieces, int size) { return numPieces ? 12 + 44 * numPieces + 8 * size : 0; }

    NumPieces m_numPieces;                                             // +0x24  that the packet of the moment takes
    unsigned  m_numBits;                                               // +0x28  of them, with their headers
    double    m_warningTimes[32];                                      // +0x30  one for each machine, for the log
    int       m_unknown130[2];                                         // +0x130
    int       m_unknown138[5];                                         // +0x138
};
}
