// One version of the world: which updates of which objects the machines send each other, and in which order they stand in a packet.
// The machines agree about each new version; its number stands in every packet. The class name is that of the exe.
#pragma once

#include "Array.h"
#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "NetUpdateSet.h"
#include "SharedString.h"

namespace PCNetwork { class GameClient; }

namespace sr
{
class NewWorldUpdate
{
public:
    enum { kNumSlots = 32 };

    // Something that is counted. Nothing here ever sets one, so the type is not known.
    struct Counted
    {
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        int  m_unknown0;                                               // +0x00
        long m_numReferences;                                          // +0x04
    };

    // Both sides must have the same ones.
    struct Settings
    {
        Settings() : m_debugLevel(kNetDebugMarks), m_bandwidth(0) {}

        unsigned char m_debugLevel;                                    // +0x00
        unsigned char m_bandwidth;                                     // +0x01  "bandwidth" in a text of the exe
    };

    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    NewWorldUpdate(int version, const Netlib::DyconetConnectionIndex& client, unsigned char debugLevel, unsigned char bandwidth) throw();   // 0x0085d940
    ~NewWorldUpdate();                                         // 0x00862140

    // Takes the values from the objects; onlyExisting: passes over the updates whose objects are gone.
    void Update(bool onlyExisting);                                    // 0x0085fde0
    // Writes what is due for the machine, the most urgent first, as long as there is room. Returns whether there was something.
    bool Encode(Netlib::Bitstream* stream, bool onlyExisting, float packetInterval, PCNetwork::GameClient* client);   // 0x00860050
    void Decode(Netlib::Bitstream* stream, unsigned short packet, float packetInterval, PCNetwork::GameClient* client);   // 0x00860880
    void OnPacketLost(int packet);                                     // 0x00860b60
    void ResetClient(const Netlib::DyconetConnectionIndex& client);    // 0x00860bd0
    void Vf0C(const Netlib::DyconetConnectionIndex& client);           // 0x00860c40  see NetUpdate
    void RequestDisconnect(NetReadContext* context);                   // 0x0085cfd0
    unsigned GetChecksum();                                            // 0x00860cb0  0 without debug level
    void DumpContents();                                               // 0x00860dd0  into the log

    unsigned char GetDebugLevel() const { return m_settings.m_debugLevel; }
    unsigned AddToChecksum(NetUpdate* update, unsigned checksum);      // 0x0085d090
    void     DumpUpdate(NetUpdate* update);                            // 0x0085dab0

    Array<NetUpdateSet*>           m_sets;                             // +0x00
    Array<NetUpdate*>              m_queue;                            // +0x08  has room for all updates; for Encode
    unsigned                       m_numHeaderBits;                    // +0x10  a guess
    int                            m_version;                          // +0x14
    Netlib::DyconetConnectionIndex m_client;                           // +0x18
    int                            m_magic;                            // +0x60
    int                            m_unknown64;                        // +0x64
    Settings                       m_settings;                         // +0x68
    Counted*                       m_unknown6C[kNumSlots];             // +0x6c  always empty
    int                            m_numClients;                       // +0xec  of the others; for the client this and the next are 1
    int                            m_numLiving;                        // +0xf0  characters
    int                            m_numDead;                          // +0xf4
};
}
