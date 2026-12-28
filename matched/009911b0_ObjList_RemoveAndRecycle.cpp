// STATUS: MATCH
// FUNCTION: 009911b0
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds an action in the lists of waiting and paused actions, takes it out and puts its node back into the reserve.
// NAME: Wwise::AudioMgr_RemovePausedAction
// COMPILER: 1310

struct SubInfo {
    unsigned char pad0[0x10];
    unsigned long m_10;
    unsigned long m_14;
    unsigned char pad18[0x90];
    unsigned long m_a8;
};

struct Item {
    unsigned char pad0[0x8];
    SubInfo* m_pSub;
    unsigned char padc[0x24];
    unsigned long m_30;
};

struct ListNode {
    ListNode* m_pNext;
    unsigned long m_4;
    Item* m_pItem;
};

struct IteratorEx {
    ListNode* pItem;
    ListNode* pPrev;
};

struct ObjList {
    unsigned char pad0[0x38];
    ListNode* m_pFirst1;
    ListNode* m_pLast1;
    ListNode* m_pFree1;
    unsigned long m_uCount1;
    unsigned char pad48[0x10];
    ListNode* m_pFirst2;

    IteratorEx BeginEx() {
        IteratorEx it;
        it.pItem = m_pFirst1;
        it.pPrev = 0;
        return it;
    }

    void Thread_SubmitRequest(unsigned long a, Item* pItem, unsigned long b);
    int ObjList_RemoveAndRecycle(Item* pItem);
};

int ObjList::ObjList_RemoveAndRecycle(Item* pItem) {
    if (pItem) {
        IteratorEx it = BeginEx();
        while (it.pItem) {
            Item* pIt = it.pItem->m_pItem;
            SubInfo* pSub = pIt->m_pSub;
            if (pIt == pItem) {
                unsigned long uExtra = 0;
                if (pSub->m_14 == 0x5011) {
                    uExtra = pSub->m_a8 - 1;
                    pSub->m_a8 = 0;
                }
                Thread_SubmitRequest(pSub->m_10, pIt, uExtra);
                if (it.pItem == m_pFirst1) {
                    m_pFirst1 = it.pItem->m_pNext;
                } else {
                    it.pPrev->m_pNext = it.pItem->m_pNext;
                }
                if (it.pItem == m_pLast1) {
                    m_pLast1 = it.pPrev;
                }
                it.pItem->m_pNext = m_pFree1;
                m_pFree1 = it.pItem;
                --m_uCount1;
                return 1;
            }
            it.pPrev = it.pItem;
            it.pItem = it.pItem->m_pNext;
        }

        ListNode* pNode = m_pFirst2;
        while (pNode) {
            Item* pIt = pNode->m_pItem;
            SubInfo* pSub = pIt->m_pSub;
            if (pIt == pItem) {
                if (pSub->m_14 == 0x5011) {
                    pIt->m_30 += pSub->m_a8;
                    return 1;
                }
                ++pIt->m_30;
                return 1;
            }
            pNode = pNode->m_pNext;
        }
    }
    return 1;
}
