// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of an entry at the end of a list and returns it, or null.

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
}
}

struct Item {
    unsigned long data[0x1a];
};

struct PoolNode {
    PoolNode* pNext;
    unsigned long pad;
    Item item;
};

struct Pool {
    PoolNode* m_pFirst;
    PoolNode* m_pLast;
    PoolNode* m_pFree;
    unsigned long m_uCount;
    unsigned long m_uMax;
    unsigned long m_u14;
    unsigned long m_u18;
    long m_poolId;

    Item* AddLast(const Item& rItem);
};

// FUNCTION: 009af790
Item* Pool::AddLast(const Item& rItem) {
    bool bOk = true;
    if (!m_pFree) {
        if (m_uCount >= m_uMax) {
            bOk = false;
        } else {
            PoolNode* pNew = (PoolNode*)AK::MemoryMgr::Malloc(m_poolId, sizeof(PoolNode));
            if (!pNew) {
                bOk = false;
            } else {
                pNew->pNext = m_pFree;
                m_pFree = pNew;
            }
        }
    }
    if (bOk) {
        if (!m_pLast) {
            m_pFirst = m_pFree;
        } else {
            m_pLast->pNext = m_pFree;
        }
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        m_uCount++;
        Item* pItem = &m_pLast->item;
        *pItem = rItem;
        return pItem;
    }
    return 0;
}
