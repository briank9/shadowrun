// What the machines tell each other about the objects of the world, as far as the object manager needs it. The classes come when the
// files of the network messages are built. The names are ours.
#pragma once

#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "HeapAllocator.h"
#include "ObjectHandle.h"
#include <list>

extern void* g_shadowrunHeap;                                          // 0x01942e4c

namespace sr
{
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

// A shot or a strike of a weapon that another machine has reported.
struct WeaponUse
{
    int m_unknown00[0xe];                                              // +0x00
};
class WeaponUseMessage
{
public:
    ~WeaponUseMessage() throw();                                       // 0x0093b390
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    int                  m_unknown00[0x10];                            // +0x00
    WeaponUse            m_use;                                        // +0x40
    ObjectHandle<Weapon> m_weapon;                                     // +0x78
};

// The updates that were sent and are not confirmed yet.
class WorldUpdateHistory
{
public:
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_shadowrunHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    WorldUpdateHistory(const Netlib::DyconetConnectionIndex& receiver) throw();           // 0x00861580
    ~WorldUpdateHistory() throw();                                     // 0x008627e0

    int  HasUpdates();                                                 // 0x0085b5a0  returns the first value
    void SendAll(int unknown);                                         // 0x00861750
    void Clear();                                                      // 0x00862770

private:
    int m_unknown00[0x1c];                                             // +0x00
};
}
