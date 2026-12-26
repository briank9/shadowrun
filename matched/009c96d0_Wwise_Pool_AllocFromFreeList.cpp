// STATUS: MATCH twin of 00997a90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of a linked list, from the reserve or with new memory, and returns its place, or zero when that fails.
// NAME: AkList_AddLast_009c96d0
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Node {
    Node* m_next;
    char m_data[8];
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_ulNumItems;
    unsigned int m_ulMaxItems;
    int pad14;
    int pad18;
    long m_poolId;

    bool CanAlloc() {
        if (m_ulNumItems >= m_ulMaxItems)
            return false;
        Node* n = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
        if (!n)
            return false;
        n->m_next = m_pFree;
        m_pFree = n;
        return true;
    }

    void* Pool_AllocFromFreeList();
};

// FUNCTION: 009c96d0
void* Pool::Pool_AllocFromFreeList() {
    bool ok = true;
    if (!m_pFree)
        ok = CanAlloc();
    if (ok) {
        if (!m_pLast)
            m_pFirst = m_pFree;
        else
            m_pLast->m_next = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pLast->m_next;
        m_pLast->m_next = 0;
        m_ulNumItems++;
        return m_pLast->m_data;
    }
    return 0;
}

} // namespace Wwise
