// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* p);
}
}

extern long g_poolId;

void __cdecl Event_PostMessageWithPayload(int a, unsigned long key, int c);

struct Entry {
    virtual void ScalarDtor(int flags);
    char pad4[0xd0];
    long m_refCount;
};

struct HashNode {
    HashNode* pNext;
    unsigned long key;
    Entry* pEntry;
};

struct HashIter {
    void* p0;
    unsigned long u4;
    HashNode* pItem;
    HashNode* pPrev;
};

struct HashTable {
    HashIter FindEx(unsigned long key);
    HashIter Erase(HashIter& it);
};

struct EntryMgr {
    char pad[0x24];
    HashTable m_table;

    void ReleaseRef(unsigned long key);
};

// FUNCTION: 009a1810
void EntryMgr::ReleaseRef(unsigned long key) {
    HashIter it = m_table.FindEx(key);
    if (it.pItem != 0) {
        Entry* pEntry = it.pItem->pEntry;
        m_table.Erase(it);
        if (--pEntry->m_refCount <= 0) {
            pEntry->ScalarDtor(1);
            AK::MemoryMgr::Free(g_poolId, pEntry);
        }
        Event_PostMessageWithPayload(0, key, 0);
    }
}
