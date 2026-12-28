// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of an 8-byte entry at the start of a list and returns it, or null.
namespace AK {
namespace MemoryMgr {
void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

namespace Wwise {

struct Data8 {
    int a;
    int b;
};

struct Node {
    Node* m_next;
    Data8 m_data;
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

    Data8* AK_AllocFromPool(const Data8& val);
};

// FUNCTION: 0099bb20
Data8* Pool::AK_AllocFromPool(const Data8& val) {
    if (m_pFree || CanAlloc()) {
        if (!m_pFirst)
            m_pLast = m_pFree;
        Node* n = m_pFree;
        m_pFree = n->m_next;
        n->m_next = m_pFirst;
        m_pFirst = n;
        m_ulNumItems++;
        n->m_data = val;
        return &n->m_data;
    }
    return 0;
}

} // namespace Wwise
