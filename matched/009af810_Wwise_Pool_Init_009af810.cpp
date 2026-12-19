// STATUS: 67.3% SP1 exact 162B; add eax,eax vs shl and lea/cmp vs cmp -4
// COMPILER: SP1
// FLAGS: /O2 /Gy

inline void* operator new(unsigned int, void* p) { return p; }

namespace AK {
namespace MemoryMgr {
void* Malloc(long poolId, unsigned long size);
}
}

struct PoolItem8 {
    int a;
    int b;
    PoolItem8() : a(0) {}
};

struct PoolNode12 {
    PoolNode12* pNext;
    PoolItem8 item;
};

struct AkList2_12 {
    PoolNode12* m_pFirst;      // +0x00
    PoolNode12* m_pLast;       // +0x04
    PoolNode12* m_pFree;       // +0x08
    unsigned int m_ulNumItems; // +0x0c
    unsigned int m_ulMaxItems; // +0x10
    unsigned int m_ulMinItems; // +0x14
    PoolNode12* m_pData;       // +0x18
    long m_MemPoolId;          // +0x1c

    int Init(unsigned int in_ulMinItems, unsigned int in_ulMaxItems, long in_MemPoolId);
};

// FUNCTION: 009af810
int AkList2_12::Init(unsigned int in_ulMinItems, unsigned int in_ulMaxItems, long in_MemPoolId) {
    int eResult = 1;
    m_MemPoolId = in_MemPoolId;
    m_ulNumItems = 0;
    m_ulMinItems = in_ulMinItems;
    m_ulMaxItems = in_ulMaxItems;

    if (in_ulMinItems > 0) {
        m_pData = (PoolNode12*)AK::MemoryMgr::Malloc(in_MemPoolId, in_ulMinItems * sizeof(PoolNode12));
        if (m_pData != 0) {
            m_pFree = m_pData;
            PoolNode12* p = m_pData;
            for (unsigned int i = 0; i < m_ulMinItems; ++i) {
                new (&p->item) PoolItem8();
                p->pNext = p + 1;
                p = p->pNext;
            }
            (p - 1)->pNext = 0;
        } else {
            m_ulMinItems = 0;
            m_ulMaxItems = 0;
            eResult = 2;
        }
    } else {
        m_pData = 0;
        m_pFree = 0;
    }

    m_pFirst = 0;
    m_pLast = 0;
    return eResult;
}
