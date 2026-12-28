// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Destroys a linked list of the sound engine: empties it, frees the nodes that lie outside the prepared block, then the block itself; used by Wwise::PlayingMgr_CheckRemove and 1 more function.
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

struct Node {
    Node* m_next;
    int m_val;
};

struct Pool {
    int pad0;
    int pad4;
    Node* m_pFree;
    int padc;
    unsigned int m_ulMaxItems;
    unsigned int m_ulBlockCount;
    Node* m_pBlock;
    long m_poolId;

    void RemoveAll();
    int Pool_FreeAll_995490();
};

// FUNCTION: 00995490
int Pool::Pool_FreeAll_995490() {
    if (m_ulMaxItems > 0) {
        RemoveAll();
        Node* p = m_pFree;
        while (p) {
            Node* next = p->m_next;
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
