// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009b4920 ?RemoveAll@?$AkList2@UNode24@@@@QAEXXZ
namespace AK { namespace MemoryMgr { extern long Free(long poolId, void* p); } }

struct Node24 {
    Node24* pNext;
    int pad[5];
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

    void RemoveAll();
};

template <class T>
void AkList2<T>::RemoveAll() {
    T* pItem = m_pFirst;
    while (pItem) {
        m_pFirst = pItem->pNext;
        if (pItem == m_pLast) m_pLast = 0;
        if (pItem < m_pvMemStart || pItem >= m_pvMemStart + m_ulNumPools) {
            AK::MemoryMgr::Free(m_MemPoolId, pItem);
            --m_ulNumListItems;
        } else {
            pItem->pNext = m_pFree;
            m_pFree = pItem;
            --m_ulNumListItems;
        }
        pItem = m_pFirst;
    }
}

template void AkList2<Node24>::RemoveAll();
