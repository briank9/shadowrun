// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c96d0
namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct Node {
    Node* pNextItem;
    unsigned char data[0x08]; // total 0x0c
};

struct Pool {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_ulLength;
    unsigned long m_ulMax;
    unsigned long m_pad14;
    unsigned long m_pad18;
    long m_poolId;

    bool AllocNode() {
        if (m_ulLength < m_ulMax) {
            Node* pNew = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
            if (pNew) {
                pNew->pNextItem = m_pFree;
                m_pFree = pNew;
                return true;
            }
        }
        return false;
    }

    void* Pool_AllocFromFreeList();
};

void* Pool::Pool_AllocFromFreeList() {
    if (!m_pFree && !AllocNode())
        return 0;
    if (!m_pLast)
        m_pFirst = m_pFree;
    else
        m_pLast->pNextItem = m_pFree;
    m_pLast = m_pFree;
    m_pFree = m_pFree->pNextItem;
    m_pLast->pNextItem = 0;
    m_ulLength++;
    return &m_pLast->data;
}
