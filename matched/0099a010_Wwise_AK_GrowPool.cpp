// STATUS: MATCH (cl 13.10 + unsigned count + m_end/m_cap/m_beg store order)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives an array memory for more entries and moves the present ones there.
// NAME: AkArray_Grow_0099a010
// FUNCTION: 0x0099a010

namespace AK {
    namespace MemoryMgr {
        void* Malloc(int pool, unsigned int sz);
        int Free(int pool, void* ptr);
    }
}
extern int g_poolId;

struct Elem {
    int d[10];
};

struct Pool {
    int m_cap;
    Elem* m_beg;
    Elem* m_end;

    bool AK_GrowPool(int add);
};

bool Pool::AK_GrowPool(int add) {
    int newCap = m_cap + add;
    Elem* newMem = (Elem*)AK::MemoryMgr::Malloc(g_poolId, newCap * sizeof(Elem));
    if (!newMem)
        return false;
    unsigned int count = (unsigned int)(m_end - m_beg);
    if (m_beg) {
        for (unsigned int i = 0; i < count; ++i) {
            newMem[i] = m_beg[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_beg);
    }
    m_end = newMem + count;
    m_cap = newCap;
    m_beg = newMem;
    return true;
}
