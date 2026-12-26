// STATUS: MATCH Wwise list-remove (AkAutoLock, IteratorEx BeginEx, RemoveItem, break out of sub-array loop)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes one curve from a connection between game values and a sound object, and the connection when it was the last; tells whether curves are left.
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
struct SubEntry {
    int key;
    int pad04;
    SubArray arr;
};
struct Item {
    int id1;
    int id2;
    int pad08, pad0c, pad10;
    SubEntry* m_pBegin;
    SubEntry* m_pEnd;
    void Term();
};
struct ListNode {
    ListNode* pNextItem;
    Item item;
};
struct EntryMgr {
    unsigned char pad00[0x10c];
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned m_ulNumListItems;
    unsigned char pad11c[0x70];
    CAkLock m_lock;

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
    int RemoveMatchingEntry(int id1, int id2, int key, bool* outHadEntries);
};

// FUNCTION: 009a5260
// NAME: Wwise::Audio_RemoveMatchingEntry
int EntryMgr::RemoveMatchingEntry(int id1, int id2, int key, bool* outHadEntries)
{
    AkAutoLock<CAkLock> gate(m_lock);
    IteratorEx it = BeginEx();
    while (it.pItem) {
        Item* pItem = &it.pItem->item;
        if (pItem->id1 == id1 && pItem->id2 == id2) {
            if (outHadEntries)
                *outHadEntries = pItem->m_pEnd != pItem->m_pBegin;
            for (SubEntry* e = pItem->m_pBegin, *pEnd = pItem->m_pEnd; e != pEnd; ++e) {
                if (e->key == key) {
                    e->arr.Term();
                    SubEntry* pLast = pItem->m_pEnd - 1;
                    SubEntry* p = e;
                    while (p < pLast) { *p = p[1]; ++p; }
                    { SubEntry*& q = pItem->m_pEnd; --q; }
                    if (pItem->m_pEnd == pItem->m_pBegin) {
                        if (outHadEntries)
                            *outHadEntries = false;
                        pItem->Term();
                        RemoveItem(it.pItem, it.pPrevItem);
                    }
                    break;
                }
            }
            return 1;
        }
        it.pPrevItem = it.pItem;
        it.pItem = it.pItem->pNextItem;
    }
    if (outHadEntries)
        *outHadEntries = false;
    return 1;
}
