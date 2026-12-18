// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00995a10
// STATUS: 19.3%
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
struct Node {
    Node* next;
    int data[23];
};
struct Pool {
    Node* m_head;
    Node* m_tail;
    Node* m_free;
    int m_count;
    int m_pad10;
    int m_cap;
    Node* m_block;
    long m_poolId;
    void ReleaseList();
};
void Pool::ReleaseList() {
    Node* n;
    while ((n = m_head) != 0) {
        m_head = n->next;
        if (n == m_tail)
            m_tail = 0;
        if (n < m_block || n >= m_block + m_cap) {
            AK::MemoryMgr::Free(m_poolId, n);
            m_count--;
        } else {
            n->next = m_free;
            m_free = n;
            m_count--;
        }
    }
}
