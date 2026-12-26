// STATUS: MATCH twin of 0098f410
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given key from a linked list; a node of the prepared block goes back to the reserve, any other is freed.
// NAME: AkMapList_Unset_009c9fe0
namespace AK {
namespace MemoryMgr {
int Free(long in_poolId, void* in_pMemAddress);
}
}

namespace Wwise {

struct Node {
    Node* m_next;
    int m_val;
    int pad8;
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_ulLength;
    unsigned int pad10;
    unsigned int m_ulBlockCount;
    Node* m_pBlock;
    long m_poolId;

    void Mem_FreeAkPoolB(int val);
};

// FUNCTION: 009c9fe0
void Pool::Mem_FreeAkPoolB(int val) {
    Node* p = m_pFirst;
    Node* prev = 0;
    while (p) {
        if (p->m_val == val) {
            if (p == m_pFirst)
                m_pFirst = p->m_next;
            else
                prev->m_next = p->m_next;
            if (p == m_pLast)
                m_pLast = prev;
            bool bLocal = false;
            if (p >= m_pBlock && p < m_pBlock + m_ulBlockCount)
                bLocal = true;
            if (!bLocal) {
                AK::MemoryMgr::Free(m_poolId, p);
            } else {
                p->m_next = m_pFree;
                m_pFree = p;
            }
            --m_ulLength;
            return;
        }
        prev = p;
        p = p->m_next;
    }
}

} // namespace Wwise
