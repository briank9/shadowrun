// STATUS: MATCH (cl 13.10)
// Wwise bank queue: CAkList2 IteratorEx/Erase shape (sisters 00990d00, 00997350); volatile reads of the param keep the id load in edi.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Queues an order to load or unload a sound bank and wakes the loading thread; drops an opposite order that is still waiting and cancels the loading in progress when the bank shall be unloaded.
// NAME: Wwise::BankMgr_QueueBankCommand

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) int __stdcall SetEvent(void*);
}
namespace AK { namespace MemoryMgr { int Free(long in_poolId, void* in_pMemAddress); } }

void Event_PostWideString(unsigned int id, int gameObj, unsigned int code, void* str);

struct QueueItem {
    unsigned int id;
    int d1, d2, d3;
    int type;
    int d5, d6, d7;
};
struct ListItem {
    ListItem* pNextListItem;
    QueueItem Item;
};
struct AkList2 {
    struct IteratorEx {
        ListItem* pItem;
        ListItem* pPrevItem;
        IteratorEx& operator++() {
            pPrevItem = pItem;
            pItem = pItem->pNextListItem;
            return *this;
        }
    };
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    ListItem* m_pvMemStart;
    long m_MemPoolId;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        return it;
    }
    __forceinline void RemoveItem(ListItem* in_pItem, ListItem* in_pPrevItem) {
        if (in_pItem == m_pFirst)
            m_pFirst = in_pItem->pNextListItem;
        else
            in_pPrevItem->pNextListItem = in_pItem->pNextListItem;
        if (in_pItem == m_pLast)
            m_pLast = in_pPrevItem;
        bool bFree = (in_pItem < m_pvMemStart) || (in_pItem >= m_pvMemStart + m_ulMinNumListItems);
        if (bFree) {
            AK::MemoryMgr::Free(m_MemPoolId, in_pItem);
        } else {
            in_pItem->pNextListItem = m_pFree;
            m_pFree = in_pItem;
        }
        --m_ulNumListItems;
    }
    __forceinline IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pItem = in_rIter.pItem->pNextListItem;
        ret.pPrevItem = in_rIter.pPrevItem;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
    QueueItem* AddLast(const QueueItem& val);
};

struct BankQueue {
    unsigned char pad00[0x6c];
    void* hEvent;
    CRITICAL_SECTION cs;
    unsigned char pad88[0x50];
    unsigned int activeId;
    bool cancel;
    unsigned char padDd[3];
    AkList2 list;

    void* LookupUnderLock(unsigned int id);
    int RemoveEntriesById(QueueItem entry);
};

struct AkAutoLock {
    CRITICAL_SECTION& m;
    AkAutoLock(CRITICAL_SECTION& c) : m(c) { EnterCriticalSection(&m); }
    ~AkAutoLock() { LeaveCriticalSection(&m); }
};

// FUNCTION: 00997b90
int BankQueue::RemoveEntriesById(QueueItem entry) {
    AkAutoLock lock(cs);
    if (*(volatile int*)&entry.type == 1 && activeId == entry.id)
        cancel = true;
    AkList2::IteratorEx it = list.BeginEx();
    while (it.pItem != 0) {
        QueueItem& item = it.pItem->Item;
        if (item.id == entry.id && item.type != entry.type) {
            if (item.type == 0)
                Event_PostWideString(item.id, -1, 0x1f9, LookupUnderLock(item.id));
            else if (item.type == 1)
                Event_PostWideString(item.id, -1, 0x1fa, LookupUnderLock(item.id));
            it = list.Erase(it);
        } else {
            ++it;
        }
    }
    int res = list.AddLast(entry) ? 1 : 2;
    if (res == 1) {
        if (entry.type == 0) { unsigned int id = *(volatile unsigned int*)&entry.id; Event_PostWideString(id, -1, 0x1f5, LookupUnderLock(id)); }
        else if (entry.type == 1) { unsigned int id = *(volatile unsigned int*)&entry.id; Event_PostWideString(id, -1, 0x1f6, LookupUnderLock(id)); }
        SetEvent(hEvent);
    }
    return res;
}
