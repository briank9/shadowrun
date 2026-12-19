// STATUS: PARTIAL 9.8%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a3e50
// NAME: Wwise::Pool_InitBlocks

namespace AK {
    namespace MemoryMgr {
        extern "C" void* __cdecl Malloc(long poolId, unsigned int size);
    }
}

inline void* operator new(unsigned int, void* p) { return p; }

struct Data {
    int a, b, c;
    Data() : a(0), b(0), c(0) {}
};

struct Block {
    Block* m_next; // +0x00
    int m_pad04;   // +0x04
    Data m_data;   // +0x08 (+0x14..+0x1c is 0x0c bytes after +0x08? wait: offset +0x14)
    char m_pad[0x14 - 0x0c];
};

struct Block20 {
    Block20* m_next; // +0x00
    int m_pad04;     // +0x04
    int m_pad08[4];  // +0x08..+0x17
    int a, b, c;     // +0x14, +0x18, +0x1c
};

struct Node32 {
    Node32* m_next;  // +0x00
    int m_pad04;     // +0x04
    Data m_data;     // +0x08 -> pad?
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

struct Item32 {
    Item32* m_next;   // +0x00
    int m_pad04;      // +0x04
    char m_pad08[0x0c];
    int m_f14;        // +0x14
    int m_f18;        // +0x18
    int m_f1c;        // +0x1c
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
    Item32* mem = (Item32*)AK::MemoryMgr::Malloc(poolId, num * 0x20);
    m_pMem = mem;
    if (!mem) {
        m_num = 0;
        m_max = 0;
        m_pFirst = 0;
        m_pLast = 0;
        return 2;
    }
    m_pFree = mem;
    Item32* p = mem;
    for (unsigned int i = 0; i < m_num; ++i) {
        Data* d = (Data*)((char*)p + 0x14);
        new ((void*)((char*)p + 0x08)) Data();
        p->m_next = p + 1;
        p++;
    }
    p[-1].m_next = 0;
    m_pFirst = 0;
    m_pLast = 0;
    return 1;
}
