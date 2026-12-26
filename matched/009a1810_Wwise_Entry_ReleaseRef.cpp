// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Signs a game object off at the sound engine: takes it out of the table, frees it when nothing uses it and reports it.
// NAME: Wwise::RegistryMgr_UnregisterObject
namespace MemoryMgr { int Free(long poolId, void* p); }   // 0x009d9150
extern long g_poolId;                                     // 0x01106dd8
void Event_PostMessageWithPayload(int a, unsigned long key, int c);   // 0x0098ea50
struct Entry { virtual void Dtor(int f); char pad4[0xd0]; long m_refCount; long Release() { return --m_refCount; } };
struct HashNode { HashNode* pNext; unsigned long key; Entry* pEntry; };
struct Iterator {
    void* p0; unsigned long u4; HashNode* pItem;
    bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
};
struct IteratorEx : Iterator { HashNode* pPrev; };
struct HashTable {
    IteratorEx FindEx(unsigned long key);                 // 0x009a05d0
    IteratorEx Erase(const IteratorEx& it);               // 0x009a1570
    Iterator End() { Iterator r; r.pItem = 0; return r; }
};
struct EntryMgr { char pad[0x24]; HashTable m_table; void ReleaseRef(unsigned long key); };
// FUNCTION: 009a1810
void EntryMgr::ReleaseRef(unsigned long key) {
    IteratorEx it = m_table.FindEx(key);
    if (it != m_table.End()) {
        Entry* pEntry = it.pItem->pEntry;
        m_table.Erase(it);
        if (--pEntry->m_refCount <= 0) { pEntry->Dtor(1); MemoryMgr::Free(g_poolId, pEntry); }
        Event_PostMessageWithPayload(0, key, 0);
    }
}
