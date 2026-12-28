// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NodeHandle.cpp - the name is ours, the exe does not give the original one away.
// The handles of objects (class NodeHandle). Not here: 0x0048e420 (like Find, but it clears the handle when the object is gone), it only
// matches with a barrier.
#include "Node.h"
#include "NodePool.h"

// Packs two 16-bit numbers and a small mode number into one 32-bit value; the modes 0 to 3 have a form of their own.
// FUNCTION: 0048e3e0 ?Set@NodeHandle@@QAEIGHG@Z
unsigned NodeHandle::Set(unsigned short serial, int pool, unsigned short place)
{
    unsigned value = serial;
    if (pool < 4)
        value = (value << 3 | pool) << 13 | place;
    else
        value = value << 16 | place | 0x8000;
    m_value = value;
    return value;
}

// Resolves a tagged object handle: finds its entry in the handle table and gives the object pointer, or 0 for an empty or out of date
// handle.
// FUNCTION: 0048e480 ?Find@NodeHandle@@QBEPAVNode@@XZ
Node* NodeHandle::Find() const
{
    unsigned value = m_value;
    if (value == 0)
        return 0;
    HandleIndex index;
    index.m_value = (unsigned short)value;
    int pool;
    unsigned short place;
    index.GetPlace(&pool, &place);
    HandleEntry* found = &g_nodePools[pool]->m_entries[place];
    void* object = found->m_object;
    unsigned current = found->m_handle;
    HandleEntry entry;
    unsigned wanted = m_value;
    entry.m_object = object;
    entry.m_handle = current;
    unsigned __int64 a = entry.m_handle;
    unsigned __int64 b = wanted;
    if (a != b)
        return 0;
    return (Node*)entry.GetObject();
}

// Returns a reference to the object at a place of one of the object tables.
// FUNCTION: 0048e500 ?SetFromPlace@NodeHandle@@QAEPAVNode@@HG@Z
Node* NodeHandle::SetFromPlace(int pool, unsigned short place)
{
    HandleEntry* found = &g_nodePools[pool]->m_entries[place];
    void* object = found->m_object;
    unsigned handle = found->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    entry.m_handle = handle;
    if (!entry.IsUsed())
    {
        m_value = 0;
        return 0;
    }
    Node* node = (Node*)entry.GetObject();
    m_value = node->GetHandle();
    return node;
}

// Returns a reference to the object at a place of the global object table.
// FUNCTION: 0048e550 ?SetFromIndex@NodeHandle@@QAEPAVNode@@G@Z
Node* NodeHandle::SetFromIndex(unsigned short index)
{
    HandleEntry* found = &g_handleTable[index];
    void* object = found->m_object;
    unsigned handle = found->m_handle;
    HandleEntry entry;
    entry.m_object = object;
    entry.m_handle = handle;
    if (!entry.IsUsed())
    {
        m_value = 0;
        return 0;
    }
    Node* node = (Node*)entry.GetObject();
    m_value = node->GetHandle();
    return node;
}
