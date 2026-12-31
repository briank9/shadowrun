// The updates that shall make the next version of the world. The object manager fills it. The name is ours.
#pragma once

#include "Array.h"
#include "NetUpdate.h"
#include "NewWorldUpdate.h"

class Node;

namespace sr
{
class WorldUpdateHistory;

class WorldUpdateCollection
{
public:
    struct Entry
    {
        // INLINE: 009459c0 ??0Entry@WorldUpdateCollection@sr@@QAE@PAVNetUpdate@2@EIABG@Z
        Entry(NetUpdate* update, unsigned char kind, unsigned set, const unsigned short& object)
            : m_update(update), m_kind(kind), m_set(set), m_object(object) {}

        static void* operator new(unsigned size)
        {
            void* block = Mem_AllocWithTlsHeap(size, g_gameHeap);
            if (block == 0)
                throw std::bad_alloc();
            return block;
        }
        static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

        unsigned GetSet() const { return m_set; }
        // For sorting by set.
        static int Compare(const Entry* const* a, const Entry* const* b);   // 0x009459f0

        NetUpdate*     m_update;                                       // +0x00
        int            m_kind;                                         // +0x04
        unsigned       m_set;                                          // +0x08  number of the NetUpdateSet
        unsigned short m_object;                                       // +0x0c  number of the handle, 0 for none
    };

    WorldUpdateCollection(unsigned char debugLevel, unsigned char bandwidth, int version);   // 0x00945f20
    ~WorldUpdateCollection();                                          // 0x00946000

    // Adds the update of this kind for the object, which is made when there is none yet.
    NetUpdate* Add(Node* object, unsigned char kind, unsigned set, unsigned slot, bool isSkippedForOwner, bool usesOwnRates, int index);   // 0x00946050
    int GetVersion() const { return m_version; }
    // The number for the next set.
    int AddSet();                                                      // 0x00945a10
    // Puts all updates into their sets.
    NewWorldUpdate* CreateVersion(WorldUpdateHistory* history);        // 0x009467d0

private:
    unsigned GetNumUpdates() const { return m_numUpdates; }
    unsigned GetNumSets() const { return m_numSets; }

    NewWorldUpdate::Settings              m_settings;                  // +0x00
    int                                   m_version;                   // +0x04  only stored; the history counts the versions itself
    Array<Entry*>                         m_updates;                   // +0x08  has room for more
    unsigned                              m_numUpdates;                // +0x10
    unsigned                              m_numSets;                   // +0x14
};
}
