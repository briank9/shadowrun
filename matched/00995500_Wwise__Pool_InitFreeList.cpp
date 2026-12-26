// STATUS: MATCH 100.0% (200/200 bytes) improved from 6.0%. int eResult = 1 with flipped if (count > 0) / if (m_pMem != 0) and InitSub.
// FUNCTION: 00995500
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a linked list with a smallest and a largest number of entries and gets the memory for the smallest number.
// NAME: AkList_Init_00995500
namespace AK { namespace MemoryMgr { void* __cdecl Malloc(long in_poolId, unsigned long in_uSize); } }
struct PoolItem {
    PoolItem* m_pNext;
    unsigned int pad04;
    unsigned int m_a;
    unsigned char pad0c[0x10];
    unsigned int m_1c, m_20, m_24, pad28, m_2c;
    unsigned char pad30[0x30];
};
struct Pool {
    void* m_pFirst;
    void* m_pLast;
    PoolItem* m_pFree;
    unsigned int m_used, m_param, m_count;
    PoolItem* m_pMem;
    long m_poolId;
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
    int eResult = 1;
    m_poolId = poolId;
    m_used = 0;
    m_count = count;
    m_param = param;
    if (count > 0) {
        m_pMem = (PoolItem*)AK::MemoryMgr::Malloc(poolId, count * 0x60);
        if (m_pMem != 0) {
            m_pFree = m_pMem;
            PoolItem* p = m_pMem;
            for (unsigned int i = 0; i < m_count; ++i) {
                InitSub((unsigned int*)&p->m_a);
                p->m_pNext = p + 1;
                ++p;
            }
            (p - 1)->m_pNext = 0;
        } else {
            m_count = 0;
            m_param = 0;
            eResult = 2;
        }
    } else {
        m_pMem = 0;
        m_pFree = 0;
    }
    m_pFirst = 0;
    m_pLast = 0;
    return eResult;
}
