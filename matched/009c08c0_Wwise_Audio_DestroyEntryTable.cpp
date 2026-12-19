// STATUS: 46.1%
// FUNCTION: 0x009c08c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    void __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_pool;

struct EntryTable;

struct GlobalMgr {
    void RemoveById(EntryTable* p);
    void RemoveByte(EntryTable* p, unsigned int val);
};

extern GlobalMgr* g_pMgr;

struct EntrySub {
    void RemoveAndNotify(EntryTable* p);
};

struct InnerArr {
    void* pBuf;
    unsigned int f10;
    unsigned int f14;
    void Term() {
        if (pBuf != 0) {
            AK::MemoryMgr::Free(g_pool, pBuf);
            pBuf = 0;
        }
        f10 = 0;
        f14 = 0;
    }
};

struct TableEntry {
    unsigned int f00;
    unsigned int f04;
    EntrySub* pSub08;
    InnerArr arr;
};

struct BaseObj {
    virtual ~BaseObj();
    unsigned int pad04[3];
};

struct EntryTable : BaseObj {
    unsigned int m_cap10;
    TableEntry* m_pBegin14;
    TableEntry* m_pEnd18;
    unsigned int m_1c;
    unsigned int m_20;
    unsigned int m_24;

    virtual ~EntryTable();
};

EntryTable::~EntryTable() {
    if (g_pMgr != 0) {
        m_1c = 0;
        g_pMgr->RemoveById(this);
        if (m_24 != 0) {
            g_pMgr->RemoveByte(this, m_24);
        }
    }
    for (TableEntry* p = m_pBegin14; p != m_pEnd18; ++p) {
        EntrySub** ppSub = &p->pSub08;
        if (*ppSub != 0) {
            (*ppSub)->RemoveAndNotify(this);
            *ppSub = 0;
        }
        *ppSub = 0;
        p->f04 = 0;
        p->arr.Term();
    }
    if (m_pBegin14 != 0) {
        m_pEnd18 = m_pBegin14;
        AK::MemoryMgr::Free(g_pool, m_pBegin14);
        m_pBegin14 = 0;
        m_pEnd18 = 0;
        m_cap10 = 0;
    }
}
