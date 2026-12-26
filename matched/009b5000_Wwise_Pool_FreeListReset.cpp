// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes entries from a list until it is empty.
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
    __forceinline bool Out(Node24* p) { return p < m_pvMemStart || p >= m_pvMemStart + m_ulMinNumListItems; }
    __forceinline bool In(Node24* p) { return p >= m_pvMemStart && p < m_pvMemStart + m_ulMinNumListItems; }
    __forceinline int RemoveFirst() { if (m_pFirst == 0) return 2; Node24* p = m_pFirst; m_pFirst = p->pNext; if (p == m_pLast) m_pLast = 0; if (Out(p)) { AK_MemoryMgr_Free(m_MemPoolId, p); } else { p->pNext = m_pFree; m_pFree = p; } --m_ulNumListItems; return 1; }
    void Pool_FreeListReset();
};
// FUNCTION: 009b5000
void AkList2_24::Pool_FreeListReset() {
    while (RemoveFirst() == 1) {}
}
