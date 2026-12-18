// FUNCTION: 009912a0
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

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
    if (pEntry) {
        IteratorEx it;
        it.pItem = m_list2.m_pFirst;
        it.pPrev = 0;
        while (it.pItem) {
            if (pEntry == it.pItem->m_pEntry) {
                Event_DispatchWithArgs(pEntry, 0xd, 1);
                g_pRegistry->UnregisterEntry(pEntry->m_28);
                it = Sound_RemoveAndFreeNode(pEntry, m_list2, it.pItem, it.pPrev);
                break;
            }
            it.pPrev = it.pItem;
            it.pItem = it.pItem->m_pNext;
        }

        IteratorEx it2;
        it2.pItem = m_list1.m_pFirst;
        it2.pPrev = 0;
        while (it2.pItem) {
            if (pEntry == it2.pItem->m_pEntry) {
                Event_DispatchWithArgs(pEntry, 0xd, 0);
                g_pRegistry->UnregisterEntry(pEntry->m_28);
                pEntry->m_pSub->V8();
                delete pEntry;
                AK::MemoryMgr::Free(g_poolId, pEntry);
                if (it2.pItem == m_list1.m_pFirst) {
                    m_list1.m_pFirst = it2.pItem->m_pNext;
                } else {
                    it2.pPrev->m_pNext = it2.pItem->m_pNext;
                }
                if (it2.pItem == m_list1.m_pLast) {
                    m_list1.m_pLast = it2.pPrev;
                }
                it2.pItem->m_pNext = m_list1.m_pFree;
                m_list1.m_pFree = it2.pItem;
                --m_list1.m_uCount;
                return 1;
            }
            it2.pPrev = it2.pItem;
            it2.pItem = it2.pItem->m_pNext;
        }
    }
    return 1;
}
