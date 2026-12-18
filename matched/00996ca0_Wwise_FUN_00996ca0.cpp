// STATUS: 64.4% (branch order Free vs FreeList)
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" int __cdecl AK_MemoryMgr_Free(int poolId, void* ptr);

struct Node8 {
    Node8* pNext;
    int item;
};

struct AkList2_8 {
    Node8* m_pFirst;
    Node8* m_pLast;
    Node8* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node8* m_pvMemStart;
    int m_MemPoolId;

    void RemoveItem(Node8* pNode, Node8* pPrev);
};

// FUNCTION: 00996ca0
void AkList2_8::RemoveItem(Node8* pNode, Node8* pPrev) {
    if (pNode == m_pFirst)
        m_pFirst = pNode->pNext;
    else
        pPrev->pNext = pNode->pNext;

    if (pNode == m_pLast)
        m_pLast = pPrev;

    if (pNode < m_pvMemStart || pNode >= m_pvMemStart + m_ulMinNumListItems) {
        AK_MemoryMgr_Free(m_MemPoolId, pNode);
    } else {
        pNode->pNext = m_pFree;
        m_pFree = pNode;
    }
    --m_ulNumListItems;
}
