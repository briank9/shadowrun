// STATUS: PARTIAL 8.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009aff20
// NAME: Wwise::AK_InitBlockPoolB

namespace AK {
    namespace MemoryMgr {
        extern "C" void* __cdecl Malloc(long poolId, unsigned int size);
    }
}

struct Data {
    int a, b, c;
    Data() : a(0), b(0), c(0) {}
};

inline void* operator new(unsigned int, void* p) { return p; }

struct Item20 {
    Item20* m_next;   // +0x00
    int m_pad04;      // +0x04
    Data m_data;      // +0x08 (+0x08, +0x0c, +0x10)
};

struct Pool {
    void* m_pFirst;      // +0x00
    void* m_pLast;       // +0x04
    void* m_pFree;       // +0x08
    int m_numItems;      // +0x0c
    unsigned int m_max;  // +0x10
    unsigned int m_num;  // +0x14
    void* m_pMem;        // +0x18
    long m_poolId;       // +0x1c

    int Init(unsigned int num, unsigned int max, long poolId);
};

int Pool::Init(unsigned int num, unsigned int max, long poolId) {
    m_poolId = poolId;
    m_numItems = 0;
    m_num = num;
    m_max = max;
    if (num == 0) {
        m_pMem = 0;
        m_pFree = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 1;
    }
    Item20* mem = (Item20*)AK::MemoryMgr::Malloc(poolId, num * 0x14);
    m_pMem = mem;
    if (!mem) {
        m_num = 0;
        m_max = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 2;
    }
    m_pFree = mem;
    Item20* p = mem;
    for (unsigned int i = 0; i < m_num; ++i) {
        new (&p->m_data) Data();
        p->m_next = p + 1;
        p++;
    }
    p[-1].m_next = 0;
    m_pFirst = 0;
    m_pLast = 0;
    return 1;
}
