// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00990c70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Pauses all waiting sound orders of the given target; orders that are already paused count one pause more.
// NAME: Wwise::AudioMgr_PausePendingActions

struct InnerObj {
    int pad00[3];
    int m_ownerId0c;
    int m_param10;
};

struct ItemObj {
    int pad00[2];
    InnerObj* m_pInner08;
    int pad0c[9];
    int m_refCount30;
};

struct ListNode {
    ListNode* pNext;
    int f04;
    ItemObj* pItem;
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

struct OwnerMgr {
    char pad00[0x38];
    AkList m_list38;
    char pad48[0x10];
    ListNode* m_pHead58;

    void Thread_SubmitRequest(int param, ItemObj* pItem, int flag);
    int List_RemoveByOwnerId(int ownerId);
};

int OwnerMgr::List_RemoveByOwnerId(int ownerId) {
    for (ListNode* p = m_pHead58; p != 0; p = p->pNext) {
        ItemObj* pItem = p->pItem;
        if (ownerId == pItem->m_pInner08->m_ownerId0c) {
            ++pItem->m_refCount30;
        }
    }
    AkList::IteratorEx it;
    it.pItem = m_list38.m_pFirst;
    it.pPrevItem = 0;
    while (it.pItem != 0) {
        ItemObj* pItem = it.pItem->pItem;
        InnerObj* pInner = pItem->m_pInner08;
        if (ownerId == pInner->m_ownerId0c) {
            Thread_SubmitRequest(pInner->m_param10, pItem, 0);
            it = m_list38.Erase(it);
        } else {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
        }
    }
    return 1;
}
