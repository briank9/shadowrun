// STATUS: MATCH
// DOES: [Audio] Calls the same function with one argument for every item of a 31-bucket hash table.
// COMPILER: 1310
// FLAGS: /O2 /Gy
typedef long AkMemPoolId;
namespace AK { namespace MemoryMgr { int Free(AkMemPoolId pool, void* ptr); } }
extern AkMemPoolId g_poolId; // 0x1106dd8
int Event_Post(int a, unsigned long key, int b); // 0x98ea50

struct RefItem { void Call_9bb640(int arg); };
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
    void Hash_ForEachCall(int arg);
};
// FUNCTION: 009a0c40
void Owner::Hash_ForEachCall(int arg) {
    for (HashList::Iterator it = m_list.Begin(); it != m_list.End(); ++it) {
        it.pItem->item->Call_9bb640(arg);
    }
}
