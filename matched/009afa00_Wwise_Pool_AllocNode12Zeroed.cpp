// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an empty entry at the end of a list and returns the place for its data, or null.
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Node {
    Node* m_next;
    int m_data;
    int pad8;
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_ulLength;
    unsigned int m_ulMaxLength;
    int pad14;
    int pad18;
    long m_poolId;

    bool CanAlloc() {
        if (m_ulLength < m_ulMaxLength) {
            Node* p = (Node*)AK::MemoryMgr::Malloc(m_poolId, 0xc);
            if (p) {
                int* d = &p->m_data;
                if (d)
                    *d = 0;
                p->m_next = m_pFree;
                m_pFree = p;
                return true;
            }
        }
        return false;
    }

    int* Pool_AllocNode12Zeroed();
};

// FUNCTION: 009afa00
int* Pool::Pool_AllocNode12Zeroed() {
    bool ok = true;
    if (!m_pFree)
        ok = CanAlloc();
    if (ok) {
        if (!m_pLast)
            m_pFirst = m_pFree;
        else
            m_pLast->m_next = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pFree->m_next;
        m_pLast->m_next = 0;
        ++m_ulLength;
        return &m_pLast->m_data;
    }
    return 0;
}

} // namespace Wwise
