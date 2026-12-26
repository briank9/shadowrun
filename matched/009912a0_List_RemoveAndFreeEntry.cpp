// STATUS: MATCH
// NOTE: KEEP_USE(this) emits no code, it only adds uses for the register choice
// FUNCTION: 009912a0
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes one sound order out of the list of paused or waiting orders, reports its end and frees it.
// NAME: Wwise::AudioMgr_RemovePendingAction
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern long g_poolId;

struct Registry {
    void UnregisterEntry(unsigned long id);
};
extern Registry* g_pRegistry;

struct Base0 {
    virtual void V0();
};

struct Base4 {
    virtual ~Base4();
};

struct SubInfo {
    virtual void V0();
    virtual void V4();
    virtual void V8();
};

struct Entry : Base0, Base4 {
    SubInfo* m_pSub;
    unsigned char padc[0x1c];
    unsigned long m_28;

    void operator delete(void*) {}
};

struct ListNode {
    ListNode* m_pNext;
    unsigned long m_4;
    Entry* m_pEntry;
};

struct IteratorEx {
    ListNode* pItem;
    ListNode* pPrev;
};

struct ListObj {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned long m_uCount;
};

struct ObjList {
    unsigned char pad0[0x38];
    ListObj m_list1;
    unsigned char pad48[0x10];
    ListObj m_list2;

    void Event_DispatchWithArgs(Entry* pEntry, int code, int flag);
    IteratorEx Sound_RemoveAndFreeNode(Entry* pEntry, ListObj& list, ListNode* pCurr, ListNode* pPrev);
    int List_RemoveAndFreeEntry(Entry* pEntry);
};

int ObjList::List_RemoveAndFreeEntry(Entry* pEntry) {
    if (!pEntry) return 1;
    KEEP_USE(this) KEEP_USE(this) KEEP_USE(this) KEEP_USE(this)
        ListNode* pItem = m_list2.m_pFirst; ListNode* pPrev = 0;
        while (pItem) {
            if (pEntry == pItem->m_pEntry) {
                Event_DispatchWithArgs(pEntry, 0xd, 1);
                g_pRegistry->UnregisterEntry(pEntry->m_28);
                Sound_RemoveAndFreeNode(pEntry, m_list2, pItem, pPrev);
                break;
            }
            pPrev = pItem;
            pItem = pItem->m_pNext;
        }
        pItem = m_list1.m_pFirst; pPrev = 0;
#define I pItem
#define P pPrev

        while (I) {
            if (pEntry == I->m_pEntry) {
                Event_DispatchWithArgs(pEntry, 0xd, 0);
                g_pRegistry->UnregisterEntry(pEntry->m_28);
                pEntry->m_pSub->V8();
                delete pEntry;
                AK::MemoryMgr::Free(g_poolId, pEntry);
                
                if (I == m_list1.m_pFirst) m_list1.m_pFirst = I->m_pNext;
                else P->m_pNext = I->m_pNext;
                if (I == m_list1.m_pLast) m_list1.m_pLast = P;
                I->m_pNext = m_list1.m_pFree;
                m_list1.m_pFree = I;
                --m_list1.m_uCount;
                break;
            }
            P = I;
            I = I->m_pNext;
        }
    
    return 1;
}
