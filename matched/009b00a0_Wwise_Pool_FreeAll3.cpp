// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list: empties it, frees the nodes that lie outside the prepared block, then the block itself.

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Node70 {
    Node70* pNext;
    unsigned char data[0x6c];
};

struct AkList2_70 {
    Node70* m_pFirst;
    Node70* m_pLast;
    Node70* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node70* m_pItems;
    long m_MemPoolId;

    void RemoveAll();
    int Pool_FreeAll3();
};

// FUNCTION: 009b00a0
int AkList2_70::Pool_FreeAll3() {
    if (m_ulMaxNumListItems > 0) {
        RemoveAll();
        Node70* p = m_pFree;
        while (p != 0) {
            Node70* pNext = p->pNext;
            if (p < m_pItems || p >= m_pItems + m_ulMinNumListItems) {
                AK::MemoryMgr::Free(m_MemPoolId, p);
            }
            p = pNext;
        }
        if (m_pItems != 0) {
            AK::MemoryMgr::Free(m_MemPoolId, m_pItems);
        }
        m_ulMinNumListItems = 0;
        m_ulMaxNumListItems = 0;
    }
    return 1;
}
