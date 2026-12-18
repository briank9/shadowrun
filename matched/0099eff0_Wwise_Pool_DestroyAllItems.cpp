// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* p);
    int DestroyPool(long poolId);
}
}

extern long g_defaultPoolId;

struct PoolItem {
    void Term();
    virtual void ScalarDtor(int flags);
};

struct ItemPool {
    unsigned long pad0;
    unsigned long m_uReserved;
    PoolItem** m_pItems;
    PoolItem** m_pEnd;
    unsigned long pad10;
    long m_poolId;

    void DestroyAll();
};

// FUNCTION: 0099eff0
void ItemPool::DestroyAll() {
    if (m_poolId != -1) {
        for (PoolItem** it = m_pItems; it != m_pEnd; ++it) {
            PoolItem* p = *it;
            p->Term();
            if (p) {
                p->ScalarDtor(1);
            }
            AK::MemoryMgr::Free(m_poolId, p);
        }
        if (m_pItems) {
            m_pEnd = m_pItems;
            AK::MemoryMgr::Free(g_defaultPoolId, m_pItems);
            m_pItems = 0;
            m_pEnd = 0;
            m_uReserved = 0;
        }
        AK::MemoryMgr::DestroyPool(m_poolId);
    }
}
