// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of a pair at the end of a list and returns it, or null.
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Pair {
    int a;
    int b;
};

struct Node {
    Node* m_next;
    Pair m_data;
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
                p->m_next = m_pFree;
                m_pFree = p;
                return true;
            }
        }
        return false;
    }

    Pair* Pool_AcquireNode12(const Pair& val);
};

// FUNCTION: 009a3f90
Pair* Pool::Pool_AcquireNode12(const Pair& val) {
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
        Pair* d = &m_pLast->m_data;
        d->a = val.a;
        d->b = val.b;
        return d;
    }
    return 0;
}

} // namespace Wwise
