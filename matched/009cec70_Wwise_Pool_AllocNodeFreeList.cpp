// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cec70
namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
}
}

struct Item {
    unsigned char data[0x28];
    Item();
};

struct Node {
    Node* pNextItem;
    int pad4;
    Item item; // +0x08, total 0x30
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

    Item* Pool_AllocNodeFreeList();
};

inline void* operator new(unsigned int, void* p) { return p; }

Item* Pool::Pool_AllocNodeFreeList() {
    if (!m_pFree) {
        if (m_ulLength < m_ulMax) {
            Node* pNew = (Node*)AK::MemoryMgr::Malloc(m_poolId, sizeof(Node));
            if (pNew) {
                new (&pNew->item) Item();
                pNew->pNextItem = m_pFree;
                m_pFree = pNew;
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    }
    if (!m_pLast)
        m_pFirst = m_pFree;
    else
        m_pLast->pNextItem = m_pFree;
    m_pLast = m_pFree;
    m_pFree = m_pFree->pNextItem;
    m_pLast->pNextItem = 0;
    m_ulLength++;
    return &m_pLast->item;
}
