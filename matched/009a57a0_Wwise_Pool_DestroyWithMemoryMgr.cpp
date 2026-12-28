// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list: empties it, frees the nodes that lie outside the prepared block, then the block itself.
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

struct Node38 {
    Node38* m_next;
    char pad4[0x34];
};

struct Pool38 {
    int pad0;
    int pad4;
    Node38* m_pFree;
    int padc;
    unsigned int m_ulMaxItems;
    unsigned int m_ulBlockCount;
    Node38* m_pBlock;
    long m_poolId;

    void RemoveAll();
    int Pool_DestroyWithMemoryMgr();
};

// FUNCTION: 009a57a0
int Pool38::Pool_DestroyWithMemoryMgr() {
    if (m_ulMaxItems > 0) {
        RemoveAll();
        Node38* p = m_pFree;
        while (p) {
            Node38* next = p->m_next;
            if (p < m_pBlock || p >= m_pBlock + m_ulBlockCount) {
                AK::MemoryMgr::Free(m_poolId, p);
            }
            p = next;
        }
        if (m_pBlock) {
            AK::MemoryMgr::Free(m_poolId, m_pBlock);
        }
        m_ulBlockCount = 0;
        m_ulMaxItems = 0;
    }
    return 1;
}

} // namespace Wwise
