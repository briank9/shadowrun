// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list of the sound engine: empties it, frees the nodes that lie outside the prepared block, then the block itself; used by Wwise_Dtor_FreeBufferAndBase and 1 more function.
// FUNCTION: 009c53b0
namespace AK {
namespace MemoryMgr {
    long Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Node {
    Node* pNextItem;
    unsigned long data;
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
