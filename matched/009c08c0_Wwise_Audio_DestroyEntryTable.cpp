// STATUS: MATCH
// FUNCTION: 0x009c08c0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a layer: signs it off from game values and frees the entries of its sound objects with their curves.
// NAME: Wwise::Layer_dtor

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

struct Key { unsigned f04; EntrySub* s; void Reset(EntryTable* t) { if (s != 0) { s->RemoveAndNotify(t); s = 0; } s = 0; f04 = 0; } };
struct TableEntry {
    unsigned int f00;
    Key k;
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
        p->k.Reset(this);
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
