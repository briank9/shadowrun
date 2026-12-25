// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: empties a list and frees its reserve.
// FUNCTION: 0x0098d2e0
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

struct ListNode {
    ListNode* pNext;
    int data[11];
};

struct AkList2 {
    ListNode* m_pFirst;
    ListNode* m_pLast;
    ListNode* m_pFree;
    unsigned int m_uNumItems;
    unsigned int m_uMax;
    unsigned int m_uMin;
    ListNode* m_pPool;
    long m_poolId;

    void RemoveAll();

    __forceinline bool CanFreeToPool(ListNode* p) {
        return p >= m_pPool && p < m_pPool + m_uMin;
    }

    int Term();
};

int AkList2::Term() {
    if (m_uMax > 0) {
        RemoveAll();
        ListNode* p = m_pFree;
        while (p) {
            ListNode* pNext = p->pNext;
            if (!CanFreeToPool(p)) {
                AK::MemoryMgr::Free(m_poolId, p);
            }
            p = pNext;
        }
        if (m_pPool) {
            AK::MemoryMgr::Free(m_poolId, m_pPool);
        }
        m_uMin = 0;
        m_uMax = 0;
    }
    return 1;
}
