// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an entry to a list at the right place by its key, smallest first; returns 1, or an error when there is no room.
// FUNCTION: 0x009a4170

enum AKRESULT {
    AK_Success = 1,
    AK_Fail = 2
};

extern "C" void* AK_Malloc(long poolId, unsigned long size);

struct ListNode {
    ListNode* pNextItem;
    unsigned long key;
    unsigned long item;
};

class SortedList {
public:
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_u14;
    unsigned long m_u18;
    long m_MemPoolId;

    __forceinline bool CanAddItem() {
        if (m_pFree == 0) {
            if (m_ulNumListItems >= m_ulMaxNumListItems) {
                return false;
            }
            ListNode* pNew = (ListNode*)AK_Malloc(m_MemPoolId, sizeof(ListNode));
            if (pNew == 0) {
                return false;
            }
            pNew->pNextItem = m_pFree;
            m_pFree = pNew;
        }
        return true;
    }

    AKRESULT List_InsertSorted(unsigned long key, const unsigned long& item);
};

AKRESULT SortedList::List_InsertSorted(unsigned long key, const unsigned long& item) {
    if (CanAddItem()) {
        m_pFree->key = key;
        m_pFree->item = item;

        if (!m_pFirst) {
            m_pLast = m_pFree;
            m_pFree = m_pFree->pNextItem;
            m_pLast->pNextItem = 0;
            m_pFirst = m_pLast;
            ++m_ulNumListItems;
            return AK_Success;
        }

        ListNode* pCur = m_pFirst;
        ListNode* pPrev = 0;
        while (pCur && pCur->key <= key) {
            pPrev = pCur;
            pCur = pCur->pNextItem;
        }

        ListNode* pNode = m_pFree;
        if (!pCur) {
            m_pLast = pNode;
        }
        if (pPrev) {
            pPrev->pNextItem = pNode;
        } else {
            m_pFirst = pNode;
        }
        m_pFree = m_pFree->pNextItem;
        pNode->pNextItem = pCur;
        ++m_ulNumListItems;
        return AK_Success;
    }
    return AK_Fail;
}
