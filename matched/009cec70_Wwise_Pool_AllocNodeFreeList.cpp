// STATUS: MATCH
// DOES: [Audio] Takes a node with a 40 byte item from the free list of a pool (allocates and constructs a new one while the pool may grow), appends it to the used list and returns the item, or 0 when the pool is full.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cec70
namespace AK { namespace MemoryMgr { void* __cdecl Malloc(long pool, unsigned long size); } } // 0x9d9090
inline void* operator new(unsigned int, void* p) { return p; }
struct Item { char m[0x28]; Item(); }; // 0x98bfb0
struct Node { Node* m_next; int pad4; Item m_item; };
struct Pool {
    Node *m_pFirst, *m_pLast, *m_pFree; unsigned int m_ulNumItems, m_ulMaxItems; int pad14, pad18; long m_poolId;
    bool Grow() {
        if (m_ulNumItems >= m_ulMaxItems) return false;
        Node* n = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
        if (!n) return false;
        new (&n->m_item) Item();
        n->m_next = m_pFree;
        m_pFree = n;
        return true;
    }
    Item* AddLast();
};
Item* Pool::AddLast() {
    bool ok = true;
    if (!m_pFree) ok = Grow();
    if (ok) {
        if (!m_pLast) m_pFirst = m_pFree;
        else m_pLast->m_next = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pLast->m_next;
        m_pLast->m_next = 0;
        m_ulNumItems++;
        return &m_pLast->m_item;
    }
    return 0;
}
