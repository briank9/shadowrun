// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 0098f490 ?RemoveAll@?$AkList2@UNode12@@@@QAEXXZ
namespace AK { namespace MemoryMgr { extern long Free(long poolId, void* p); } }

struct Node12 {
    Node12* pNext;
    int pad[2];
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

template void AkList2<Node12>::RemoveAll();
