// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Data] Removes one entry of a sound engine list by key: frees its data, moves the ids it used to a separate id list.
struct CRITICAL_SECTION { void* DebugInfo; long LockCount; long RecursionCount; void* OwningThread; void* LockSemaphore; unsigned long SpinCount; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
extern int g_DefaultPoolId;
namespace AK { namespace MemoryMgr { int Free(int poolId, void* ptr); } }

struct CAkLock {
    CRITICAL_SECTION m_cs;
    void Lock() { EnterCriticalSection(&m_cs); }
    void Unlock() { LeaveCriticalSection(&m_cs); }
};
template<class T> struct AkAutoLock {
    T& m_lock;
    AkAutoLock(T& l) : m_lock(l) { m_lock.Lock(); }
    ~AkAutoLock() { m_lock.Unlock(); }
};

struct SubArray {
    void* m_pItems;
    unsigned m_uLength;
    unsigned m_ulReserved;
    void Term() {
        if (m_pItems) { AK::MemoryMgr::Free(g_DefaultPoolId, m_pItems); m_pItems = 0; }
        m_uLength = 0;
        m_ulReserved = 0;
    }
};
struct IdPair { int id, key; };
struct SubNode { SubNode* pNextItem; int id; };
struct SubList {
    SubNode* m_pFirst;
    int Term();                          // 0x9a4b90
};
struct PairList { IdPair* AddLast(const IdPair& p); };   // 0x9a3f90
struct Item {
    int key;
    int pad04;
    SubArray m_data;
    SubList m_ids;
};
struct ListNode {
    ListNode* pNextItem;
    Item item;
};
struct ItemList {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned m_ulNumListItems;
    struct IteratorEx { ListNode* pItem; ListNode* pPrevItem; };
    IteratorEx BeginEx() { IteratorEx it; it.pItem = m_pFirst; it.pPrevItem = 0; return it; }
    void RemoveItem(ListNode* pItem, ListNode* pPrevItem) {
        if (pItem == m_pFirst)
            m_pFirst = pItem->pNextItem;
        else
            pPrevItem->pNextItem = pItem->pNextItem;
        if (pItem == m_pLast)
            m_pLast = pPrevItem;
        pItem->pNextItem = m_pFree;
        m_pFree = pItem;
        --m_ulNumListItems;
    }
};
struct EntryMgr {
    unsigned char pad00[0x12c];
    PairList m_pairs;                    // 0x12c
    unsigned char pad12d[0x1f];
    ItemList m_items;                    // 0x14c
    unsigned char pad15c[0x30];
    CAkLock m_lock;                      // 0x18c

    void List_RemoveById(int id);        // 0x9a48c0
    void Requeue(int id, int key) {
        AkAutoLock<CAkLock> gate(m_lock);
        if (id) {
            List_RemoveById(id);
            IdPair p;
            p.id = id;
            p.key = key;
            m_pairs.AddLast(p);
        }
    }
    void Cache_RemoveEntryByKey(int key);
};

// FUNCTION: 009a58f0
// NAME: Wwise::Cache_RemoveEntryByKey
void EntryMgr::Cache_RemoveEntryByKey(int key)
{
    AkAutoLock<CAkLock> gate(m_lock);
    ItemList::IteratorEx it = m_items.BeginEx();
    while (it.pItem) {
        if (it.pItem->item.key == key) {
            Item& item = it.pItem->item;
            item.m_data.Term();
            for (SubNode* pSub = item.m_ids.m_pFirst; pSub; pSub = pSub->pNextItem)
                Requeue(pSub->id, key);
            item.m_ids.Term();
            m_items.RemoveItem(it.pItem, it.pPrevItem);
            return;
        }
        it.pPrevItem = it.pItem;
        it.pItem = it.pItem->pNextItem;
    }
}
