// FLAGS: /O2 /Gy /G6
// COMPILER: 1310
// FUNCTION: 0x0099eff0
// STATUS: PARTIAL 87.5%
extern int g_pool2;
extern "C" int __cdecl AkFree(int poolId, void* p);
extern "C" int __cdecl DestroyPool(int poolId);

struct Item99e {
    virtual ~Item99e();
    void Cleanup();
};

struct Pool99e {
    int m_00;
    int m_04;
    Item99e** m_begin;
    Item99e** m_end;
    int m_10;
    int m_poolId;
    void DestroyAll();
};

void Pool99e::DestroyAll() {
    if (m_poolId == -1) return;
    Item99e** it = m_begin;
    for (; it != m_end; ++it) {
        (*it)->Cleanup();
        Item99e* p = *it;
        if (p)
            delete p;
        AkFree(m_poolId, p);
    }
    if (m_begin) {
        m_end = m_begin;
        AkFree(g_pool2, m_begin);
        m_begin = 0;
        m_end = 0;
        m_04 = 0;
    }
    DestroyPool(m_poolId);
}
