// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009af4f0
// STATUS: MATCH
// DOES: [Audio] Makes sure that a linked list has a free node: gets memory for one when the reserve is empty and the limit is not reached yet; returns whether there is one.
// NAME: AkList_EnsureFreeNode_009af4f0
namespace AK { namespace MemoryMgr { void* Malloc(long pool, unsigned long size); } }
struct Node {
    Node* next;
    int val;
};
struct Pool {
    int pad0;
    int pad4;
    Node* m_free;
    unsigned int m_count;
    unsigned int m_max;
    int pad14;
    int pad18;
    long m_poolId;
    bool AllocNode();
};
bool Pool::AllocNode() {
    if (m_free != 0)
        return true;
    if (m_count < m_max) {
        Node* n = (Node*)AK::MemoryMgr::Malloc(m_poolId, 0xc);
        if (n) {
            if (&n->val != 0)
                n->val = 0;
            n->next = m_free;
            m_free = n;
            return true;
        }
    }
    return false;
}
