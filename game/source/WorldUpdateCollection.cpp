// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The updates that shall make the next version of the world.
// 0x009459c0-0x00946ad0 in the exe. CreateVersion (0x009467d0) is not here: 97.6%, the registers of a loop differ.

#include "Node.h"
#include "WorldUpdateCollection.h"
#include "SrWorldUpdates.h"

namespace sr
{
// Sorts the entries by their set.
// FUNCTION: 009459f0 ?Compare@Entry@WorldUpdateCollection@sr@@SAHPBQBU123@0@Z
int WorldUpdateCollection::Entry::Compare(const Entry* const* a, const Entry* const* b)
{
    const Entry& first = **a;
    const Entry& second = **b;
    if (first.m_set < second.m_set)
        return -1;
    return first.m_set > second.m_set;
}

// Returns the number for a new set.
// FUNCTION: 00945a10 ?AddSet@WorldUpdateCollection@sr@@QAEHXZ
int WorldUpdateCollection::AddSet() { return m_numSets++; }

// Begins with room for 300 updates.
// FUNCTION: 00945f20 ??0WorldUpdateCollection@sr@@QAE@EEH@Z
WorldUpdateCollection::WorldUpdateCollection(unsigned char debugLevel, unsigned char bandwidth, int version)
{
    m_updates.Resize(300);
    m_settings.m_bandwidth = bandwidth;
    m_settings.m_debugLevel = debugLevel;
    m_version = version;
    m_numUpdates = 0;
    m_numSets = 0;
}

// The updates themselves belong to their version.
// FUNCTION: 00946000 ??1WorldUpdateCollection@sr@@QAE@XZ
WorldUpdateCollection::~WorldUpdateCollection()
{
    for (unsigned i = 0; i < m_numUpdates; i++)
    {
        delete m_updates[i];
        m_updates[i] = 0;
    }
}

// Takes the update of this kind that the object has already, or makes one.
// FUNCTION: 00946050 ?Add@WorldUpdateCollection@sr@@QAEPAVNetUpdate@2@PAVNode@@EII_N1H@Z
NetUpdate* WorldUpdateCollection::Add(Node* object, unsigned char kind, unsigned set, unsigned slot, bool isSkippedForOwner, bool usesOwnRates, int index)
{
    unsigned short handle = 0;
    if (object)
        handle = object->GetHandleIndex();
    NetUpdate* update = NetUpdate::GetOrCreate(kind, object, isSkippedForOwner, usesOwnRates, index);
    update->Attach(slot & 0x1f);
    Entry* entry = new Entry(update, kind, set, handle);
    m_updates.GrowTo(m_numUpdates);
    m_updates[m_numUpdates] = entry;
    m_numUpdates++;
    return update;
}

}
