// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list of the sound engine: empties it, frees the nodes that lie outside the prepared block, then the block itself; used by Audio_ShutdownEngine_009ca110.

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

struct Node0c {
    Node0c* pNext;
    unsigned char data[0x08];
};

struct AkList2_0c {
    Node0c* m_pFirst;
    Node0c* m_pLast;
    Node0c* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    Node0c* m_pItems;
    long m_MemPoolId;

    void RemoveAll();
    int Pool_FreeAllBlocks();
};

// FUNCTION: 009ca060
int AkList2_0c::Pool_FreeAllBlocks() {
    if (m_ulMaxNumListItems > 0) {
        RemoveAll();
        Node0c* p = m_pFree;
        while (p != 0) {
            Node0c* pNext = p->pNext;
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
