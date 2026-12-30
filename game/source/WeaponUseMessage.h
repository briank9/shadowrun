// Reports a shot or a strike of a weapon to the other machines. The names are ours.
#pragma once

#include "Bitstream.h"
#include "DyconetIdentifier.h"
#include "GameMemory.h"
#include "ObjectHandle.h"
#include "WeaponUse.h"

namespace sr
{
class Weapon;

class WeaponUseMessage
{
public:
    // With the present time.
    WeaponUseMessage();                                                // 0x0093bf70
    // The mask, the weapon and the time are not taken over.
    WeaponUseMessage(const WeaponUseMessage& other);                   // 0x0093c740
    ~WeaponUseMessage();                                               // 0x0093b390

    static void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, s_heap.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // The player of the character that is hit gets the message sooner.
    void FindTargetOwner();                                            // 0x0093c030

    static HeapReference s_heap;                                       // 0x0195a284

    unsigned                            m_receivers;                   // +0x00  a bit for each machine that still has to get it
    unsigned                            m_numBits;                     // +0x04
    Netlib::Bitstream                   m_stream;                      // +0x08  the message as it is sent
    WeaponUse                           m_use;                         // +0x40
    ObjectHandle<Weapon>                m_weapon;                      // +0x78
    double                              m_time;                        // +0x80  in seconds
    bool                                m_hasTargetOwner;              // +0x88  FindTargetOwner was here
    Netlib::DyconetConnectionIdentifier m_targetOwner;                 // +0x90
    bool                                m_isWritten;                   // +0xe0  m_stream is filled
    bool                                m_isTargetMissing;             // +0xe1  this machine does not have the object that is hit
};
}
