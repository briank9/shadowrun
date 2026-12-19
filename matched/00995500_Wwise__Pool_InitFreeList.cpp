// STATUS: PARTIAL 6.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 00995500
// NAME: Wwise::Pool_InitFreeList

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize); // 0x009d9090
}
}

struct PoolItem {
    PoolItem* m_pNext;    // +0x00
    unsigned int pad04;   // +0x04
    unsigned int m_a;     // +0x08
    unsigned char pad0c[0x10];
    unsigned int m_1c;    // +0x1c
    unsigned int m_20;    // +0x20
    unsigned int m_24;    // +0x24
    unsigned int pad28;   // +0x28
    unsigned int m_2c;    // +0x2c
    unsigned char pad30[0x30];
}; // size 0x60

struct Pool {
    void* m_pFirst;       // +0x00
    void* m_pLast;        // +0x04
    PoolItem* m_pFree;    // +0x08
    unsigned int m_used;  // +0x0c
    unsigned int m_param; // +0x10
    unsigned int m_count; // +0x14
    PoolItem* m_pMem;     // +0x18
    long m_poolId;        // +0x1c

    int InitFreeList(unsigned int count, unsigned int param, long poolId);
};

static inline void InitSub(unsigned int* p) {
    if (p) {
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p[9] = 0xffffffff;
    }
}

int Pool::InitFreeList(unsigned int count, unsigned int param, long poolId) {
    m_poolId = poolId;
    m_used = 0;
    m_count = count;
    m_param = param;
    if (count == 0) {
        m_pMem = 0;
        m_pFree = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 1;
    }
    m_pMem = (PoolItem*)AK::MemoryMgr::Malloc(poolId, count * 0x60);
    if (m_pMem == 0) {
        m_count = 0;
        m_param = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 2;
    }
    m_pFree = m_pMem;
    PoolItem* p = m_pMem;
    for (unsigned int i = 0; i < m_count; ++i) {
        InitSub((unsigned int*)&p->m_a);
        p->m_pNext = p + 1;
        ++p;
    }
    (p - 1)->m_pNext = 0;
    m_pFirst = 0;
    m_pLast = 0;
    return 1;
}
