// What the machines tell each other about the objects of the world, as far as the object manager needs it. The classes come when the
// files of the network messages are built. The names are ours.
#pragma once

#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "ObjectHandle.h"
#include "ShadowrunAllocator.h"
#include "WeaponUse.h"
#include <list>

namespace Netlib { class Bitstream; }
namespace PCNetwork { class GameClient; }

namespace sr
{
class NewWorldUpdate;
class Weapon;

// A change that the server has decided. Its classes in the exe are called StateOfTheWorldChange and so on.
class WorldChange;
class WorldUpdate;

// The updates that wait for their turn.
struct LockedUpdates
{
    LockedUpdates() { InitializeCriticalSection(m_section); }
    ~LockedUpdates() { DeleteCriticalSection(m_section); }

    std::list<WorldUpdate*, HeapAllocator<WorldUpdate*> > m_updates;   // +0x00
    int                                                   m_section[6];   // +0x0c
};
void DeleteUpdates(LockedUpdates* updates);                            // 0x0093ad00

// Reports a shot or a strike of a weapon that another machine has made.
class WeaponUseMessage
{
public:
    ~WeaponUseMessage() throw();                                       // 0x0093b390
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    int                  m_unknown00[0x10];                            // +0x00
    WeaponUse            m_use;                                        // +0x40
    ObjectHandle<Weapon> m_weapon;                                     // +0x78
};

// The versions of the world that are known for a machine, the last 32 of them. Its name in the exe is WorldUpdateVersionManager.
class WorldUpdateHistory
{
public:
    enum { kMaxNumVersions = 32 };

    // Used with g_shadowrunHeap. There is no delete for this form: the memory would be lost if the constructor threw.
    static void* operator new(unsigned int size, void* heap)
    {
        void* block = Mem_AllocWithTlsHeap(size, heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    WorldUpdateHistory(const Netlib::DyconetConnectionIndex& receiver);           // 0x00861580
    ~WorldUpdateHistory();                                     // 0x008627e0

    NewWorldUpdate* HasUpdates();                                      // 0x0085b5a0  returns the newest version, 0 when there is none
    void SendAll(bool onlyExisting);                                   // 0x00861750  prepares the newest version for sending
    void Clear();                                                      // 0x00862770

    // Makes a version with the next number.
    NewWorldUpdate* CreateVersion(unsigned char debugLevel, unsigned char bandwidth);         // 0x00862250
    bool Encode(Netlib::Bitstream* stream, bool onlyExisting, PCNetwork::GameClient* client); // 0x00861760
    // Returns false when the version of the packet is not known.
    bool Decode(unsigned short packet, Netlib::Bitstream* stream, unsigned short unknown, PCNetwork::GameClient* client);   // 0x008617f0
    void OnPacketLost(int packet);                                     // 0x00861a00
    void ResetClient(const Netlib::DyconetConnectionIndex& client);    // 0x00861a10
    void Vf0C(const Netlib::DyconetConnectionIndex& client);           // 0x00861a40  see NetUpdate
    void DumpContents(int version);                                    // 0x00861630  into the log
    NewWorldUpdate* FindVersion(int version);                          // 0x0085e370
    int  GetNextNumber();                                              // 0x0085ed60

    static bool s_ignoresPackets;                                      // 0x01959759

private:
    enum { kMaxNumber = 0xffff, kNumPacketsPerMeasurement = 30 };

    void CountPacket();

    typedef std::list<NewWorldUpdate*, ShadowrunAllocator<NewWorldUpdate*> > VersionList;

    NewWorldUpdate*                m_newest;                           // +0x00
    VersionList                    m_versions;                         // +0x04
    Netlib::DyconetConnectionIndex m_client;                           // +0x10
    float                          m_packetInterval;                   // +0x58  in seconds, the average of some packets
    double                         m_measurementTime;                  // +0x60
    unsigned                       m_numPackets;                       // +0x68  since then
};
}
