// STATUS: MATCH twin of 0099dc60
// FUNCTION: 009c5360
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all entries of a linked list, one after the other.
// NAME: AkList_RemoveAll_009c5360

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pMemAddress);
}
}

struct Node {
    Node* pNext;
    int item;
};

struct AkList2 {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_uNumItems;
    unsigned int m_uMax;
    unsigned int m_uMin;
    Node* m_pPool;
    long m_poolId;

    __forceinline bool CanFreeToPool(Node* p) {
        return p >= m_pPool && p < m_pPool + m_uMin;
    }

    __forceinline int RemoveFirst() {
        if (m_pFirst == 0)
            return 2;
        Node* p = m_pFirst;
        m_pFirst = p->pNext;
        if (p == m_pLast)
            m_pLast = 0;
        if (!CanFreeToPool(p)) {
            AK::MemoryMgr::Free(m_poolId, p);
        } else {
            p->pNext = m_pFree;
            m_pFree = p;
        }
        --m_uNumItems;
        return 1;
    }

    void RemoveAll();
};

void AkList2::RemoveAll() {
    while (RemoveFirst() == 1) {}
}
