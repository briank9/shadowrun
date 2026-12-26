// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009904c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Puts an entry into a linked list that is sorted by a number, such as the time at which a sound order is due.
// NAME: Wwise::PendingList_Insert

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct ListNode {
    ListNode* pNextItem;
    unsigned int key;
    void* item;
};

struct SortedList {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    void* m_pvMemStart;
    long m_MemPoolId;

    bool CanAddOne() {
        if (m_pFree == 0) {
            if (m_ulNumListItems < m_ulMaxNumListItems) {
                ListNode* pNew = (ListNode*)AK::MemoryMgr::Malloc(m_MemPoolId, sizeof(ListNode));
                if (pNew == 0) {
                    return false;
                }
                pNew->pNextItem = m_pFree;
                m_pFree = pNew;
            } else {
                return false;
            }
        }
        return true;
    }

    int Insert(unsigned int in_key, void* const& in_rItem);
};

int SortedList::Insert(unsigned int in_key, void* const& in_rItem) {
    if (CanAddOne()) {
        m_pFree->key = in_key;
        m_pFree->item = in_rItem;
        if (m_pFirst == 0) {
            m_pLast = m_pFree;
            m_pFree = m_pFree->pNextItem;
            m_pLast->pNextItem = 0;
            m_pFirst = m_pLast;
            ++m_ulNumListItems;
            return 1;
        }
        ListNode* pCur = m_pFirst;
        ListNode* pPrev = 0;
        while (pCur != 0) {
            if (pCur->key > in_key) {
                break;
            }
            pPrev = pCur;
            pCur = pCur->pNextItem;
        }
        ListNode* pNew = m_pFree;
        if (pCur == 0) {
            m_pLast = pNew;
        }
        if (pPrev != 0) {
            pPrev->pNextItem = pNew;
        } else {
            m_pFirst = pNew;
        }
        m_pFree = m_pFree->pNextItem;
        pNew->pNextItem = pCur;
        ++m_ulNumListItems;
        return 1;
    }
    return 2;
}
