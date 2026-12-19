// STATUS: 62.2%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" int __cdecl AK_MemoryMgr_Free(int poolId, void* ptr);
struct Node24 { Node24* pNext; int pad[5]; };
struct AkList2_24 {
    Node24* m_pFirst;
    Node24* m_pLast;
    Node24* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node24* m_pvMemStart;
    int m_MemPoolId;
    void FreeNode(Node24* pNode) {
        if (pNode >= m_pvMemStart && pNode < m_pvMemStart + m_ulMinNumListItems) {
            pNode->pNext = m_pFree;
            m_pFree = pNode;
            return;
        }
        AK_MemoryMgr_Free(m_MemPoolId, pNode);
    }
    int RemoveFirst() {
        if (m_pFirst == 0) return 2;
        Node24* pNode = m_pFirst;
        m_pFirst = pNode->pNext;
        if (pNode == m_pLast) m_pLast = 0;
        FreeNode(pNode);
        --m_ulNumListItems;
        return 1;
    }
    void Pool_FreeListReset();
};
// FUNCTION: 009b5000
void AkList2_24::Pool_FreeListReset() {
    while (RemoveFirst() == 1) {}
}
