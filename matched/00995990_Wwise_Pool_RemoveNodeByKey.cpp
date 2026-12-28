// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes the entry with a given key from a list; the node goes back to the reserve or is freed.

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* p);
}
}

struct Node {
    Node* pNext;
    unsigned long pad4;
    int key;
    unsigned long data[21];
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_uCount;
    unsigned long m_uMax;
    unsigned long m_uPrealloc;
    Node* m_pPrealloc;
    long m_poolId;

    void Remove(int key);
};

// FUNCTION: 00995990
void Pool::Remove(int key) {
    Node* pCurr = m_pFirst;
    Node* pPrev = 0;
    while (pCurr) {
        if (pCurr->key == key) {
            if (pCurr == m_pFirst) {
                m_pFirst = pCurr->pNext;
            } else {
                pPrev->pNext = pCurr->pNext;
            }
            if (pCurr == m_pLast) {
                m_pLast = pPrev;
            }
            bool b_ = pCurr < m_pPrealloc || pCurr >= m_pPrealloc + m_uPrealloc; if (b_) {
                AK::MemoryMgr::Free(m_poolId, pCurr);
            } else {
                pCurr->pNext = m_pFree;
                m_pFree = pCurr;
            }
            m_uCount--;
            return;
        }
        pPrev = pCurr;
        pCurr = pCurr->pNext;
    }
}
