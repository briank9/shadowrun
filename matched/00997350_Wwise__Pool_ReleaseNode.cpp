// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 00997350 ?RemoveItem@?$AkList2@UNode36@@@@QAEXPAUNode36@@0@Z
namespace AK { namespace MemoryMgr { extern long Free(long poolId, void* p); } }

struct Node36 {
    Node36* pNext;
    int pad[8];
};

template <class T>
struct AkList2 {
    T* m_pFirst;
    T* m_pLast;
    T* m_pFree;
    unsigned long m_ulNumListItems;
    unsigned long m_ulMaxNumListItems;
    unsigned long m_ulNumPools;
    T* m_pvMemStart;
    long m_MemPoolId;

    void RemoveItem(T* pItem, T* pPrev);
};

template <class T>
void AkList2<T>::RemoveItem(T* pItem, T* pPrev) {
    if (pItem == m_pFirst)
        m_pFirst = pItem->pNext;
    else
        pPrev->pNext = pItem->pNext;

    if (pItem == m_pLast)
        m_pLast = pPrev;

    if (pItem < m_pvMemStart || pItem >= m_pvMemStart + m_ulNumPools) {
        AK::MemoryMgr::Free(m_MemPoolId, pItem);
        --m_ulNumListItems;
    } else {
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_ulNumListItems;
    }
}

template void AkList2<Node36>::RemoveItem(Node36*, Node36*);
