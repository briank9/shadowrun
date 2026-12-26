// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Signs all game objects off at the sound engine and reports each of them.
// NAME: Wwise::RegistryMgr_UnregisterAll
typedef long AkMemPoolId;
namespace AK { namespace MemoryMgr { int Free(AkMemPoolId pool, void* ptr); } }
extern AkMemPoolId g_poolId; // 0x1106dd8
int Event_Post(int a, unsigned long key, int b); // 0x98ea50

struct RefItem {
    virtual void Destroy(int flag);
    char pad_4[0xd4 - 4];
    long m_ref; // 0xd4
    __forceinline void Release() {
        long c = --m_ref;
        if (c <= 0) {
            Destroy(1);
            AK::MemoryMgr::Free(g_poolId, this);
        }
    }
};
struct HashItem {
    HashItem* pNext;
    unsigned long key;
    RefItem* item;
};
struct HashList {
    AkMemPoolId m_poolId;
    HashItem* m_table[31];
    struct Iterator {
        HashItem** pTable;
        unsigned uiTable;
        HashItem* pItem;
        __forceinline Iterator& operator++() {
            pItem = pItem->pNext;
            while (!pItem && ++uiTable < 31) pItem = pTable[uiTable];
            return *this;
        }
        __forceinline bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
    };
    __forceinline Iterator Begin() {
        Iterator it;
        it.pTable = m_table;
        it.uiTable = 0;
        it.pItem = m_table[0];
        while (!it.pItem && ++it.uiTable < 31) it.pItem = m_table[it.uiTable];
        return it;
    }
    __forceinline Iterator End() { Iterator it; it.pItem = 0; return it; }
    __forceinline bool IsInit() { return m_poolId != -1; }
    void Term(); // 0x9a06e0
};
struct Owner {
    char pad_0[0x24];
    HashList m_list; // 0x24
    void ReleaseAll();
};
// FUNCTION: 009a0b70
void Owner::ReleaseAll() {
    if (m_list.m_poolId == -1) return;
    for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
        it.pItem->item->Release();
        Event_Post(0, it.pItem->key, 0);
    }
    m_list.Term();
}
