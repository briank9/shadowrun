// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a53e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all connections with game values that belong to the given sound object.
// NAME: Wwise::RTPCMgr_UnsubscribeAll

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);
}

struct BufItem {
    int id;
    void FreeArrayBlocks();
};

struct ListNode {
    ListNode* pNext;
    BufItem item;
};

struct AkList {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    int m_uCount;

    struct IteratorEx {
        ListNode* pItem;
        ListNode* pPrevItem;
    };

    void RemoveItem(ListNode* in_pItem, ListNode* in_pPrevItem) {
        if (in_pItem == m_pFirst) {
            m_pFirst = in_pItem->pNext;
        } else {
            in_pPrevItem->pNext = in_pItem->pNext;
        }
        if (in_pItem == m_pLast) {
            m_pLast = in_pPrevItem;
        }
        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        --m_uCount;
    }

    IteratorEx Erase(IteratorEx& in_rIter) {
        IteratorEx ret;
        ret.pPrevItem = in_rIter.pPrevItem;
        ret.pItem = in_rIter.pItem->pNext;
        RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
        return ret;
    }
};

struct LockedListMgr {
    char pad00[0x10c];
    AkList m_list10c;
    char pad11c[0x70];
    int m_cs18c[6];

    int List_RemoveByIdLocked(int in_id);
};

int LockedListMgr::List_RemoveByIdLocked(int in_id) {
    EnterCriticalSection(m_cs18c);
    AkList::IteratorEx it;
    it.pItem = m_list10c.m_pFirst;
    it.pPrevItem = 0;
    while (it.pItem != 0) {
        if (it.pItem->item.id == in_id) {
            it.pItem->item.FreeArrayBlocks();
            it = m_list10c.Erase(it);
        } else {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
        }
    }
    LeaveCriticalSection(m_cs18c);
    return 1;
}
