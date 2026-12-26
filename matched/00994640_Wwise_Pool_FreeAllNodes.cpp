// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties a linked list and frees all its memory.
// NAME: AkList_Term_00994640
// FUNCTION: 00994640
namespace AK {
namespace MemoryMgr {
    long Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Node {
    Node* pNextItem;
    unsigned long data[5];
};

struct Pool {
    void* m_pFirst;
    void* m_pLast;
    Node* m_pFree;
    unsigned long m_ulLength;
    unsigned long m_ulMax;
    unsigned long m_ulBlockSize;
    Node* m_pvMemStart;
    long m_lPoolID;

    void RemoveAll();
    long Term();
};

long Pool::Term() {
    if (m_ulMax > 0) {
        RemoveAll();
        Node* pCur = m_pFree;
        while (pCur != 0) {
            Node* pNext = pCur->pNextItem;
            if (pCur < m_pvMemStart || pCur >= m_pvMemStart + m_ulBlockSize) {
                AK::MemoryMgr::Free(m_lPoolID, pCur);
            }
            pCur = pNext;
        }
        if (m_pvMemStart != 0) {
            AK::MemoryMgr::Free(m_lPoolID, m_pvMemStart);
        }
        m_ulBlockSize = 0;
        m_ulMax = 0;
    }
    return 1;
}
