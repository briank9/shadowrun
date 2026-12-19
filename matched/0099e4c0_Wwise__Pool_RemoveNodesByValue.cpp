// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099e4c0
// NAME: Wwise::Pool_RemoveNodesByValue

namespace AK {
    namespace MemoryMgr {
        extern "C" int __cdecl Free(long in_PoolId, void* in_pvMemAddress);
    }
}

struct Node {
    Node* m_next; // +0x00
    int m_val;    // +0x04
    int m_pad08;  // +0x08
};

struct PoolList {
    char m_pad00[0x10];
    Node* m_pFirst;    // +0x10
    Node* m_pLast;     // +0x14
    Node* m_pFree;     // +0x18
    int m_ulNumListItems; // +0x1c
    int m_pad20;       // +0x20
    int m_ulNumPools;  // +0x24
    Node* m_pStart;    // +0x28
    long m_PoolId;     // +0x2c

    int Pool_RemoveNodesByValue(int val);
};

int PoolList::Pool_RemoveNodesByValue(int val) {
    Node* pCurr = m_pFirst;
    Node* pPrev = 0;
    while (pCurr != 0) {
        if (pCurr->m_val == val) {
            Node* pNext = pCurr->m_next;
            if (pCurr == m_pFirst) {
                m_pFirst = pNext;
            } else {
                pPrev->m_next = pCurr->m_next;
            }
            if (pCurr == m_pLast) {
                m_pLast = pPrev;
            }
            if (pCurr < m_pStart || pCurr >= m_pStart + m_ulNumPools) {
                AK::MemoryMgr::Free(m_PoolId, pCurr);
                m_ulNumListItems--;
            } else {
                pCurr->m_next = m_pFree;
                m_pFree = pCurr;
                m_ulNumListItems--;
            }
            pCurr = pNext;
        } else {
            pPrev = pCurr;
            pCurr = pCurr->m_next;
        }
    }
    return 1;
}
