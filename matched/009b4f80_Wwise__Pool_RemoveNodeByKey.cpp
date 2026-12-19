// FLAGS: /O2 /Gy
// COMPILER: 1310
// FUNCTION: 009b4f80 ?RemoveByKey@?$AkList2@UNode24@@@@QAEXJ@Z
namespace AK { namespace MemoryMgr { extern long Free(long poolId, void* p); } }

struct Node24 {
    Node24* pNext;
    long key;
    int pad[4];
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

    void RemoveByKey(long key);
};

template <class T>
void AkList2<T>::RemoveByKey(long key) {
    T* pItem = m_pFirst;
    T* pPrev = 0;
    while (pItem) {
        if (pItem->key == key) {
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
            return;
        }
        pPrev = pItem;
        pItem = pItem->pNext;
    }
}

template void AkList2<Node24>::RemoveByKey(long);
