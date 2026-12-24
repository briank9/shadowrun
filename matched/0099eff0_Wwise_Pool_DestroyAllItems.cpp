// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Cleans up and frees every item of the pool, then frees the item array.
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099eff0
extern int g_pool2;
extern "C" int __cdecl AkFree(int poolId, void* p);
extern "C" int __cdecl DestroyPool(int poolId);

struct Item99e {
    virtual ~Item99e();
    void Cleanup();
};

struct It { Item99e** p; Item99e*& operator*() const { return *p; } It& operator++() { ++p; return *this; } bool operator!=(const It& o) const { return p != o.p; } };
struct Pool99e {
    It Begin() { It i; i.p = m_begin; return i; } It End() { It i; i.p = m_end; return i; }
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
    for (It it = Begin(); it != End(); ++it) {
        Item99e* p = *it; p->Cleanup(); if (p) delete p; AkFree(m_poolId, p);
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
